

		public:
			CAniImageBox(PyObject * ppyObject);
			virtual ~CAniImageBox();

			void SetDelay(int iDelay);
			void	AppendImage(const char * c_szFileName
			#if defined(ENABLE_LEGENDARY_SLOT_EFFECT)
			, float r = 1.0, float g = 1.0, float b = 1.0, float a = 1.0
			#endif
			);

#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
			void SetColor(D3DXCOLOR * pColor); // newColors
#endif
			void SetRenderingRect(float fLeft, float fTop, float fRight, float fBottom);
			void SetRenderingMode(int iMode);

			void ResetFrame();