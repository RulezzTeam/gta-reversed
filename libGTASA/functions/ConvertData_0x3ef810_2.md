_Part 2 of 6_ | [Previous part](ConvertData_0x3ef810.md) | [Next part](ConvertData_0x3ef810_3.md)

---

          pdVar50 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALubyte3(ALubyte3 val) */
              *pdVar50 = (double)(int)(*puVar71 - 0x800000) * 1.1920930376163766e-07;
              pdVar50 = pdVar50 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALdouble_ALmulaw(ALdouble * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALdouble Conv_ALdouble_ALmulaw(ALmulaw val)
                       Begin: inline ALshort DecodeMuLaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALshort(ALshort val) */
              *pdVar50 = (double)(int)muLawDecompressionTable[*pbVar45] * 3.051850947599719e-05;
              pdVar50 = pdVar50 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALdouble_ALalaw(ALdouble * dst, ALalaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = dst;
          pbVar45 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALdouble Conv_ALdouble_ALalaw(ALalaw val)
                       Begin: inline ALshort DecodeALaw(ALalaw val) */
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALshort(ALshort val) */
              *pdVar50 = (double)(int)aLawDecompressionTable[*pbVar45] * 3.051850947599719e-05;
              pdVar50 = pdVar50 + 1;
              pbVar45 = pbVar45 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALdouble_ALima4(ALdouble * dst, ALima4 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              pdVar50 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                  uVar59 = uVar59 - 1;
                    /* Begin: inline ALdouble Conv_ALdouble_ALshort(ALshort val) */
                  *pdVar50 = (double)(int)*(short *)((long)&local_574 + (ulong)uVar188 * 2) *
                             3.051850947599719e-05;
                  pdVar50 = pdVar50 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 8);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtByte3:
                    /* Begin: inline void Convert_ALbyte3(ALbyte3 * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALbyte3_ALbyte(ALbyte3 * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar100 = *puVar64;
              iVar146 = iVar146 + -1;
              *puVar46 = 0;
              *(undefined1 *)(puVar46 + 1) = uVar100;
              puVar64 = puVar64 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALbyte3_ALubyte(ALbyte3 * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              bVar173 = *pbVar45;
              *puVar46 = 0;
              iVar146 = iVar146 + -1;
              *(byte *)(puVar46 + 1) = bVar173 ^ 0x80;
              pbVar45 = pbVar45 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALbyte3_ALshort(ALbyte3 * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = src;
          psVar61 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              sVar166 = *psVar47;
              iVar146 = iVar146 + -1;
              *(char *)(psVar61 + 1) = (char)((ushort)sVar166 >> 8);
              *psVar61 = sVar166 << 8;
              psVar47 = psVar47 + 1;
              psVar61 = (short *)((long)psVar61 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALbyte3_ALushort(ALbyte3 * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = src;
          psVar61 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALushort(ALushort val)
                       Begin: inline ALint Conv_ALint_ALushort(ALushort val) */
              sVar166 = *psVar47;
              iVar146 = iVar146 + -1;
              *psVar61 = sVar166 << 8;
              *(byte *)(psVar61 + 1) = (byte)((ushort)sVar166 >> 8) ^ 0x80;
              psVar47 = psVar47 + 1;
              psVar61 = (short *)((long)psVar61 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALbyte3_ALint(ALbyte3 * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar68 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar6 = *puVar68;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)((uint)uVar6 >> 0x18);
              *puVar46 = (short)((uint)uVar6 >> 8);
              puVar68 = puVar68 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALbyte3_ALuint(ALbyte3 * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar68 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar6 = *puVar68;
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALuint(ALuint val) */
              *puVar46 = (short)((uint)uVar6 >> 8);
              *(byte *)(puVar46 + 1) = (byte)((uint)uVar6 >> 0x18) ^ 0x80;
              puVar68 = puVar68 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALbyte3_ALfloat(ALbyte3 * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALfloat(ALfloat val)
                       Begin: inline ALint Conv_ALint_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  uVar44 = (uint)(int)(fVar113 * 2.1474836e+09) >> 8;
                }
                else {
                  uVar44 = 0x800000;
                }
              }
              else {
                uVar44 = 0x7fffff;
              }
              *puVar46 = (short)uVar44;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)(uVar44 >> 0x10);
              pfVar49 = pfVar49 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALbyte3_ALdouble(ALbyte3 * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALdouble(ALdouble val)
                       Begin: inline ALint Conv_ALint_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  uVar44 = (uint)(int)(dVar116 * 2147483647.0) >> 8;
                }
                else {
                  uVar44 = 0x800000;
                }
              }
              else {
                uVar44 = 0x7fffff;
              }
              *puVar46 = (short)uVar44;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)(uVar44 >> 0x10);
              pdVar50 = pdVar50 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALbyte3_ALbyte3(ALbyte3 * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        do {
          puVar46 = dst;
          puVar60 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar85 = *puVar60;
              iVar146 = iVar146 + -1;
              *(undefined1 *)(puVar46 + 1) = *(undefined1 *)(puVar60 + 1);
              *puVar46 = uVar85;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
              puVar60 = (undefined2 *)((long)puVar60 + 3);
            } while (iVar146 != 0);
            lVar99 = ((ulong)(numchans - 1) + 1) * 3;
            dst = (ALvoid *)((long)dst + lVar99);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALbyte3_ALubyte3(ALbyte3 * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        do {
          puVar46 = dst;
          puVar60 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              bVar173 = *(byte *)(puVar60 + 1);
              iVar146 = iVar146 + -1;
              *puVar46 = *puVar60;
              *(byte *)(puVar46 + 1) = bVar173 ^ 0x80;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
              puVar60 = (undefined2 *)((long)puVar60 + 3);
            } while (iVar146 != 0);
            lVar99 = ((ulong)(numchans - 1) + 1) * 3;
            dst = (ALvoid *)((long)dst + lVar99);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALbyte3_ALmulaw(ALbyte3 * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          psVar47 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALmulaw(ALmulaw val)
                       Begin: inline ALint Conv_ALint_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
              sVar166 = muLawDecompressionTable[*pbVar45];
              *(char *)(psVar47 + 1) = (char)((ushort)sVar166 >> 8);
              *psVar47 = sVar166 << 8;
              pbVar45 = pbVar45 + 1;
              psVar47 = (short *)((long)psVar47 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALbyte3_ALalaw(ALbyte3 * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          psVar47 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALbyte3 Conv_ALbyte3_ALalaw(ALalaw val)
                       Begin: inline ALint Conv_ALint_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
              sVar166 = aLawDecompressionTable[*pbVar45];
              *(char *)(psVar47 + 1) = (char)((ushort)sVar166 >> 8);
              *psVar47 = sVar166 << 8;
              pbVar45 = pbVar45 + 1;
              psVar47 = (short *)((long)psVar47 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALbyte3_ALima4(ALbyte3 * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              psVar47 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                  sVar166 = *(short *)((long)&local_574 + (ulong)uVar188 * 2);
                  uVar59 = uVar59 - 1;
                  *(char *)(psVar47 + 1) = (char)((ushort)sVar166 >> 8);
                  *psVar47 = sVar166 << 8;
                  psVar47 = (short *)((long)psVar47 + 3);
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 3);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtUByte3:
                    /* Begin: inline void Convert_ALubyte3(ALubyte3 * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALubyte3_ALbyte(ALubyte3 * dst, ALbyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              bVar173 = *pbVar45;
              *puVar46 = 0;
              iVar146 = iVar146 + -1;
              *(byte *)(puVar46 + 1) = bVar173 ^ 0x80;
              pbVar45 = pbVar45 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALubyte3_ALubyte(ALubyte3 * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar64 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar100 = *puVar64;
              iVar146 = iVar146 + -1;
              *puVar46 = 0;
              *(undefined1 *)(puVar46 + 1) = uVar100;
              puVar64 = puVar64 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALubyte3_ALshort(ALubyte3 * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = src;
          psVar61 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALshort(ALshort val) */
              sVar166 = *psVar47;
              iVar146 = iVar146 + -1;
              *psVar61 = sVar166 << 8;
              *(byte *)(psVar61 + 1) = (byte)((ushort)sVar166 >> 8) ^ 0x80;
              psVar47 = psVar47 + 1;
              psVar61 = (short *)((long)psVar61 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALubyte3_ALushort(ALubyte3 * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        lVar99 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        do {
          psVar47 = src;
          psVar61 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              sVar166 = *psVar47;
              iVar146 = iVar146 + -1;
              *(char *)(psVar61 + 1) = (char)((ushort)sVar166 >> 8);
              *psVar61 = sVar166 << 8;
              psVar47 = psVar47 + 1;
              psVar61 = (short *)((long)psVar61 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 2);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALubyte3_ALint(ALubyte3 * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar68 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar6 = *puVar68;
              iVar146 = iVar146 + -1;
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALint(ALint val) */
              *puVar46 = (short)((uint)uVar6 >> 8);
              *(byte *)(puVar46 + 1) = (byte)((uint)uVar6 >> 0x18) ^ 0x80;
              puVar68 = puVar68 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALubyte3_ALuint(ALubyte3 * dst, ALuint * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          puVar68 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar6 = *puVar68;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)((uint)uVar6 >> 0x18);
              *puVar46 = (short)((uint)uVar6 >> 8);
              puVar68 = puVar68 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALubyte3_ALfloat(ALubyte3 * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pfVar49 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALfloat(ALfloat val)
                       Begin: inline ALuint Conv_ALuint_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  uVar44 = (uint)(int)(fVar113 * 2.1474836e+09) >> 8 ^ 0x800000;
                }
                else {
                  uVar44 = 0;
                }
              }
              else {
                uVar44 = 0xffffff;
              }
              *puVar46 = (short)uVar44;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)(uVar44 >> 0x10);
              pfVar49 = pfVar49 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 4);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALubyte3_ALdouble(ALubyte3 * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pdVar50 = src;
          puVar46 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALdouble(ALdouble val)
                       Begin: inline ALuint Conv_ALuint_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  uVar44 = (uint)(int)(dVar116 * 2147483647.0) >> 8 ^ 0x800000;
                }
                else {
                  uVar44 = 0;
                }
              }
              else {
                uVar44 = 0xffffff;
              }
              *puVar46 = (short)uVar44;
              iVar146 = iVar146 + -1;
              *(char *)(puVar46 + 1) = (char)(uVar44 >> 0x10);
              pdVar50 = pdVar50 + 1;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99 * 8);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALubyte3_ALbyte3(ALubyte3 * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        do {
          puVar46 = dst;
          puVar60 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              bVar173 = *(byte *)(puVar60 + 1);
              iVar146 = iVar146 + -1;
              *puVar46 = *puVar60;
              *(byte *)(puVar46 + 1) = bVar173 ^ 0x80;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
              puVar60 = (undefined2 *)((long)puVar60 + 3);
            } while (iVar146 != 0);
            lVar99 = ((ulong)(numchans - 1) + 1) * 3;
            dst = (ALvoid *)((long)dst + lVar99);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALubyte3_ALubyte3(ALubyte3 * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        do {
          puVar46 = dst;
          puVar60 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar85 = *puVar60;
              iVar146 = iVar146 + -1;
              *(undefined1 *)(puVar46 + 1) = *(undefined1 *)(puVar60 + 1);
              *puVar46 = uVar85;
              puVar46 = (undefined2 *)((long)puVar46 + 3);
              puVar60 = (undefined2 *)((long)puVar60 + 3);
            } while (iVar146 != 0);
            lVar99 = ((ulong)(numchans - 1) + 1) * 3;
            dst = (ALvoid *)((long)dst + lVar99);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALubyte3_ALmulaw(ALubyte3 * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          psVar47 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALmulaw(ALmulaw val)
                       Begin: inline ALuint Conv_ALuint_ALmulaw(ALmulaw val) */
              iVar146 = iVar146 + -1;
              sVar166 = muLawDecompressionTable[*pbVar45];
              *psVar47 = sVar166 << 8;
              *(byte *)(psVar47 + 1) = (byte)((ushort)sVar166 >> 8) ^ 0x80;
              pbVar45 = pbVar45 + 1;
              psVar47 = (short *)((long)psVar47 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALubyte3_ALalaw(ALubyte3 * dst, ALalaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = src;
          psVar47 = dst;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALalaw(ALalaw val)
                       Begin: inline ALuint Conv_ALuint_ALalaw(ALalaw val) */
              iVar146 = iVar146 + -1;
              sVar166 = aLawDecompressionTable[*pbVar45];
              *psVar47 = sVar166 << 8;
              *(byte *)(psVar47 + 1) = (byte)((ushort)sVar166 >> 8) ^ 0x80;
              pbVar45 = pbVar45 + 1;
              psVar47 = (short *)((long)psVar47 + 3);
            } while (iVar146 != 0);
            dst = (ALvoid *)((long)dst + lVar99 * 3);
            src = (ALvoid *)((long)src + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALubyte3_ALima4(ALubyte3 * dst, ALima4 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              psVar47 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALubyte3 Conv_ALubyte3_ALshort(ALshort val) */
                  sVar166 = *(short *)((long)&local_574 + (ulong)uVar188 * 2);
                  uVar59 = uVar59 - 1;
                  *psVar47 = sVar166 << 8;
                  *(byte *)(psVar47 + 1) = (byte)((ushort)sVar166 >> 8) ^ 0x80;
                  psVar47 = (short *)((long)psVar47 + 3);
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + ((ulong)(numchans - 1) + 1) * 3);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtMulaw:
                    /* Begin: inline void Convert_ALmulaw(ALmulaw * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALmulaw_ALbyte(ALmulaw * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALbyte(ALbyte val)
                       Begin: inline ALshort Conv_ALshort_ALbyte(ALbyte val) */
              bVar173 = *pbVar53;
              iVar147 = (char)bVar173 * 0x100;
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              if (((uint)(int)(char)bVar173 >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (iVar147 < -0x7ffe) {
                  iVar147 = -0x7fff;
                }
                iVar147 = -iVar147;
              }
              iVar147 = (int)(short)iVar147;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~(bVar173 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALmulaw_ALubyte(ALmulaw * dst, ALubyte * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALubyte(ALubyte val)
                       Begin: inline ALshort Conv_ALshort_ALubyte(ALubyte val) */
              sVar166 = (ushort)*pbVar53 * 0x100 + -0x8000;
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALmulaw_ALshort(ALmulaw * dst, ALshort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          psVar47 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALshort(ALshort val)
                       Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              sVar166 = *psVar47;
              bVar173 = (byte)((ushort)sVar166 >> 8);
              if ((((int)(char)bVar173 & 0xffffffU) >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~(bVar173 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              psVar47 = psVar47 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 2);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALmulaw_ALushort(ALmulaw * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          psVar47 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALushort(ALushort val)
                       Begin: inline ALshort Conv_ALshort_ALushort(ALushort val) */
              sVar166 = *psVar47 + -0x8000;
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              psVar47 = psVar47 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 2);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALmulaw_ALint(ALmulaw * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          piVar67 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar147 = *piVar67;
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALint(ALint val)
                       Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar44 = iVar147 >> 0x10;
              if ((uVar44 >> 0xf & 1) == 0) {
                    /* Begin: inline ALshort Conv_ALshort_ALint(ALint val) */
                sVar166 = (short)((uint)iVar147 >> 0x10);
              }
              else {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if ((int)uVar44 < -0x7ffe) {
                  uVar44 = 0xffff8001;
                }
                sVar166 = -(short)uVar44;
              }
              iVar148 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar148) {
                iVar148 = 0x7f7b;
              }
              uVar44 = iVar148 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)((uint)iVar147 >> 0x18) & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              piVar67 = piVar67 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALmulaw_ALuint(ALmulaw * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALuint(ALuint val) */
              sVar166 = *(short *)((long)pAVar48 + 2) + -0x8000;
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALmulaw_ALfloat(ALmulaw * dst, ALfloat * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pfVar49 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALfloat(ALfloat val)
                       Begin: inline ALshort Conv_ALshort_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  sVar166 = (short)(int)(fVar113 * 32767.0);
                }
                else {
                  sVar166 = -0x8000;
                }
              }
              else {
                sVar166 = 0x7fff;
              }
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pfVar49 = pfVar49 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALmulaw_ALdouble(ALmulaw * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pdVar50 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALdouble(ALdouble val)
                       Begin: inline ALshort Conv_ALshort_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  sVar166 = (short)(int)(dVar116 * 32767.0);
                }
                else {
                  sVar166 = -0x8000;
                }
              }
              else {
                sVar166 = 0x7fff;
              }
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pdVar50 = pdVar50 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 8);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALmulaw_ALbyte3(ALmulaw * dst, ALbyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar25 = *puVar71;
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALbyte3(ALbyte3 val)
                       Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar44 = (int)((uint)uVar25 << 8) >> 0x10;
              if ((uVar44 >> 0xf & 1) == 0) {
                    /* Begin: inline ALshort Conv_ALshort_ALbyte3(ALbyte3 val) */
                sVar166 = (short)(uVar25 >> 8);
              }
              else {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if ((int)uVar44 < -0x7ffe) {
                  uVar44 = 0xffff8001;
                }
                sVar166 = -(short)uVar44;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)(uVar25 >> 0x10) & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALmulaw_ALubyte3(ALmulaw * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          puVar94 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALubyte3(ALubyte3 val)
                       Begin: inline ALshort Conv_ALshort_ALubyte3(ALubyte3 val) */
              sVar166 = (short)((uint3)*puVar94 >> 8) + -0x8000;
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~((byte)uVar43 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              puVar94 = (undefined3 *)((long)puVar94 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALmulaw_ALmulaw(ALmulaw * dst, ALmulaw * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar64 = dst;
            puVar70 = src;
            if (uVar59 < 0x20) {
LAB_003f57a0:
              iVar146 = 0;
LAB_003f57e0:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar64 = *puVar70;
                puVar64 = puVar64 + 1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f57e0;
              if ((dst < (undefined1 *)((long)src + uVar59)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003f57a0;
              puVar64 = (undefined1 *)((long)dst + lVar99);
              puVar70 = (undefined1 *)((long)src + lVar99);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x20;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003f57e0;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALmulaw_ALalaw(ALmulaw * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALalaw(ALalaw val)
                       Begin: inline ALshort Conv_ALshort_ALalaw(ALalaw val)
                       Begin: inline ALshort DecodeALaw(ALalaw val) */
                    /* Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              sVar166 = aLawDecompressionTable[*pbVar53];
              bVar173 = (byte)((ushort)sVar166 >> 8);
              if ((((int)(char)bVar173 & 0xffffffU) >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              iVar147 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < iVar147) {
                iVar147 = 0x7f7b;
              }
              uVar44 = iVar147 * 0x10000 + 0x840000;
              iVar146 = iVar146 + -1;
              *pbVar45 = ~(bVar173 & 0x80 | ""[uVar44 >> 0x17 & 0xff] << 4 |
                          (byte)(((int)uVar44 >> 0x10) >>
                                ((byte)""[uVar44 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALmulaw_ALima4(ALmulaw * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              pbVar45 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALmulaw Conv_ALmulaw_ALshort(ALshort val)
                       Begin: inline ALmulaw EncodeMuLaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
                  sVar166 = *(short *)((long)&local_574 + (ulong)uVar188 * 2);
                  bVar173 = (byte)((ushort)sVar166 >> 8);
                  if ((((int)(char)bVar173 & 0xffffffU) >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                    if (sVar166 < -0x7ffe) {
                      sVar166 = -0x7fff;
                    }
                    sVar166 = -sVar166;
                  }
                  iVar141 = (int)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
                  if (0x7f7a < iVar141) {
                    iVar141 = 0x7f7b;
                  }
                  uVar86 = iVar141 * 0x10000 + 0x840000;
                  uVar59 = uVar59 - 1;
                  *pbVar45 = ~(bVar173 & 0x80 | ""[uVar86 >> 0x17 & 0xff] << 4 |
                              (byte)(((int)uVar86 >> 0x10) >>
                                    ((byte)""[uVar86 >> 0x17 & 0xff] + 3 & 0x1f)) & 0xf);
                  pbVar45 = pbVar45 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + (ulong)(numchans - 1) + 1);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtAlaw:
                    /* Begin: inline void Convert_ALalaw(ALalaw * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALalaw_ALbyte(ALalaw * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALbyte(ALbyte val)
                       Begin: inline ALshort Conv_ALshort_ALbyte(ALbyte val) */
              bVar173 = *pbVar53;
              iVar147 = (char)bVar173 * 0x100;
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              if (((uint)(int)(char)bVar173 >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (iVar147 < -0x7ffe) {
                  iVar147 = -0x7fff;
                }
                iVar147 = -iVar147;
              }
              uVar44 = (uint)(short)iVar147;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar175 = 0;
                bVar174 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar174 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar175 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar175 | bVar174) ^ (~bVar173 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALalaw_ALubyte(ALalaw * dst, ALubyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALubyte(ALubyte val)
                       Begin: inline ALshort Conv_ALshort_ALubyte(ALubyte val) */
              sVar166 = (ushort)*pbVar53 * 0x100 + -0x8000;
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALalaw_ALshort(ALalaw * dst, ALshort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          psVar47 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALshort(ALshort val)
                       Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              sVar166 = *psVar47;
              uVar44 = (int)(char)((ushort)sVar166 >> 8) & 0xffffff;
              if ((uVar44 >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar181 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar181) {
                uVar181 = 0x7f7b;
              }
              if ((int)uVar181 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar181 >> 4);
              }
              else {
                bVar173 = (byte)((uVar181 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar181 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar181 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar44 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              psVar47 = psVar47 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 2);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALalaw_ALushort(ALalaw * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          psVar47 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALushort(ALushort val)
                       Begin: inline ALshort Conv_ALshort_ALushort(ALushort val) */
              sVar166 = *psVar47 + -0x8000;
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              psVar47 = psVar47 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 2);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALalaw_ALint(ALalaw * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          piVar67 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              iVar147 = *piVar67;
                    /* Begin: inline ALalaw Conv_ALalaw_ALint(ALint val)
                       Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar44 = iVar147 >> 0x10;
              if ((uVar44 >> 0xf & 1) == 0) {
                    /* Begin: inline ALshort Conv_ALshort_ALint(ALint val) */
                sVar166 = (short)((uint)iVar147 >> 0x10);
              }
              else {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if ((int)uVar44 < -0x7ffe) {
                  uVar44 = 0xffff8001;
                }
                sVar166 = -(short)uVar44;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)((uint)iVar147 >> 0x18) & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              piVar67 = piVar67 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALalaw_ALuint(ALalaw * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pAVar48 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALuint(ALuint val) */
              sVar166 = *(short *)((long)pAVar48 + 2) + -0x8000;
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pAVar48 = (ALvoid *)((long)pAVar48 + 4);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALalaw_ALfloat(ALalaw * dst, ALfloat * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pfVar49 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              fVar113 = *pfVar49;
                    /* Begin: inline ALalaw Conv_ALalaw_ALfloat(ALfloat val)
                       Begin: inline ALshort Conv_ALshort_ALfloat(ALfloat val) */
              if (fVar113 <= 1.0) {
                if (-1.0 <= fVar113) {
                  sVar166 = (short)(int)(fVar113 * 32767.0);
                }
                else {
                  sVar166 = -0x8000;
                }
              }
              else {
                sVar166 = 0x7fff;
              }
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pfVar49 = pfVar49 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 4);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALalaw_ALdouble(ALalaw * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pdVar50 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              dVar116 = *pdVar50;
                    /* Begin: inline ALalaw Conv_ALalaw_ALdouble(ALdouble val)
                       Begin: inline ALshort Conv_ALshort_ALdouble(ALdouble val) */
              if (dVar116 <= 1.0) {
                if (-1.0 <= dVar116) {
                  sVar166 = (short)(int)(dVar116 * 32767.0);
                }
                else {
                  sVar166 = -0x8000;
                }
              }
              else {
                sVar166 = 0x7fff;
              }
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pdVar50 = pdVar50 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 8);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALalaw_ALbyte3(ALalaw * dst, ALbyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          puVar71 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
              uVar25 = *puVar71;
                    /* Begin: inline ALalaw Conv_ALalaw_ALbyte3(ALbyte3 val)
                       Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar44 = (int)((uint)uVar25 << 8) >> 0x10;
              if ((uVar44 >> 0xf & 1) == 0) {
                    /* Begin: inline ALshort Conv_ALshort_ALbyte3(ALbyte3 val) */
                sVar166 = (short)(uVar25 >> 8);
              }
              else {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if ((int)uVar44 < -0x7ffe) {
                  uVar44 = 0xffff8001;
                }
                sVar166 = -(short)uVar44;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)(uVar25 >> 0x10) & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              puVar71 = (uint3 *)((long)puVar71 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALalaw_ALubyte3(ALalaw * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          puVar94 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALubyte3(ALubyte3 val)
                       Begin: inline ALshort Conv_ALshort_ALubyte3(ALubyte3 val) */
              sVar166 = (short)((uint3)*puVar94 >> 8) + -0x8000;
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              uVar43 = (ushort)sVar166 >> 8;
              if (((uint)(int)sVar166 >> 0xf & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar44 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar44) {
                uVar44 = 0x7f7b;
              }
              if ((int)uVar44 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar44 >> 4);
              }
              else {
                bVar173 = (byte)((uVar44 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar44 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar44 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar43 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              puVar94 = (undefined3 *)((long)puVar94 + 3);
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99 * 3);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALalaw_ALmulaw(ALalaw * dst, ALmulaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        iVar141 = 0;
        lVar99 = (ulong)(numchans - 1) + 1;
        do {
          pbVar45 = dst;
          pbVar53 = src;
          iVar146 = numchans;
          if (numchans != 0) {
            do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALmulaw(ALmulaw val)
                       Begin: inline ALshort Conv_ALshort_ALmulaw(ALmulaw val)
                       Begin: inline ALshort DecodeMuLaw(ALmulaw val) */
                    /* Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
              sVar166 = muLawDecompressionTable[*pbVar53];
              uVar44 = (int)(char)((ushort)sVar166 >> 8) & 0xffffff;
              if ((uVar44 >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                if (sVar166 < -0x7ffe) {
                  sVar166 = -0x7fff;
                }
                sVar166 = -sVar166;
              }
              uVar181 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
              if (0x7f7a < (int)uVar181) {
                uVar181 = 0x7f7b;
              }
              if ((int)uVar181 < 0x100) {
                bVar174 = 0;
                bVar173 = (byte)((int)uVar181 >> 4);
              }
              else {
                bVar173 = (byte)((uVar181 & 0xffff) >>
                                (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                              [uVar181 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                          [uVar181 >> 8 & 0x7f] << 4;
              }
              iVar146 = iVar146 + -1;
              *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar44 & 0x80 | 0x55);
              pbVar45 = pbVar45 + 1;
              pbVar53 = pbVar53 + 1;
            } while (iVar146 != 0);
            src = (ALvoid *)((long)src + lVar99);
            dst = (ALvoid *)((long)dst + lVar99);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALalaw_ALalaw(ALalaw * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      if (len != 0) {
        uVar59 = (ulong)(numchans - 1) + 1;
        iVar141 = 0;
        lVar99 = uVar59 - (numchans & 0x1fU);
        do {
          if (numchans != 0) {
            iVar146 = 0;
            puVar64 = dst;
            puVar70 = src;
            if (uVar59 < 0x20) {
LAB_003f62a8:
              iVar146 = 0;
LAB_003f62e8:
              iVar146 = numchans - iVar146;
              do {
                iVar146 = iVar146 + -1;
                *puVar64 = *puVar70;
                puVar64 = puVar64 + 1;
                puVar70 = puVar70 + 1;
              } while (iVar146 != 0);
            }
            else {
              if (lVar99 == 0) goto LAB_003f62e8;
              if ((dst < (undefined1 *)((long)src + uVar59)) &&
                 (src < (undefined1 *)((long)dst + uVar59))) goto LAB_003f62a8;
              puVar64 = (undefined1 *)((long)dst + lVar99);
              puVar70 = (undefined1 *)((long)src + lVar99);
              puVar55 = (undefined8 *)((long)src + 0x10);
              puVar84 = (undefined8 *)((long)dst + 0x10);
              lVar62 = lVar99;
              do {
                puVar93 = puVar55 + -1;
                uVar115 = puVar55[-2];
                uVar21 = puVar55[1];
                uVar131 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -0x20;
                puVar84[-1] = *puVar93;
                puVar84[-2] = uVar115;
                puVar84[1] = uVar21;
                *puVar84 = uVar131;
                puVar84 = puVar84 + 4;
              } while (lVar62 != 0);
              iVar146 = (int)lVar99;
              if ((numchans & 0x1fU) != 0) goto LAB_003f62e8;
            }
            src = (ALvoid *)((long)src + uVar59);
            dst = (ALvoid *)((long)dst + uVar59);
          }
          iVar141 = iVar141 + 1;
        } while (iVar141 != len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALalaw_ALima4(ALalaw * dst, ALima4 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: ALuint k@[???] */
      if (len != 0) {
        uVar44 = 0;
        do {
          while( true ) {
            DecodeIMA4Block((ALshort *)&local_574,src,numchans);
            src = (ALvoid *)((long)src + (ulong)(uint)(numchans * 0x24));
            if ((uint)len <= uVar44) break;
            uVar187 = 0;
            uVar181 = 0;
            do {
              uVar59 = (ulong)(uint)numchans;
              pbVar45 = dst;
              uVar188 = uVar187;
              if (numchans != 0) {
                do {
                    /* Begin: inline ALalaw Conv_ALalaw_ALshort(ALshort val)
                       Begin: inline ALalaw EncodeALaw(ALshort val)
                       Unresolved local var: ALint sign@[???]
                       Unresolved local var: ALint exp@[???]
                       Unresolved local var: ALint mant@[???] */
                  sVar166 = *(short *)((long)&local_574 + (ulong)uVar188 * 2);
                  uVar86 = (int)(char)((ushort)sVar166 >> 8) & 0xffffff;
                  if ((uVar86 >> 7 & 1) != 0) {
                    /* Begin: inline ALint maxi(ALint a, ALint b) */
                    if (sVar166 < -0x7ffe) {
                      sVar166 = -0x7fff;
                    }
                    sVar166 = -sVar166;
                  }
                  uVar7 = (uint)sVar166;
                    /* Begin: inline ALint mini(ALint a, ALint b) */
                  if (0x7f7a < (int)uVar7) {
                    uVar7 = 0x7f7b;
                  }
                  if ((int)uVar7 < 0x100) {
                    bVar174 = 0;
                    bVar173 = (byte)((int)uVar7 >> 4);
                  }
                  else {
                    bVar173 = (byte)((uVar7 & 0xffff) >>
                                    (ulong)((byte)"\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                                                  [uVar7 >> 8 & 0x7f] + 3 & 0x1f)) & 0xf;
                    bVar174 = "\x01\x01\x02\x02\x03\x03\x03\x03\x04\x04\x04\x04\x04\x04\x04\x04\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x05\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\x06\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a\a"
                              [uVar7 >> 8 & 0x7f] << 4;
                  }
                  uVar59 = uVar59 - 1;
                  *pbVar45 = (bVar174 | bVar173) ^ (~(byte)uVar86 & 0x80 | 0x55);
                  pbVar45 = pbVar45 + 1;
                  uVar188 = uVar188 + 1;
                } while (uVar59 != 0);
                dst = (ALvoid *)((long)dst + (ulong)(numchans - 1) + 1);
              }
              uVar181 = uVar181 + 1;
              uVar44 = uVar44 + 1;
            } while ((uVar181 < 0x41) && (uVar187 = uVar187 + numchans, uVar44 < (uint)len));
            if ((uint)len <= uVar44) {
              return;
            }
          }
        } while (uVar44 < (uint)len);
      }
    }
    break;
  case UserFmtIMA4:
                    /* Begin: inline void Convert_ALima4(ALima4 * dst, ALvoid * src, UserFmtType
                       srcType, ALsizei numchans, ALsizei len) */
    switch(srcType) {
    case UserFmtByte:
                    /* Begin: inline void Convert_ALima4_ALbyte(ALima4 * dst, ALbyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 0xf);
        do {
          if (uVar181 != 0) {
            pbVar45 = src;
            lVar62 = 0;
            if ((uVar181 < 0x10) || (lVar99 == 0)) {
LAB_003f01cc:
              lVar58 = uVar59 - lVar62;
              pbVar53 = (byte *)((long)&local_574 + lVar62 * 2);
              do {
                lVar58 = lVar58 + -1;
                *(ushort *)pbVar53 = (ushort)*pbVar45 << 8;
                pbVar45 = pbVar45 + 1;
                pbVar53 = pbVar53 + 2;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (byte *)((long)src + uVar59)) &&
                 (src < (byte *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f01cc;
              }
              pbVar45 = (byte *)((long)src + lVar99);
              pbVar53 = (byte *)((long)src + 8);
              lVar62 = lVar99;
              puVar54 = auStack_564;
              do {
                uVar115 = *(undefined8 *)(pbVar53 + -8);
                uVar131 = *(undefined8 *)pbVar53;
                pbVar53 = pbVar53 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALbyte(ALbyte val) */
                puVar54[-1] = CONCAT17((char)((ulong)uVar115 >> 0x38),
                                       (uint7)CONCAT15((char)((ulong)uVar115 >> 0x30),
                                                       (uint5)CONCAT13((char)((ulong)uVar115 >> 0x28
                                                                             ),(uint3)(byte)((ulong)
                                                  uVar115 >> 0x20) << 8)));
                puVar54[-2] = CONCAT17((char)((ulong)uVar115 >> 0x18),
                                       (uint7)CONCAT15((char)((ulong)uVar115 >> 0x10),
                                                       (uint5)CONCAT13((char)((ulong)uVar115 >> 8),
                                                                       (uint3)(byte)uVar115 << 8)));
                puVar54[1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                      (uint7)CONCAT15((char)((ulong)uVar131 >> 0x30),
                                                      (uint5)CONCAT13((char)((ulong)uVar131 >> 0x28)
                                                                      ,(uint3)(byte)((ulong)uVar131
                                                                                    >> 0x20) << 8)))
                ;
                *puVar54 = CONCAT17((char)((ulong)uVar131 >> 0x18),
                                    (uint7)CONCAT15((char)((ulong)uVar131 >> 0x10),
                                                    (uint5)CONCAT13((char)((ulong)uVar131 >> 8),
                                                                    (uint3)(byte)uVar131 << 8)));
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 0xf) != 0) goto LAB_003f01cc;
            }
            src = (ALvoid *)((long)src + (ulong)(uVar181 - 1) + 1);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtUByte:
                    /* Begin: inline void Convert_ALima4_ALubyte(ALima4 * dst, ALubyte * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 0xf);
        do {
          if (uVar181 != 0) {
            pbVar45 = src;
            lVar62 = 0;
            if ((uVar181 < 0x10) || (lVar99 == 0)) {
LAB_003f6558:
              lVar58 = uVar59 - lVar62;
              pbVar53 = (byte *)((long)&local_574 + lVar62 * 2);
              do {
                lVar58 = lVar58 + -1;
                *(ushort *)pbVar53 = (ushort)*pbVar45 * 0x100 + -0x8000;
                pbVar45 = pbVar45 + 1;
                pbVar53 = pbVar53 + 2;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (byte *)((long)src + uVar59)) &&
                 (src < (byte *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f6558;
              }
              pbVar45 = (byte *)((long)src + lVar99);
              pbVar53 = (byte *)((long)src + 8);
              lVar62 = lVar99;
              puVar54 = auStack_564;
              do {
                uVar115 = *(undefined8 *)(pbVar53 + -8);
                uVar131 = *(undefined8 *)pbVar53;
                pbVar53 = pbVar53 + 0x10;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALubyte(ALubyte val) */
                auVar165._0_8_ =
                     CONCAT26((ushort)(byte)((ulong)uVar115 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((ushort)(byte)((ulong)uVar115 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((ushort)(byte)((ulong)uVar115 >> 8) * 0x100 +
                                                -0x8000,(ushort)(byte)uVar115 * 0x100 + -0x8000)));
                auVar194._0_8_ =
                     CONCAT26((ushort)(byte)((ulong)uVar131 >> 0x18) * 0x100 + -0x8000,
                              CONCAT24((ushort)(byte)((ulong)uVar131 >> 0x10) * 0x100 + -0x8000,
                                       CONCAT22((ushort)(byte)((ulong)uVar131 >> 8) * 0x100 +
                                                -0x8000,(ushort)(byte)uVar131 * 0x100 + -0x8000)));
                auVar165._8_2_ = (ushort)(byte)((ulong)uVar115 >> 0x20) * 0x100 + -0x8000;
                auVar165._10_2_ = (ushort)(byte)((ulong)uVar115 >> 0x28) * 0x100 + -0x8000;
                auVar165._12_2_ = (ushort)(byte)((ulong)uVar115 >> 0x30) * 0x100 + -0x8000;
                auVar165._14_2_ = (ushort)(byte)((ulong)uVar115 >> 0x38) * 0x100 + -0x8000;
                auVar194._8_2_ = (ushort)(byte)((ulong)uVar131 >> 0x20) * 0x100 + -0x8000;
                auVar194._10_2_ = (ushort)(byte)((ulong)uVar131 >> 0x28) * 0x100 + -0x8000;
                auVar194._12_2_ = (ushort)(byte)((ulong)uVar131 >> 0x30) * 0x100 + -0x8000;
                auVar194._14_2_ = (ushort)(byte)((ulong)uVar131 >> 0x38) * 0x100 + -0x8000;
                puVar54[-1] = auVar165._8_8_;
                puVar54[-2] = auVar165._0_8_;
                puVar54[1] = auVar194._8_8_;
                *puVar54 = auVar194._0_8_;
                puVar54 = puVar54 + 4;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 0xf) != 0) goto LAB_003f6558;
            }
            src = (ALvoid *)((long)src + (ulong)(uVar181 - 1) + 1);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtShort:
                    /* Begin: inline void Convert_ALima4_ALshort(ALima4 * dst, ALshort * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 0xf);
        do {
          if (uVar181 != 0) {
            puVar46 = src;
            lVar62 = 0;
            if ((uVar181 < 0x10) || (lVar99 == 0)) {
LAB_003f6674:
              lVar58 = uVar59 - lVar62;
              puVar60 = (undefined2 *)((long)&local_574 + lVar62 * 2);
              do {
                lVar58 = lVar58 + -1;
                *puVar60 = *puVar46;
                puVar46 = puVar46 + 1;
                puVar60 = puVar60 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (undefined8 *)((long)src + uVar59 * 2)) &&
                 (src < (undefined2 *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f6674;
              }
              puVar46 = (undefined2 *)((long)src + lVar99 * 2);
              puVar54 = (ulong *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar69 = auStack_564;
              do {
                puVar8 = puVar54 + -1;
                uVar162 = puVar54[-2];
                uVar142 = puVar54[1];
                uVar117 = *puVar54;
                puVar54 = puVar54 + 4;
                lVar62 = lVar62 + -0x10;
                puVar69[-1] = *puVar8;
                puVar69[-2] = uVar162;
                puVar69[1] = uVar142;
                *puVar69 = uVar117;
                puVar69 = puVar69 + 4;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 0xf) != 0) goto LAB_003f6674;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 2);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtUShort:
                    /* Begin: inline void Convert_ALima4_ALushort(ALima4 * dst, ALushort * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 0xf);
        do {
          if (uVar181 != 0) {
            psVar47 = src;
            lVar62 = 0;
            if ((uVar181 < 0x10) || (lVar99 == 0)) {
LAB_003f678c:
              lVar58 = uVar59 - lVar62;
              psVar61 = (short *)((long)&local_574 + lVar62 * 2);
              do {
                lVar58 = lVar58 + -1;
                *psVar61 = *psVar47 + -0x8000;
                psVar47 = psVar47 + 1;
                psVar61 = psVar61 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (short *)((long)src + uVar59 * 2)) &&
                 (src < (short *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f678c;
              }
              psVar47 = (short *)((long)src + lVar99 * 2);
              puVar54 = (ulong *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar69 = auStack_564;
              do {
                puVar8 = puVar54 + -1;
                uVar162 = puVar54[-2];
                uVar142 = puVar54[1];
                uVar117 = *puVar54;
                puVar54 = puVar54 + 4;
                lVar62 = lVar62 + -0x10;
                    /* Begin: inline ALshort Conv_ALshort_ALushort(ALushort val) */
                puVar69[-1] = *puVar8 | 0x8000800080008000;
                puVar69[-2] = uVar162 | 0x8000800080008000;
                puVar69[1] = uVar142 | 0x8000800080008000;
                *puVar69 = uVar117 | 0x8000800080008000;
                puVar69 = puVar69 + 4;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 0xf) != 0) goto LAB_003f678c;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 2);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtInt:
                    /* Begin: inline void Convert_ALima4_ALint(ALima4 * dst, ALint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 7);
        do {
          if (uVar181 != 0) {
            pAVar48 = src;
            lVar62 = 0;
            if ((uVar181 < 8) || (lVar99 == 0)) {
LAB_003f68a8:
              lVar58 = uVar59 - lVar62;
              puVar46 = (undefined2 *)((long)&local_574 + lVar62 * 2);
              do {
                puVar60 = (undefined2 *)((long)pAVar48 + 2);
                pAVar48 = (ALvoid *)((long)pAVar48 + 4);
                lVar58 = lVar58 + -1;
                *puVar46 = *puVar60;
                puVar46 = puVar46 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (undefined8 *)((long)src + uVar59 * 4)) &&
                 (src < (ALvoid *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f68a8;
              }
              pAVar48 = (ALvoid *)((long)src + lVar99 * 4);
              puVar55 = (undefined8 *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar54 = &uStack_56c;
              do {
                uVar131 = puVar55[-1];
                uVar115 = puVar55[-2];
                uVar22 = puVar55[1];
                uVar21 = *puVar55;
                puVar55 = puVar55 + 4;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALshort Conv_ALshort_ALint(ALint val) */
                puVar54[-1] = CONCAT17((char)((ulong)uVar131 >> 0x38),
                                       CONCAT16((char)((ulong)uVar131 >> 0x30),
                                                CONCAT15((char)((ulong)uVar131 >> 0x18),
                                                         CONCAT14((char)((ulong)uVar131 >> 0x10),
                                                                  CONCAT13((char)((ulong)uVar115 >>
                                                                                 0x38),
                                                                           CONCAT12((char)((ulong)
                                                  uVar115 >> 0x30),(short)((ulong)uVar115 >> 0x10)))
                                                  ))));
                *puVar54 = CONCAT17((char)((ulong)uVar22 >> 0x38),
                                    CONCAT16((char)((ulong)uVar22 >> 0x30),
                                             CONCAT15((char)((ulong)uVar22 >> 0x18),
                                                      CONCAT14((char)((ulong)uVar22 >> 0x10),
                                                               CONCAT13((char)((ulong)uVar21 >> 0x38
                                                                              ),CONCAT12((char)((
                                                  ulong)uVar21 >> 0x30),
                                                  (short)((ulong)uVar21 >> 0x10)))))));
                puVar54 = puVar54 + 2;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 7) != 0) goto LAB_003f68a8;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 4);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtUInt:
                    /* Begin: inline void Convert_ALima4_ALuint(ALima4 * dst, ALuint * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        lVar99 = uVar59 - (uVar181 & 7);
        do {
          if (uVar181 != 0) {
            pAVar48 = src;
            lVar62 = 0;
            if ((uVar181 < 8) || (lVar99 == 0)) {
LAB_003f69dc:
              lVar58 = uVar59 - lVar62;
              psVar47 = (short *)((long)&local_574 + lVar62 * 2);
              do {
                psVar61 = (short *)((long)pAVar48 + 2);
                pAVar48 = (ALvoid *)((long)pAVar48 + 4);
                lVar58 = lVar58 + -1;
                *psVar47 = *psVar61 + -0x8000;
                psVar47 = psVar47 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (undefined8 *)((long)src + uVar59 * 4)) &&
                 (src < (ALvoid *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f69dc;
              }
              pAVar48 = (ALvoid *)((long)src + lVar99 * 4);
              puVar55 = (undefined8 *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar54 = &uStack_56c;
              do {
                puVar84 = puVar55 + -2;
                puVar93 = puVar55 + -1;
                puVar95 = puVar55 + 1;
                uVar115 = *puVar55;
                    /* Begin: inline ALshort Conv_ALshort_ALuint(ALuint val) */
                puVar55 = puVar55 + 4;
                iVar141 = (uint)((ulong)*puVar84 >> 0x30) + 0x8000;
                iVar146 = ((uint)*puVar93 >> 0x10) + 0x8000;
                iVar147 = (uint)((ulong)*puVar93 >> 0x30) + 0x8000;
                iVar148 = (uint)((ulong)uVar115 >> 0x30) + 0x8000;
                iVar149 = ((uint)*puVar95 >> 0x10) + 0x8000;
                iVar153 = (uint)((ulong)*puVar95 >> 0x30) + 0x8000;
                lVar62 = lVar62 + -8;
                puVar54[-1] = CONCAT17((char)((uint)iVar147 >> 8),
                                       CONCAT16((char)iVar147,
                                                CONCAT15((char)((uint)iVar146 >> 8),
                                                         CONCAT14((char)iVar146,
                                                                  CONCAT13((char)((uint)iVar141 >> 8
                                                                                 ),CONCAT12((char)
                                                  iVar141,(short)((ulong)*puVar84 >> 0x10) + -0x8000
                                                  ))))));
                *puVar54 = CONCAT17((char)((uint)iVar153 >> 8),
                                    CONCAT16((char)iVar153,
                                             CONCAT15((char)((uint)iVar149 >> 8),
                                                      CONCAT14((char)iVar149,
                                                               CONCAT13((char)((uint)iVar148 >> 8),
                                                                        CONCAT12((char)iVar148,
                                                                                 (short)((ulong)
                                                  uVar115 >> 0x10) + -0x8000))))));
                puVar54 = puVar54 + 2;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 7) != 0) goto LAB_003f69dc;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 4);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtFloat:
                    /* Begin: inline void Convert_ALima4_ALfloat(ALima4 * dst, ALfloat * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        uVar44 = 0;
        lVar99 = uVar59 - (uVar181 & 7);
        auVar165 = NEON_fmov(0x3f800000,4);
        auVar194 = NEON_fmov(0xbf800000,4);
        do {
          if (uVar181 != 0) {
            pfVar49 = src;
            lVar62 = 0;
            if ((uVar181 < 8) || (lVar99 == 0)) {
LAB_003f6c04:
              lVar58 = uVar59 - lVar62;
              puVar46 = (undefined2 *)((long)&local_574 + lVar62 * 2);
              do {
                fVar113 = *pfVar49;
                if (fVar113 <= 1.0) {
                  if (-1.0 <= fVar113) {
                    uVar85 = (undefined2)(int)(fVar113 * 32767.0);
                  }
                  else {
                    uVar85 = 0x8000;
                  }
                }
                else {
                  uVar85 = 0x7fff;
                }
                lVar58 = lVar58 + -1;
                *puVar46 = uVar85;
                pfVar49 = pfVar49 + 1;
                puVar46 = puVar46 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (float *)((long)src + uVar59 * 4)) &&
                 (src < (float *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f6c04;
              }
              pfVar49 = (float *)((long)src + lVar99 * 4);
              pfVar56 = (float *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar54 = &uStack_56c;
              do {
                pfVar81 = pfVar56 + -4;
                pfVar4 = pfVar56 + -2;
                pfVar91 = pfVar56 + 2;
                uVar115 = *(undefined8 *)pfVar56;
                pfVar56 = pfVar56 + 8;
                lVar62 = lVar62 + -8;
                    /* Begin: inline ALshort Conv_ALshort_ALfloat(ALfloat val) */
                fVar16 = (float)((ulong)*(undefined8 *)pfVar81 >> 0x20);
                fVar14 = (float)*(undefined8 *)pfVar81;
                fVar17 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
                fVar114 = (float)*(undefined8 *)pfVar4;
                iVar141 = -(uint)(auVar165._0_4_ < fVar14);
                iVar146 = -(uint)(auVar165._4_4_ < fVar16);
                iVar147 = -(uint)(auVar165._8_4_ < fVar114);
                iVar148 = -(uint)(auVar165._12_4_ < fVar17);
                uVar162 = CONCAT26((short)iVar148,
                                   CONCAT24((short)iVar147,CONCAT22((short)iVar146,(short)iVar141)))
                          & 0x7fff7fff7fff7fff;
                fVar20 = (float)((ulong)uVar115 >> 0x20);
                uVar117 = CONCAT17((byte)(uVar162 >> 0x38) |
                                   (byte)((uint)(int)(fVar17 * 32767.0) >> 8) &
                                   ~(byte)((uint)iVar148 >> 8),
                                   CONCAT16((byte)(uVar162 >> 0x30) |
                                            (byte)(int)(fVar17 * 32767.0) & ~(byte)iVar148,
                                            CONCAT15((byte)(uVar162 >> 0x28) |
                                                     (byte)((uint)(int)(fVar114 * 32767.0) >> 8) &
                                                     ~(byte)((uint)iVar147 >> 8),
                                                     CONCAT14((byte)(uVar162 >> 0x20) |
                                                              (byte)(int)(fVar114 * 32767.0) &
                                                              ~(byte)iVar147,
                                                              CONCAT13((byte)(uVar162 >> 0x18) |
                                                                       (byte)((uint)(int)(fVar16 * 
                                                  32767.0) >> 8) & ~(byte)((uint)iVar146 >> 8),
                                                  CONCAT12((byte)(uVar162 >> 0x10) |
                                                           (byte)(int)(fVar16 * 32767.0) &
                                                           ~(byte)iVar146,
                                                           CONCAT11((byte)(uVar162 >> 8) |
                                                                    (byte)((uint)(int)(fVar14 * 
                                                  32767.0) >> 8) & ~(byte)((uint)iVar141 >> 8),
                                                  (byte)uVar162 |
                                                  (byte)(int)(fVar14 * 32767.0) & ~(byte)iVar141))))
                                                  )));
                fVar113 = (float)uVar115;
                fVar12 = (float)*(undefined8 *)pfVar91;
                fVar13 = (float)((ulong)*(undefined8 *)pfVar91 >> 0x20);
                iVar141 = -(uint)(auVar165._0_4_ < fVar113);
                iVar146 = -(uint)(auVar165._4_4_ < fVar20);
                iVar147 = -(uint)(auVar165._8_4_ < fVar12);
                iVar148 = -(uint)(auVar165._12_4_ < fVar13);
                uVar162 = CONCAT26((short)iVar148,
                                   CONCAT24((short)iVar147,CONCAT22((short)iVar146,(short)iVar141)))
                          & 0x7fff7fff7fff7fff;
                uVar162 = CONCAT17((byte)(uVar162 >> 0x38) |
                                   (byte)((uint)(int)(fVar13 * 32767.0) >> 8) &
                                   ~(byte)((uint)iVar148 >> 8),
                                   CONCAT16((byte)(uVar162 >> 0x30) |
                                            (byte)(int)(fVar13 * 32767.0) & ~(byte)iVar148,
                                            CONCAT15((byte)(uVar162 >> 0x28) |
                                                     (byte)((uint)(int)(fVar12 * 32767.0) >> 8) &
                                                     ~(byte)((uint)iVar147 >> 8),
                                                     CONCAT14((byte)(uVar162 >> 0x20) |
                                                              (byte)(int)(fVar12 * 32767.0) &
                                                              ~(byte)iVar147,
                                                              CONCAT13((byte)(uVar162 >> 0x18) |
                                                                       (byte)((uint)(int)(fVar20 * 
                                                  32767.0) >> 8) & ~(byte)((uint)iVar146 >> 8),
                                                  CONCAT12((byte)(uVar162 >> 0x10) |
                                                           (byte)(int)(fVar20 * 32767.0) &
                                                           ~(byte)iVar146,
                                                           CONCAT11((byte)(uVar162 >> 8) |
                                                                    (byte)((uint)(int)(fVar113 *
                                                                                      32767.0) >> 8)
                                                                    & ~(byte)((uint)iVar141 >> 8),
                                                                    (byte)uVar162 |
                                                                    (byte)(int)(fVar113 * 32767.0) &
                                                                    ~(byte)iVar141)))))));
                iVar149 = -(uint)(fVar113 < auVar194._0_4_);
                iVar153 = -(uint)(fVar20 < auVar194._4_4_);
                iVar154 = -(uint)(fVar12 < auVar194._8_4_);
                iVar155 = -(uint)(fVar13 < auVar194._12_4_);
                iVar141 = -(uint)(fVar14 < auVar194._0_4_);
                iVar146 = -(uint)(fVar16 < auVar194._4_4_);
                iVar147 = -(uint)(fVar114 < auVar194._8_4_);
                iVar148 = -(uint)(fVar17 < auVar194._12_4_);
                puVar54[-1] = uVar117 ^ (uVar117 ^ 0x8000800080008000) &
                                        CONCAT17((byte)((uint)iVar148 >> 8) &
                                                 (byte)(-(uint)(fVar17 <= 1.0) >> 8),
                                                 CONCAT16((byte)iVar148 &
                                                          (byte)-(uint)(fVar17 <= 1.0),
                                                          CONCAT15((byte)((uint)iVar147 >> 8) &
                                                                   (byte)(-(uint)(fVar114 <= 1.0) >>
                                                                         8),CONCAT14((byte)iVar147 &
                                                                                     (byte)-(uint)(
                                                  fVar114 <= 1.0),
                                                  CONCAT13((byte)((uint)iVar146 >> 8) &
                                                           (byte)(-(uint)(fVar16 <= 1.0) >> 8),
                                                           CONCAT12((byte)iVar146 &
                                                                    (byte)-(uint)(fVar16 <= 1.0),
                                                                    CONCAT11((byte)((uint)iVar141 >>
                                                                                   8) &
                                                                             (byte)(-(uint)(fVar14 
                                                  <= 1.0) >> 8),
                                                  (byte)iVar141 & (byte)-(uint)(fVar14 <= 1.0)))))))
                                                );
                *puVar54 = uVar162 ^ (uVar162 ^ 0x8000800080008000) &
                                     CONCAT17((byte)((uint)iVar155 >> 8) &
                                              (byte)(-(uint)(fVar13 <= 1.0) >> 8),
                                              CONCAT16((byte)iVar155 & (byte)-(uint)(fVar13 <= 1.0),
                                                       CONCAT15((byte)((uint)iVar154 >> 8) &
                                                                (byte)(-(uint)(fVar12 <= 1.0) >> 8),
                                                                CONCAT14((byte)iVar154 &
                                                                         (byte)-(uint)(fVar12 <= 1.0
                                                                                      ),
                                                                         CONCAT13((byte)((uint)
                                                  iVar153 >> 8) &
                                                  (byte)(-(uint)(fVar20 <= 1.0) >> 8),
                                                  CONCAT12((byte)iVar153 &
                                                           (byte)-(uint)(fVar20 <= 1.0),
                                                           CONCAT11((byte)((uint)iVar149 >> 8) &
                                                                    (byte)(-(uint)(fVar113 <= 1.0)
                                                                          >> 8),
                                                                    (byte)iVar149 &
                                                                    (byte)-(uint)(fVar113 <= 1.0))))
                                                  ))));
                puVar54 = puVar54 + 2;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 7) != 0) goto LAB_003f6c04;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 4);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtDouble:
                    /* Begin: inline void Convert_ALima4_ALdouble(ALima4 * dst, ALdouble * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar181 = numchans * 0x41;
        uVar59 = (ulong)uVar181;
        uVar44 = 0;
        auVar165 = NEON_fmov(0x3ff0000000000000,8);
        lVar99 = uVar59 - (uVar181 & 3);
        auVar194 = NEON_fmov(0xbff0000000000000,8);
        do {
          if (uVar181 != 0) {
            pdVar50 = src;
            lVar62 = 0;
            if ((uVar181 < 4) || (lVar99 == 0)) {
LAB_003f6e28:
              lVar58 = uVar59 - lVar62;
              puVar46 = (undefined2 *)((long)&local_574 + lVar62 * 2);
              do {
                dVar116 = *pdVar50;
                if (dVar116 <= 1.0) {
                  if (-1.0 <= dVar116) {
                    uVar85 = (undefined2)(int)(dVar116 * 32767.0);
                  }
                  else {
                    uVar85 = 0x8000;
                  }
                }
                else {
                  uVar85 = 0x7fff;
                }
                lVar58 = lVar58 + -1;
                *puVar46 = uVar85;
                pdVar50 = pdVar50 + 1;
                puVar46 = puVar46 + 1;
              } while (lVar58 != 0);
            }
            else {
              if ((&local_574 < (double *)((long)src + uVar59 * 8)) &&
                 (src < (double *)((long)&local_574 + uVar59 * 2))) {
                lVar62 = 0;
                goto LAB_003f6e28;
              }
              pdVar50 = (double *)((long)src + lVar99 * 8);
              pdVar57 = (double *)((long)src + 0x10);
              lVar62 = lVar99;
              puVar46 = (undefined2 *)((long)&local_574 + 4);
              do {
                dVar23 = pdVar57[-1];
                dVar19 = pdVar57[-2];
                dVar18 = pdVar57[1];
                dVar116 = *pdVar57;
                pdVar57 = pdVar57 + 4;
                lVar62 = lVar62 + -4;
                    /* Begin: inline ALshort Conv_ALshort_ALdouble(ALdouble val) */
                uVar187 = (uint)(ushort)(long)(dVar116 * 32767.0);
                uVar100 = (undefined1)(long)(dVar18 * 32767.0);
                uVar101 = (undefined1)((ulong)(long)(dVar18 * 32767.0) >> 8);
                uVar142 = (ulong)CONCAT15(uVar101,CONCAT14(uVar100,uVar187)) ^
                          ((ulong)CONCAT15(uVar101,CONCAT14(uVar100,uVar187)) ^ 0x7fff00007fff) &
                          CONCAT44(-(uint)(auVar165._8_8_ < dVar18),
                                   -(uint)(auVar165._0_8_ < dVar116));
                uVar117 = CONCAT44((int)(long)(dVar23 * 32767.0),(int)(long)(dVar19 * 32767.0));
                uVar117 = uVar117 ^ (uVar117 ^ 0x7fff00007fff) &
                                    CONCAT44(-(uint)(auVar165._8_8_ < dVar23),
                                             -(uint)(auVar165._0_8_ < dVar19));
                uVar162 = CONCAT44(-(uint)(dVar23 < auVar194._8_8_),-(uint)(dVar19 < auVar194._0_8_)
                                  ) &
                          (ulong)CONCAT15((char)(-(ulong)(dVar23 <= 1.0) >> 8),
                                          CONCAT14((char)-(ulong)(dVar23 <= 1.0),
                                                   (uint)(ushort)-(ushort)(dVar19 <= 1.0)));
                uVar117 = uVar117 ^ (uVar117 ^ 0x800000008000) &
                                    (ulong)CONCAT15((char)(uVar162 >> 0x28),
                                                    CONCAT14((char)(uVar162 >> 0x20),
                                                             (uint)(ushort)uVar162));
                uVar162 = CONCAT44(-(uint)(dVar18 < auVar194._8_8_),
                                   -(uint)(dVar116 < auVar194._0_8_)) &
                          (ulong)CONCAT15((char)(-(ulong)(dVar18 <= 1.0) >> 8),
                                          CONCAT14((char)-(ulong)(dVar18 <= 1.0),
                                                   (uint)(ushort)-(ushort)(dVar116 <= 1.0)));
                uVar142 = uVar142 ^ (uVar142 ^ 0x800000008000) &
                                    (ulong)CONCAT15((char)(uVar162 >> 0x28),
                                                    CONCAT14((char)(uVar162 >> 0x20),
                                                             (uint)(ushort)uVar162));
                puVar46[-2] = (short)uVar117;
                puVar46[-1] = (short)(uVar117 >> 0x20);
                *puVar46 = (short)uVar142;
                puVar46[1] = (short)(uVar142 >> 0x20);
                puVar46 = puVar46 + 4;
              } while (lVar62 != 0);
              lVar62 = lVar99;
              if ((uVar181 & 3) != 0) goto LAB_003f6e28;
            }
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 8);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtByte3:
                    /* Begin: inline void Convert_ALima4_ALbyte3(ALima4 * dst, ALbyte3 * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        do {
          if (uVar181 != 0) {
            puVar51 = (ushort *)&local_574;
            uVar59 = (ulong)uVar181;
            puVar63 = src;
            do {
              uVar59 = uVar59 - 1;
              *puVar51 = *puVar63 >> 8 | (ushort)(((uint)(byte)puVar63[1] << 0x10) >> 8);
              puVar51 = puVar51 + 1;
              puVar63 = (ushort *)((long)puVar63 + 3);
            } while (uVar59 != 0);
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 3);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtUByte3:
                    /* Begin: inline void Convert_ALima4_ALubyte3(ALima4 * dst, ALubyte3 * src,
                       ALuint numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        do {
          if (uVar181 != 0) {
            psVar47 = (short *)&local_574;
            uVar59 = (ulong)uVar181;
            puVar51 = src;
            do {
              uVar59 = uVar59 - 1;
              *psVar47 = (*puVar51 >> 8 | (ushort)(((uint)(byte)puVar51[1] << 0x10) >> 8)) + 0x8000;
              psVar47 = psVar47 + 1;
              puVar51 = (ushort *)((long)puVar51 + 3);
            } while (uVar59 != 0);
            src = (ALvoid *)((long)src + ((ulong)(uVar181 - 1) + 1) * 3);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtMulaw:
                    /* Begin: inline void Convert_ALima4_ALmulaw(ALima4 * dst, ALmulaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        do {
          if (uVar181 != 0) {
            pAVar52 = (ALshort *)&local_574;
            uVar59 = (ulong)uVar181;
            pbVar45 = src;
            do {
                    /* Begin: inline ALshort Conv_ALshort_ALmulaw(ALmulaw val)
                       Begin: inline ALshort DecodeMuLaw(ALmulaw val) */
              uVar59 = uVar59 - 1;
              *pAVar52 = muLawDecompressionTable[*pbVar45];
              pAVar52 = pAVar52 + 1;
              pbVar45 = pbVar45 + 1;
            } while (uVar59 != 0);
            src = (ALvoid *)((long)src + (ulong)(uVar181 - 1) + 1);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtAlaw:
                    /* Begin: inline void Convert_ALima4_ALalaw(ALima4 * dst, ALalaw * src, ALuint
                       numchans, ALuint len)
                       Unresolved local var: ALshort[585] tmp@[DW_OP_breg31(sp): +76]
                       Unresolved local var: ALint[9] sample@[DW_OP_fbreg: -168]
                       Unresolved local var: ALint[9] index@[DW_OP_fbreg: -208]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint j@[???] */
      local_b8[8] = 0;
      local_e0[8] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[6] = 0;
      local_e0[7] = 0;
      local_e0[4] = 0;
      local_e0[5] = 0;
      if (len != 0) {
        uVar44 = 0;
        uVar181 = numchans * 0x41;
        do {
          if (uVar181 != 0) {
            pAVar52 = (ALshort *)&local_574;
            uVar59 = (ulong)uVar181;
            pbVar45 = src;
            do {
                    /* Begin: inline ALshort Conv_ALshort_ALalaw(ALalaw val)
                       Begin: inline ALshort DecodeALaw(ALalaw val) */
              uVar59 = uVar59 - 1;
              *pAVar52 = aLawDecompressionTable[*pbVar45];
              pAVar52 = pAVar52 + 1;
              pbVar45 = pbVar45 + 1;
            } while (uVar59 != 0);
            src = (ALvoid *)((long)src + (ulong)(uVar181 - 1) + 1);
          }
          EncodeIMA4Block(dst,(ALshort *)&local_574,local_b8,local_e0,numchans);
          uVar44 = uVar44 + 0x41;
          dst = (ALvoid *)((long)dst + (ulong)(uint)(numchans * 0x24));
        } while (uVar44 < (uint)len);
      }
      break;
    case UserFmtIMA4:
                    /* Begin: inline void Convert_ALima4_ALima4(ALima4 * dst, ALima4 * src, ALuint
                       numchans, ALuint numblocks) */
      memcpy(dst,src,(ulong)(uint)(numchans * len * 0x24));
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef868` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3ef88c` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x3ef890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3ef890` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ef894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x3ef894` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3ef898` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x3ef89c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x3ef89c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3ef8a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3ef8a4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 11 | `0x3ef8a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3ef8a8` | **CBRANCH** | `` | `(ram, 0x3ef93c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ef8a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ef8a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ef8a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ef8ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 17 | `0x3ef8b0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3ef8b4` | **CBRANCH** | `` | `(ram, 0x3ef8e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ef8b4` | **COPY** | `(unique, 0x10011fcc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3ef8b4` | **COPY** | `(unique, 0x1001215c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3ef8c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3ef8c0` | **CBRANCH** | `` | `(ram, 0x3ef920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ef8c4` | **INT_ADD** | `(unique, 0x1001754b, 8)` | `(unique, 0x10017543, 8), (unique, 0x23700, 8)` | Integer addition |
| 24 | `0x3ef8c4` | **CAST** | `(unique, 0x10017543, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 25 | `0x3ef8c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001754b, 8)` | Type cast without changing bit representation |
| 26 | `0x3ef8c8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 27 | `0x3ef8cc` | **CBRANCH** | `` | `(ram, 0x3ef8ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3ef8d0` | **INT_ADD** | `(unique, 0x1001755b, 8)` | `(unique, 0x10017553, 8), (unique, 0x23700, 8)` | Integer addition |
| 29 | `0x3ef8d0` | **CAST** | `(unique, 0x10017553, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 30 | `0x3ef8d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001755b, 8)` | Type cast without changing bit representation |
| 31 | `0x3ef8d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 32 | `0x3ef8d8` | **CBRANCH** | `` | `(ram, 0x3ef8ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ef8e0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3ef8e8` | **BRANCH** | `` | `(ram, 0x3ef920, 1)` | Unconditional jump to target address |
| 35 | `0x3ef8ec` | **INT_ADD** | `(unique, 0x1001756b, 8)` | `(unique, 0x10017563, 8), (register, 0x4058, 8)` | Integer addition |
| 36 | `0x3ef8ec` | **CAST** | `(unique, 0x10017563, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 37 | `0x3ef8ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001756b, 8)` | Type cast without changing bit representation |
| 38 | `0x3ef8f0` | **INT_ADD** | `(unique, 0x1001757b, 8)` | `(unique, 0x10017573, 8), (register, 0x4058, 8)` | Integer addition |
| 39 | `0x3ef8f0` | **CAST** | `(unique, 0x10017573, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 40 | `0x3ef8f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001757b, 8)` | Type cast without changing bit representation |
| 41 | `0x3ef8f4` | **INT_ADD** | `(unique, 0x1001758b, 8)` | `(unique, 0x10017583, 8), (const, 0x10, 8)` | Integer addition |
| 42 | `0x3ef8f4` | **CAST** | `(unique, 0x10017583, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 43 | `0x3ef8f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001758b, 8)` | Type cast without changing bit representation |
| 44 | `0x3ef8f8` | **INT_ADD** | `(unique, 0x1001759b, 8)` | `(unique, 0x10017593, 8), (const, 0x10, 8)` | Integer addition |
| 45 | `0x3ef8f8` | **CAST** | `(unique, 0x10017593, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 46 | `0x3ef8f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001759b, 8)` | Type cast without changing bit representation |
| 47 | `0x3ef8fc` | **COPY** | `(unique, 0x10011a2c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 48 | `0x3ef900` | **LOAD** | `(unique, 0x10003ef2, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 49 | `0x3ef900` | **LOAD** | `(unique, 0x10003b4a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x3ef900` | **LOAD** | `(unique, 0x100062a9, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 51 | `0x3ef900` | **LOAD** | `(unique, 0x10005ecb, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 52 | `0x3ef900` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ef900` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ef900` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a2c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ef900` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3ef900` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3ef900` | **PTRADD** | `(unique, 0x100003b9, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3ef904` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3ef908` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 60 | `0x3ef90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (unique, 0x10003ef2, 8)` | Store value to memory address |
| 61 | `0x3ef90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003b4a, 8)` | Store value to memory address |
| 62 | `0x3ef90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x100062a9, 8)` | Store value to memory address |
| 63 | `0x3ef90c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x10005ecb, 8)` | Store value to memory address |
| 64 | `0x3ef90c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3ef90c` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3ef90c` | **PTRADD** | `(unique, 0x10000579, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3ef910` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3ef914` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x3ef914` | **CBRANCH** | `` | `(ram, 0x3ef900, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ef918` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3ef91c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3ef91c` | **CBRANCH** | `` | `(ram, 0x3ef934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ef920` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 74 | `0x3ef920` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fcc, 8), (unique, 0x10011fcc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3ef920` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001215c, 8), (unique, 0x1001215c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ef920` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ef920` | **COPY** | `(unique, 0x10010984, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 78 | `0x3ef920` | **COPY** | `(unique, 0x100113a4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 79 | `0x3ef924` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3ef924` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 81 | `0x3ef924` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010984, 8), (unique, 0x1001098c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ef924` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113a4, 8), (unique, 0x100113ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ef924` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ef928` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x3ef92c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3ef92c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 87 | `0x3ef930` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x3ef930` | **CBRANCH** | `` | `(ram, 0x3ef924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3ef930` | **COPY** | `(unique, 0x1001098c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 90 | `0x3ef930` | **COPY** | `(unique, 0x100113ac, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 91 | `0x3ef934` | **INT_ADD** | `(unique, 0x100175ab, 8)` | `(unique, 0x100175a3, 8), (unique, 0x23700, 8)` | Integer addition |
| 92 | `0x3ef934` | **CAST** | `(unique, 0x100175a3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 93 | `0x3ef934` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100175ab, 8)` | Type cast without changing bit representation |
| 94 | `0x3ef938` | **INT_ADD** | `(unique, 0x100175bb, 8)` | `(unique, 0x100175b3, 8), (unique, 0x23700, 8)` | Integer addition |
| 95 | `0x3ef938` | **CAST** | `(unique, 0x100175b3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 96 | `0x3ef938` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100175bb, 8)` | Type cast without changing bit representation |
| 97 | `0x3ef93c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x3ef93c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3ef93c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ef940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 101 | `0x3ef944` | **CBRANCH** | `` | `(ram, 0x3ef8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ef96c` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 103 | `0x3ef970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x3ef970` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3ef974` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x3ef974` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3ef978` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 108 | `0x3ef978` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3ef97c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 110 | `0x3ef980` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x3ef984` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 112 | `0x3ef98c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x3ef98c` | **CBRANCH** | `` | `(ram, 0x3efa2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3ef98c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ef98c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ef98c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ef990` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 118 | `0x3ef994` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x3ef998` | **CBRANCH** | `` | `(ram, 0x3ef9c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3ef998` | **COPY** | `(unique, 0x10011fc4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 121 | `0x3ef998` | **COPY** | `(unique, 0x10012154, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 122 | `0x3ef9a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x3ef9a4` | **CBRANCH** | `` | `(ram, 0x3efa0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3ef9a8` | **INT_ADD** | `(unique, 0x10016ff1, 8)` | `(unique, 0x10016fe9, 8), (unique, 0x23700, 8)` | Integer addition |
| 125 | `0x3ef9a8` | **CAST** | `(unique, 0x10016fe9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 126 | `0x3ef9a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016ff1, 8)` | Type cast without changing bit representation |
| 127 | `0x3ef9ac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 128 | `0x3ef9b0` | **CBRANCH** | `` | `(ram, 0x3ef9d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ef9b4` | **INT_ADD** | `(unique, 0x10017001, 8)` | `(unique, 0x10016ff9, 8), (unique, 0x23700, 8)` | Integer addition |
| 130 | `0x3ef9b4` | **CAST** | `(unique, 0x10016ff9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 131 | `0x3ef9b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017001, 8)` | Type cast without changing bit representation |
| 132 | `0x3ef9b8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 133 | `0x3ef9bc` | **CBRANCH** | `` | `(ram, 0x3ef9d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3ef9c4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x3ef9cc` | **BRANCH** | `` | `(ram, 0x3efa0c, 1)` | Unconditional jump to target address |
| 136 | `0x3ef9d0` | **INT_ADD** | `(unique, 0x10017011, 8)` | `(unique, 0x10017009, 8), (register, 0x4058, 8)` | Integer addition |
| 137 | `0x3ef9d0` | **CAST** | `(unique, 0x10017009, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 138 | `0x3ef9d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017011, 8)` | Type cast without changing bit representation |
| 139 | `0x3ef9d4` | **INT_ADD** | `(unique, 0x10017021, 8)` | `(unique, 0x10017019, 8), (register, 0x4058, 8)` | Integer addition |
| 140 | `0x3ef9d4` | **CAST** | `(unique, 0x10017019, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 141 | `0x3ef9d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017021, 8)` | Type cast without changing bit representation |
| 142 | `0x3ef9d8` | **INT_ADD** | `(unique, 0x10017031, 8)` | `(unique, 0x10017029, 8), (const, 0x10, 8)` | Integer addition |
| 143 | `0x3ef9d8` | **CAST** | `(unique, 0x10017029, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 144 | `0x3ef9d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017031, 8)` | Type cast without changing bit representation |
| 145 | `0x3ef9dc` | **INT_ADD** | `(unique, 0x10017041, 8)` | `(unique, 0x10017039, 8), (const, 0x10, 8)` | Integer addition |
| 146 | `0x3ef9dc` | **CAST** | `(unique, 0x10017039, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 147 | `0x3ef9dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017041, 8)` | Type cast without changing bit representation |
| 148 | `0x3ef9e0` | **COPY** | `(unique, 0x10011a24, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 149 | `0x3ef9e4` | **LOAD** | `(unique, 0x100062b1, 8)` | `(const, 0x1b1, 4), (unique, 0x10017049, 8)` | Load value from memory address |
| 150 | `0x3ef9e4` | **LOAD** | `(unique, 0x10005ed3, 8)` | `(const, 0x1b1, 4), (unique, 0x10017051, 8)` | Load value from memory address |
| 151 | `0x3ef9e4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ef9e4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ef9e4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a24, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ef9e4` | **LOAD** | `(unique, 0x10006707, 16)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 155 | `0x3ef9e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3ef9e4` | **PTRSUB** | `(unique, 0x1000c684, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3ef9e4` | **PTRADD** | `(unique, 0x1000c68c, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3ef9e4` | **PTRSUB** | `(unique, 0x1000c694, 8)` | `(unique, 0x1000c68c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3ef9e4` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x1000c694, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3ef9e4` | **CAST** | `(unique, 0x10017049, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 161 | `0x3ef9e4` | **CAST** | `(unique, 0x10017051, 8)` | `(unique, 0x1000c684, 8)` | Type cast without changing bit representation |
| 162 | `0x3ef9e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3ef9ec` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 164 | `0x3ef9f4` | **INT_OR** | `(register, 0x5048, 1)` | `(register, 0x5048, 1), (const, 0x80, 1)` | Bitwise OR |
| 165 | `0x3ef9f4` | **INT_OR** | `(register, 0x5049, 1)` | `(register, 0x5049, 1), (const, 0x80, 1)` | Bitwise OR |
| 166 | `0x3ef9f4` | **INT_OR** | `(register, 0x504a, 1)` | `(register, 0x504a, 1), (const, 0x80, 1)` | Bitwise OR |
| 167 | `0x3ef9f4` | **INT_OR** | `(register, 0x504b, 1)` | `(register, 0x504b, 1), (const, 0x80, 1)` | Bitwise OR |
| 168 | `0x3ef9f4` | **INT_OR** | `(register, 0x504c, 1)` | `(register, 0x504c, 1), (const, 0x80, 1)` | Bitwise OR |
| 169 | `0x3ef9f4` | **INT_OR** | `(register, 0x504d, 1)` | `(register, 0x504d, 1), (const, 0x80, 1)` | Bitwise OR |
| 170 | `0x3ef9f4` | **INT_OR** | `(register, 0x504e, 1)` | `(register, 0x504e, 1), (const, 0x80, 1)` | Bitwise OR |
| 171 | `0x3ef9f4` | **INT_OR** | `(register, 0x504f, 1)` | `(register, 0x504f, 1), (const, 0x80, 1)` | Bitwise OR |
| 172 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10006707, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10006707, 16), (const, 0x9, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10006707, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10006707, 16), (const, 0xb, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10006707, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10006707, 16), (const, 0xd, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10006707, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x3ef9f4` | **INT_OR** | `(register, 0x5040, 8)` | `(unique, 0x100067e2, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 180 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 9)` | `(register, 0x5048, 1), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 181 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 10)` | `(register, 0x5049, 1), (register, 0x5040, 9)` | Concatenate two values into a larger one |
| 182 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 11)` | `(register, 0x504a, 1), (register, 0x5040, 10)` | Concatenate two values into a larger one |
| 183 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x504b, 1), (register, 0x5040, 11)` | Concatenate two values into a larger one |
| 184 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 13)` | `(register, 0x504c, 1), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 185 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 14)` | `(register, 0x504d, 1), (register, 0x5040, 13)` | Concatenate two values into a larger one |
| 186 | `0x3ef9f4` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10006707, 16), (const, 0xf, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 15)` | `(register, 0x504e, 1), (register, 0x5040, 14)` | Concatenate two values into a larger one |
| 188 | `0x3ef9f4` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504f, 1), (register, 0x5040, 15)` | Concatenate two values into a larger one |
| 189 | `0x3ef9f4` | **SUBPIECE** | `(unique, 0x100067e2, 8)` | `(unique, 0x10006707, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x3ef9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (unique, 0x10005cd3, 8)` | Store value to memory address |
| 191 | `0x3ef9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100054b4, 8)` | Store value to memory address |
| 192 | `0x3ef9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x5048, 8)` | Store value to memory address |
| 193 | `0x3ef9f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5040, 8)` | Store value to memory address |
| 194 | `0x3ef9f8` | **INT_OR** | `(unique, 0x100054b4, 8)` | `(unique, 0x10005ed3, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 195 | `0x3ef9f8` | **INT_OR** | `(unique, 0x10005cd3, 8)` | `(unique, 0x100062b1, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 196 | `0x3ef9f8` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x3ef9f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3ef9f8` | **PTRADD** | `(unique, 0x10000569, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3ef9f8` | **PTRADD** | `(unique, 0x10000609, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3ef9fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3efa00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x3efa00` | **CBRANCH** | `` | `(ram, 0x3ef9e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3efa04` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x3efa08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x3efa08` | **CBRANCH** | `` | `(ram, 0x3efa24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3efa0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 207 | `0x3efa0c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fc4, 8), (unique, 0x10011fc4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3efa0c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012154, 8), (unique, 0x10012154, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3efa0c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3efa0c` | **COPY** | `(unique, 0x10010974, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 211 | `0x3efa0c` | **COPY** | `(unique, 0x10011394, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 212 | `0x3efa10` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3efa10` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 214 | `0x3efa10` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010974, 8), (unique, 0x1001097c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3efa10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011394, 8), (unique, 0x1001139c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3efa10` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3efa14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 218 | `0x3efa18` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x49f00, 1), (const, 0x80, 1)` | Integer addition |
| 219 | `0x3efa1c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3efa1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 221 | `0x3efa20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x3efa20` | **CBRANCH** | `` | `(ram, 0x3efa10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3efa20` | **COPY** | `(unique, 0x1001097c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 224 | `0x3efa20` | **COPY** | `(unique, 0x1001139c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 225 | `0x3efa24` | **INT_ADD** | `(unique, 0x10017061, 8)` | `(unique, 0x10017059, 8), (unique, 0x23700, 8)` | Integer addition |
| 226 | `0x3efa24` | **CAST** | `(unique, 0x10017059, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 227 | `0x3efa24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017061, 8)` | Type cast without changing bit representation |
| 228 | `0x3efa28` | **INT_ADD** | `(unique, 0x10017071, 8)` | `(unique, 0x10017069, 8), (unique, 0x23700, 8)` | Integer addition |
| 229 | `0x3efa28` | **CAST** | `(unique, 0x10017069, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 230 | `0x3efa28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017071, 8)` | Type cast without changing bit representation |
| 231 | `0x3efa2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x3efa2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3efa2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3efa30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 235 | `0x3efa34` | **CBRANCH** | `` | `(ram, 0x3ef98c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3efa5c` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 237 | `0x3efa60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 238 | `0x3efa60` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3efa64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 240 | `0x3efa64` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x3efa68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 242 | `0x3efa6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 243 | `0x3efa6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3efa70` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x3efa74` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 246 | `0x3efa78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x3efa78` | **CBRANCH** | `` | `(ram, 0x3efb18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3efa78` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3efa78` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3efa78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3efa7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 252 | `0x3efa80` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x3efa84` | **CBRANCH** | `` | `(ram, 0x3efab0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3efa84` | **COPY** | `(unique, 0x10011fbc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 255 | `0x3efa84` | **COPY** | `(unique, 0x1001214c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 256 | `0x3efa90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x3efa90` | **CBRANCH** | `` | `(ram, 0x3efaf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3efa94` | **INT_ADD** | `(unique, 0x10016a29, 8)` | `(unique, 0x10016a21, 8), (unique, 0x23700, 8)` | Integer addition |
| 259 | `0x3efa94` | **CAST** | `(unique, 0x10016a21, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 260 | `0x3efa94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016a29, 8)` | Type cast without changing bit representation |
| 261 | `0x3efa9c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 262 | `0x3efa9c` | **CBRANCH** | `` | `(ram, 0x3efabc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3efaa0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 264 | `0x3efaa0` | **INT_ADD** | `(unique, 0x10016a39, 8)` | `(unique, 0x10016a31, 8), (unique, 0x8800, 8)` | Integer addition |
| 265 | `0x3efaa0` | **CAST** | `(unique, 0x10016a31, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 266 | `0x3efaa0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016a39, 8)` | Type cast without changing bit representation |
| 267 | `0x3efaa4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 268 | `0x3efaa8` | **CBRANCH** | `` | `(ram, 0x3efabc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3efab0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x3efab8` | **BRANCH** | `` | `(ram, 0x3efaf8, 1)` | Unconditional jump to target address |
| 271 | `0x3efabc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 272 | `0x3efabc` | **INT_ADD** | `(unique, 0x10016a49, 8)` | `(unique, 0x10016a41, 8), (unique, 0x8800, 8)` | Integer addition |
| 273 | `0x3efabc` | **CAST** | `(unique, 0x10016a41, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 274 | `0x3efabc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016a49, 8)` | Type cast without changing bit representation |
| 275 | `0x3efac0` | **INT_ADD** | `(unique, 0x10016a59, 8)` | `(unique, 0x10016a51, 8), (register, 0x4058, 8)` | Integer addition |
| 276 | `0x3efac0` | **CAST** | `(unique, 0x10016a51, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 277 | `0x3efac0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016a59, 8)` | Type cast without changing bit representation |
| 278 | `0x3efac4` | **INT_ADD** | `(unique, 0x10016a69, 8)` | `(unique, 0x10016a61, 8), (const, 0x8, 8)` | Integer addition |
| 279 | `0x3efac4` | **CAST** | `(unique, 0x10016a61, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 280 | `0x3efac4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016a69, 8)` | Type cast without changing bit representation |
| 281 | `0x3efac8` | **INT_ADD** | `(unique, 0x10016a79, 8)` | `(unique, 0x10016a71, 8), (const, 0x10, 8)` | Integer addition |
| 282 | `0x3efac8` | **CAST** | `(unique, 0x10016a71, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 283 | `0x3efac8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016a79, 8)` | Type cast without changing bit representation |
| 284 | `0x3efacc` | **COPY** | `(unique, 0x10011a1c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 285 | `0x3efad0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3efad0` | **LOAD** | `(unique, 0x10003b52, 8)` | `(const, 0x1b1, 4), (unique, 0x10016a81, 8)` | Load value from memory address |
| 287 | `0x3efad0` | **LOAD** | `(unique, 0x10005edb, 8)` | `(const, 0x1b1, 4), (unique, 0x10016ac1, 8)` | Load value from memory address |
| 288 | `0x3efad0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3efad0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3efad0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a1c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3efad0` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10003b52, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x3efad0` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000e828, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x3efad0` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000e830, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x3efad0` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000e838, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x3efad0` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000e840, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x3efad0` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000e848, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x3efad0` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000e850, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x3efad0` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000e858, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x3efad0` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10005edb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x3efad0` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000e860, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x3efad0` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000e868, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x3efad0` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000e870, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x3efad0` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000e878, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x3efad0` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000e880, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x3efad0` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000e888, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x3efad0` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000e890, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e828, 8)` | `(unique, 0x10016a89, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e830, 8)` | `(unique, 0x10016a91, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e838, 8)` | `(unique, 0x10016a99, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e840, 8)` | `(unique, 0x10016aa1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e848, 8)` | `(unique, 0x10016aa9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e850, 8)` | `(unique, 0x10016ab1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e858, 8)` | `(unique, 0x10016ab9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e860, 8)` | `(unique, 0x10016ac9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e868, 8)` | `(unique, 0x10016ad1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e870, 8)` | `(unique, 0x10016ad9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 317 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e878, 8)` | `(unique, 0x10016ae1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e880, 8)` | `(unique, 0x10016ae9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e888, 8)` | `(unique, 0x10016af1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x3efad0` | **INT_RIGHT** | `(unique, 0x1000e890, 8)` | `(unique, 0x10016af9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x3efad0` | **CAST** | `(unique, 0x10016a81, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 322 | `0x3efad0` | **CAST** | `(unique, 0x10016a89, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 323 | `0x3efad0` | **CAST** | `(unique, 0x10016a91, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 324 | `0x3efad0` | **CAST** | `(unique, 0x10016a99, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 325 | `0x3efad0` | **CAST** | `(unique, 0x10016aa1, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 326 | `0x3efad0` | **CAST** | `(unique, 0x10016aa9, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 327 | `0x3efad0` | **CAST** | `(unique, 0x10016ab1, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 328 | `0x3efad0` | **CAST** | `(unique, 0x10016ab9, 8)` | `(unique, 0x10003b52, 8)` | Type cast without changing bit representation |
| 329 | `0x3efad0` | **CAST** | `(unique, 0x10016ac1, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 330 | `0x3efad0` | **CAST** | `(unique, 0x10016ac9, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 331 | `0x3efad0` | **CAST** | `(unique, 0x10016ad1, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 332 | `0x3efad0` | **CAST** | `(unique, 0x10016ad9, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 333 | `0x3efad0` | **CAST** | `(unique, 0x10016ae1, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 334 | `0x3efad0` | **CAST** | `(unique, 0x10016ae9, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 335 | `0x3efad0` | **CAST** | `(unique, 0x10016af1, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 336 | `0x3efad0` | **CAST** | `(unique, 0x10016af9, 8)` | `(unique, 0x10005edb, 8)` | Type cast without changing bit representation |
| 337 | `0x3efad4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3efad8` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 339 | `0x3efae4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3efae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b01, 8), (unique, 0x100038ec, 8)` | Store value to memory address |
| 341 | `0x3efae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b09, 8), (unique, 0x10002bd5, 8)` | Store value to memory address |
| 342 | `0x3efae4` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x3efae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b11, 8), (unique, 0x10005c8d, 8)` | Store value to memory address |
| 344 | `0x3efae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b19, 8), (unique, 0x1000546e, 8)` | Store value to memory address |
| 345 | `0x3efae4` | **PTRADD** | `(unique, 0x10000559, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3efae4` | **INT_LEFT** | `(unique, 0x10002bdf, 3)` | `(unique, 0x1000be9c, 3), (const, 0x8, 4)` | Left bit shift |
| 347 | `0x3efae4` | **PIECE** | `(unique, 0x10002be2, 4)` | `(register, 0x5001, 1), (unique, 0x10002bdf, 3)` | Concatenate two values into a larger one |
| 348 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x10002be6, 5)` | `(unique, 0x10002be2, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x3efae4` | **PIECE** | `(unique, 0x10002beb, 6)` | `(register, 0x5002, 1), (unique, 0x10002be6, 5)` | Concatenate two values into a larger one |
| 350 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x10002bf1, 7)` | `(unique, 0x10002beb, 6)` | Zero-extend integer to a larger bit-width |
| 351 | `0x3efae4` | **PIECE** | `(unique, 0x10002bd5, 8)` | `(register, 0x5003, 1), (unique, 0x10002bf1, 7)` | Concatenate two values into a larger one |
| 352 | `0x3efae4` | **INT_LEFT** | `(unique, 0x100038f6, 3)` | `(unique, 0x1000bea1, 3), (const, 0x8, 4)` | Left bit shift |
| 353 | `0x3efae4` | **PIECE** | `(unique, 0x100038f9, 4)` | `(register, 0x5005, 1), (unique, 0x100038f6, 3)` | Concatenate two values into a larger one |
| 354 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x100038fd, 5)` | `(unique, 0x100038f9, 4)` | Zero-extend integer to a larger bit-width |
| 355 | `0x3efae4` | **PIECE** | `(unique, 0x10003902, 6)` | `(register, 0x5006, 1), (unique, 0x100038fd, 5)` | Concatenate two values into a larger one |
| 356 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x10003908, 7)` | `(unique, 0x10003902, 6)` | Zero-extend integer to a larger bit-width |
| 357 | `0x3efae4` | **PIECE** | `(unique, 0x100038ec, 8)` | `(register, 0x5007, 1), (unique, 0x10003908, 7)` | Concatenate two values into a larger one |
| 358 | `0x3efae4` | **INT_LEFT** | `(unique, 0x10005478, 3)` | `(unique, 0x1000bea6, 3), (const, 0x8, 4)` | Left bit shift |
| 359 | `0x3efae4` | **PIECE** | `(unique, 0x1000547b, 4)` | `(register, 0x5021, 1), (unique, 0x10005478, 3)` | Concatenate two values into a larger one |
| 360 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000547f, 5)` | `(unique, 0x1000547b, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x3efae4` | **PIECE** | `(unique, 0x10005484, 6)` | `(register, 0x5022, 1), (unique, 0x1000547f, 5)` | Concatenate two values into a larger one |
| 362 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000548a, 7)` | `(unique, 0x10005484, 6)` | Zero-extend integer to a larger bit-width |
| 363 | `0x3efae4` | **PIECE** | `(unique, 0x1000546e, 8)` | `(register, 0x5023, 1), (unique, 0x1000548a, 7)` | Concatenate two values into a larger one |
| 364 | `0x3efae4` | **INT_LEFT** | `(unique, 0x10005c97, 3)` | `(unique, 0x1000beab, 3), (const, 0x8, 4)` | Left bit shift |
| 365 | `0x3efae4` | **PIECE** | `(unique, 0x10005c9a, 4)` | `(register, 0x5025, 1), (unique, 0x10005c97, 3)` | Concatenate two values into a larger one |
| 366 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x10005c9e, 5)` | `(unique, 0x10005c9a, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x3efae4` | **PIECE** | `(unique, 0x10005ca3, 6)` | `(register, 0x5026, 1), (unique, 0x10005c9e, 5)` | Concatenate two values into a larger one |
| 368 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x10005ca9, 7)` | `(unique, 0x10005ca3, 6)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3efae4` | **PIECE** | `(unique, 0x10005c8d, 8)` | `(register, 0x5027, 1), (unique, 0x10005ca9, 7)` | Concatenate two values into a larger one |
| 370 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000be9c, 3)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 371 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000bea1, 3)` | `(register, 0x5004, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000bea6, 3)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3efae4` | **INT_ZEXT** | `(unique, 0x1000beab, 3)` | `(register, 0x5024, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x3efae4` | **CAST** | `(unique, 0x10016b01, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 375 | `0x3efae4` | **CAST** | `(unique, 0x10016b09, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 376 | `0x3efae4` | **CAST** | `(unique, 0x10016b11, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 377 | `0x3efae4` | **CAST** | `(unique, 0x10016b19, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 378 | `0x3efae8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3efaec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x3efaec` | **CBRANCH** | `` | `(ram, 0x3efad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 381 | `0x3efaf0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x3efaf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x3efaf4` | **CBRANCH** | `` | `(ram, 0x3efb10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3efaf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 385 | `0x3efaf8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fbc, 8), (unique, 0x10011fbc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3efaf8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001214c, 8), (unique, 0x1001214c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3efaf8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3efaf8` | **COPY** | `(unique, 0x10010964, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 389 | `0x3efaf8` | **COPY** | `(unique, 0x10011384, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 390 | `0x3efafc` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3efafc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 392 | `0x3efafc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010964, 8), (unique, 0x1001096c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3efafc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011384, 8), (unique, 0x1001138c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3efafc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3efb00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 396 | `0x3efb04` | **INT_LEFT** | `(unique, 0x74b00, 2)` | `(unique, 0x1000aa05, 2), (const, 0x8, 4)` | Left bit shift |
| 397 | `0x3efb08` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x3efb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b21, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 399 | `0x3efb08` | **INT_ZEXT** | `(unique, 0x1000aa05, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x3efb08` | **CAST** | `(unique, 0x10016b21, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 401 | `0x3efb0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 402 | `0x3efb0c` | **CBRANCH** | `` | `(ram, 0x3efafc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3efb0c` | **COPY** | `(unique, 0x1001096c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 404 | `0x3efb0c` | **COPY** | `(unique, 0x1001138c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 405 | `0x3efb10` | **INT_ADD** | `(unique, 0x10016b31, 8)` | `(unique, 0x10016b29, 8), (unique, 0x23700, 8)` | Integer addition |
| 406 | `0x3efb10` | **CAST** | `(unique, 0x10016b29, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 407 | `0x3efb10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016b31, 8)` | Type cast without changing bit representation |
| 408 | `0x3efb14` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 409 | `0x3efb14` | **INT_ADD** | `(unique, 0x10016b41, 8)` | `(unique, 0x10016b39, 8), (unique, 0x8800, 8)` | Integer addition |
| 410 | `0x3efb14` | **CAST** | `(unique, 0x10016b39, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 411 | `0x3efb14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016b41, 8)` | Type cast without changing bit representation |
| 412 | `0x3efb18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 413 | `0x3efb18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3efb18` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3efb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 416 | `0x3efb20` | **CBRANCH** | `` | `(ram, 0x3efa78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x3efb48` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 418 | `0x3efb4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 419 | `0x3efb4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 420 | `0x3efb50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 421 | `0x3efb50` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3efb54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 423 | `0x3efb54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x3efb58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 425 | `0x3efb5c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x3efb60` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 427 | `0x3efb68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x3efb68` | **CBRANCH** | `` | `(ram, 0x3efc3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3efb68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3efb68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3efb68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3efb6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 433 | `0x3efb70` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x3efb74` | **CBRANCH** | `` | `(ram, 0x3efba0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 435 | `0x3efb74` | **COPY** | `(unique, 0x10011fb4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 436 | `0x3efb74` | **COPY** | `(unique, 0x10012144, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 437 | `0x3efb80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 438 | `0x3efb80` | **CBRANCH** | `` | `(ram, 0x3efc18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3efb84` | **INT_ADD** | `(unique, 0x1001615d, 8)` | `(unique, 0x10016155, 8), (unique, 0x23700, 8)` | Integer addition |
| 440 | `0x3efb84` | **CAST** | `(unique, 0x10016155, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 441 | `0x3efb84` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001615d, 8)` | Type cast without changing bit representation |
| 442 | `0x3efb8c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 443 | `0x3efb8c` | **CBRANCH** | `` | `(ram, 0x3efbac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 444 | `0x3efb90` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 445 | `0x3efb90` | **INT_ADD** | `(unique, 0x1001616d, 8)` | `(unique, 0x10016165, 8), (unique, 0x8800, 8)` | Integer addition |
| 446 | `0x3efb90` | **CAST** | `(unique, 0x10016165, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 447 | `0x3efb90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001616d, 8)` | Type cast without changing bit representation |
| 448 | `0x3efb94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 449 | `0x3efb98` | **CBRANCH** | `` | `(ram, 0x3efbac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3efba0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 451 | `0x3efba8` | **BRANCH** | `` | `(ram, 0x3efc18, 1)` | Unconditional jump to target address |
| 452 | `0x3efbac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 453 | `0x3efbac` | **INT_ADD** | `(unique, 0x1001617d, 8)` | `(unique, 0x10016175, 8), (unique, 0x8800, 8)` | Integer addition |
| 454 | `0x3efbac` | **CAST** | `(unique, 0x10016175, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 455 | `0x3efbac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001617d, 8)` | Type cast without changing bit representation |
| 456 | `0x3efbb0` | **INT_ADD** | `(unique, 0x1001618d, 8)` | `(unique, 0x10016185, 8), (register, 0x4058, 8)` | Integer addition |
| 457 | `0x3efbb0` | **CAST** | `(unique, 0x10016185, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 458 | `0x3efbb0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001618d, 8)` | Type cast without changing bit representation |
| 459 | `0x3efbb4` | **INT_ADD** | `(unique, 0x1001619d, 8)` | `(unique, 0x10016195, 8), (const, 0x8, 8)` | Integer addition |
| 460 | `0x3efbb4` | **CAST** | `(unique, 0x10016195, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 461 | `0x3efbb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001619d, 8)` | Type cast without changing bit representation |
| 462 | `0x3efbb8` | **INT_ADD** | `(unique, 0x100161ad, 8)` | `(unique, 0x100161a5, 8), (const, 0x10, 8)` | Integer addition |
| 463 | `0x3efbb8` | **CAST** | `(unique, 0x100161a5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 464 | `0x3efbb8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100161ad, 8)` | Type cast without changing bit representation |
| 465 | `0x3efbbc` | **COPY** | `(unique, 0x10011a14, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 466 | `0x3efbc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x3efbc0` | **LOAD** | `(unique, 0x10005ee3, 8)` | `(const, 0x1b1, 4), (unique, 0x100161b5, 8)` | Load value from memory address |
| 468 | `0x3efbc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100161bd, 8)` | Load value from memory address |
| 469 | `0x3efbc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3efbc0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3efbc0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a14, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3efbc0` | **CAST** | `(unique, 0x100161b5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 473 | `0x3efbc0` | **CAST** | `(unique, 0x100161bd, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 474 | `0x3efbc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x3efbc8` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 476 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10005ee3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000e898, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000e8a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000e8a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000e8b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000e8b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 482 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000e8c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x3efbcc` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000e8c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e898, 8)` | `(unique, 0x100161c5, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8a0, 8)` | `(unique, 0x100161cd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 486 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8a8, 8)` | `(unique, 0x100161d5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8b0, 8)` | `(unique, 0x100161dd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8b8, 8)` | `(unique, 0x100161e5, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 489 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8c0, 8)` | `(unique, 0x100161ed, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 490 | `0x3efbcc` | **INT_RIGHT** | `(unique, 0x1000e8c8, 8)` | `(unique, 0x100161f5, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x3efbcc` | **CAST** | `(unique, 0x100161c5, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 492 | `0x3efbcc` | **CAST** | `(unique, 0x100161cd, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 493 | `0x3efbcc` | **CAST** | `(unique, 0x100161d5, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 494 | `0x3efbcc` | **CAST** | `(unique, 0x100161dd, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 495 | `0x3efbcc` | **CAST** | `(unique, 0x100161e5, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 496 | `0x3efbcc` | **CAST** | `(unique, 0x100161ed, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 497 | `0x3efbcc` | **CAST** | `(unique, 0x100161f5, 8)` | `(unique, 0x10005ee3, 8)` | Type cast without changing bit representation |
| 498 | `0x3efbd0` | **INT_SEXT** | `(register, 0x5040, 2)` | `(register, 0x4800, 1)` | Sign-extend integer to a larger bit-width |
| 499 | `0x3efbd0` | **INT_SEXT** | `(register, 0x5042, 2)` | `(register, 0x4801, 1)` | Sign-extend integer to a larger bit-width |
| 500 | `0x3efbd0` | **INT_SEXT** | `(register, 0x5044, 2)` | `(register, 0x4802, 1)` | Sign-extend integer to a larger bit-width |
| 501 | `0x3efbd0` | **INT_SEXT** | `(register, 0x5046, 2)` | `(register, 0x4803, 1)` | Sign-extend integer to a larger bit-width |
| 502 | `0x3efbd0` | **INT_SEXT** | `(register, 0x5048, 2)` | `(register, 0x4804, 1)` | Sign-extend integer to a larger bit-width |
| 503 | `0x3efbd0` | **INT_SEXT** | `(register, 0x504a, 2)` | `(register, 0x4805, 1)` | Sign-extend integer to a larger bit-width |
| 504 | `0x3efbd0` | **INT_SEXT** | `(register, 0x504c, 2)` | `(register, 0x4806, 1)` | Sign-extend integer to a larger bit-width |
| 505 | `0x3efbd0` | **INT_SEXT** | `(register, 0x504e, 2)` | `(register, 0x4807, 1)` | Sign-extend integer to a larger bit-width |
| 506 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 507 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000e8d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000e8d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000e8e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000e8e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000e8f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000e8f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x3efbd0` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000e900, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 514 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8d0, 8)` | `(unique, 0x100161fd, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 515 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8d8, 8)` | `(unique, 0x10016205, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8e0, 8)` | `(unique, 0x1001620d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8e8, 8)` | `(unique, 0x10016215, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8f0, 8)` | `(unique, 0x1001621d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e8f8, 8)` | `(unique, 0x10016225, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x3efbd0` | **INT_RIGHT** | `(unique, 0x1000e900, 8)` | `(unique, 0x1001622d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 521 | `0x3efbd0` | **CAST** | `(unique, 0x100161fd, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 522 | `0x3efbd0` | **CAST** | `(unique, 0x10016205, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 523 | `0x3efbd0` | **CAST** | `(unique, 0x1001620d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 524 | `0x3efbd0` | **CAST** | `(unique, 0x10016215, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 525 | `0x3efbd0` | **CAST** | `(unique, 0x1001621d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 526 | `0x3efbd0` | **CAST** | `(unique, 0x10016225, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 527 | `0x3efbd0` | **CAST** | `(unique, 0x1001622d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 528 | `0x3efbd4` | **INT_MULT** | `(unique, 0x1000b837, 2)` | `(unique, 0x100042ca, 2), (const, 0x100, 2)` | Integer multiplication |
| 529 | `0x3efbd4` | **INT_MULT** | `(unique, 0x1000b83b, 2)` | `(unique, 0x100055b2, 2), (const, 0x100, 2)` | Integer multiplication |
| 530 | `0x3efbd4` | **INT_MULT** | `(unique, 0x1000b109, 2)` | `(unique, 0x100056a6, 2), (const, 0x100, 2)` | Integer multiplication |
| 531 | `0x3efbd4` | **INT_SEXT** | `(unique, 0x100042ca, 2)` | `(register, 0x4800, 1)` | Sign-extend integer to a larger bit-width |
| 532 | `0x3efbd4` | **INT_SEXT** | `(unique, 0x100055b2, 2)` | `(register, 0x4801, 1)` | Sign-extend integer to a larger bit-width |
| 533 | `0x3efbd4` | **INT_SEXT** | `(unique, 0x100055d2, 2)` | `(register, 0x4802, 1)` | Sign-extend integer to a larger bit-width |
| 534 | `0x3efbd4` | **INT_SEXT** | `(unique, 0x100056a6, 2)` | `(register, 0x4803, 1)` | Sign-extend integer to a larger bit-width |
| 535 | `0x3efbd4` | **INT_MULT** | `(register, 0x5068, 2)` | `(unique, 0x100055d2, 2), (const, 0x100, 2)` | Integer multiplication |
| 536 | `0x3efbd8` | **INT_MULT** | `(unique, 0x1000b847, 2)` | `(register, 0x5040, 2), (const, 0x100, 2)` | Integer multiplication |
| 537 | `0x3efbd8` | **INT_MULT** | `(unique, 0x1000b84b, 2)` | `(register, 0x5042, 2), (const, 0x100, 2)` | Integer multiplication |
| 538 | `0x3efbd8` | **INT_MULT** | `(unique, 0x1000b111, 2)` | `(register, 0x5046, 2), (const, 0x100, 2)` | Integer multiplication |
| 539 | `0x3efbd8` | **INT_MULT** | `(register, 0x5088, 2)` | `(register, 0x5044, 2), (const, 0x100, 2)` | Integer multiplication |
| 540 | `0x3efbe0` | **INT_MULT** | `(unique, 0x1000beb4, 2)` | `(register, 0x5048, 2), (const, 0x100, 2)` | Integer multiplication |
| 541 | `0x3efbe0` | **INT_MULT** | `(unique, 0x1000beb8, 2)` | `(register, 0x504a, 2), (const, 0x100, 2)` | Integer multiplication |
| 542 | `0x3efbe0` | **INT_MULT** | `(unique, 0x1000bebc, 2)` | `(register, 0x504c, 2), (const, 0x100, 2)` | Integer multiplication |
| 543 | `0x3efbe0` | **INT_MULT** | `(unique, 0x1000bec0, 2)` | `(register, 0x504e, 2), (const, 0x100, 2)` | Integer multiplication |
| 544 | `0x3efbe4` | **INT_ADD** | `(register, 0x5060, 2)` | `(unique, 0x1000b837, 2), (const, 0x8000, 2)` | Integer addition |
| 545 | `0x3efbe4` | **INT_ADD** | `(register, 0x5064, 2)` | `(unique, 0x1000b83b, 2), (const, 0x8000, 2)` | Integer addition |
| 546 | `0x3efbe4` | **INT_ADD** | `(register, 0x5068, 2)` | `(register, 0x5068, 2), (const, 0x8000, 2)` | Integer addition |
| 547 | `0x3efbe4` | **INT_ADD** | `(register, 0x506c, 2)` | `(unique, 0x1000b109, 2), (const, 0x8000, 2)` | Integer addition |
| 548 | `0x3efbe8` | **INT_ADD** | `(register, 0x5080, 2)` | `(unique, 0x1000b847, 2), (const, 0x8000, 2)` | Integer addition |
| 549 | `0x3efbe8` | **INT_ADD** | `(register, 0x5084, 2)` | `(unique, 0x1000b84b, 2), (const, 0x8000, 2)` | Integer addition |
| 550 | `0x3efbe8` | **INT_ADD** | `(register, 0x5088, 2)` | `(register, 0x5088, 2), (const, 0x8000, 2)` | Integer addition |
| 551 | `0x3efbe8` | **INT_ADD** | `(register, 0x508c, 2)` | `(unique, 0x1000b111, 2), (const, 0x8000, 2)` | Integer addition |
| 552 | `0x3efbec` | **INT_ADD** | `(unique, 0x100042cc, 2)` | `(unique, 0x100044d8, 2), (const, 0x8000, 2)` | Integer addition |
| 553 | `0x3efbec` | **INT_ADD** | `(unique, 0x100055d4, 2)` | `(unique, 0x10005678, 2), (const, 0x8000, 2)` | Integer addition |
| 554 | `0x3efbec` | **INT_ADD** | `(unique, 0x100056bc, 2)` | `(unique, 0x1000575e, 2), (const, 0x8000, 2)` | Integer addition |
| 555 | `0x3efbec` | **INT_ADD** | `(unique, 0x10005d52, 2)` | `(unique, 0x10005dd9, 2), (const, 0x8000, 2)` | Integer addition |
| 556 | `0x3efbec` | **INT_MULT** | `(unique, 0x100044d8, 2)` | `(unique, 0x1000c2ec, 2), (const, 0x100, 2)` | Integer multiplication |
| 557 | `0x3efbec` | **INT_MULT** | `(unique, 0x10005678, 2)` | `(unique, 0x1000c2ee, 2), (const, 0x100, 2)` | Integer multiplication |
| 558 | `0x3efbec` | **INT_MULT** | `(unique, 0x1000575e, 2)` | `(unique, 0x1000c2f0, 2), (const, 0x100, 2)` | Integer multiplication |
| 559 | `0x3efbec` | **INT_MULT** | `(unique, 0x10005dd9, 2)` | `(unique, 0x1000c2f2, 2), (const, 0x100, 2)` | Integer multiplication |
| 560 | `0x3efbec` | **INT_ZEXT** | `(unique, 0x1000c2ec, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x3efbec` | **INT_ZEXT** | `(unique, 0x1000c2ee, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 562 | `0x3efbec` | **INT_ZEXT** | `(unique, 0x1000c2f0, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x3efbec` | **INT_ZEXT** | `(unique, 0x1000c2f2, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x3efbf0` | **INT_ADD** | `(register, 0x5040, 2)` | `(unique, 0x1000beb4, 2), (const, 0x8000, 2)` | Integer addition |
| 565 | `0x3efbf0` | **INT_ADD** | `(register, 0x5044, 2)` | `(unique, 0x1000beb8, 2), (const, 0x8000, 2)` | Integer addition |
| 566 | `0x3efbf0` | **INT_ADD** | `(register, 0x5048, 2)` | `(unique, 0x1000bebc, 2), (const, 0x8000, 2)` | Integer addition |
| 567 | `0x3efbf0` | **INT_ADD** | `(register, 0x504c, 2)` | `(unique, 0x1000bec0, 2), (const, 0x8000, 2)` | Integer addition |
| 568 | `0x3efbf4` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5064, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 569 | `0x3efbf4` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x5068, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 570 | `0x3efbf4` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x506c, 2), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 571 | `0x3efbf8` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5084, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 572 | `0x3efbf8` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5088, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 573 | `0x3efbf8` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x508c, 2), (register, 0x5080, 6)` | Concatenate two values into a larger one |
| 574 | `0x3efbfc` | **PIECE** | `(register, 0x5060, 10)` | `(register, 0x5068, 2), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 575 | `0x3efbfc` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x506a, 2), (register, 0x5060, 10)` | Concatenate two values into a larger one |
| 576 | `0x3efbfc` | **PIECE** | `(register, 0x5060, 14)` | `(register, 0x506c, 2), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 577 | `0x3efbfc` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506e, 2), (register, 0x5060, 14)` | Concatenate two values into a larger one |
| 578 | `0x3efbfc` | **COPY** | `(register, 0x506e, 2)` | `(unique, 0x10005d52, 2)` | Direct copy/assignment of a value |
| 579 | `0x3efbfc` | **COPY** | `(register, 0x506c, 2)` | `(unique, 0x100056bc, 2)` | Direct copy/assignment of a value |
| 580 | `0x3efbfc` | **COPY** | `(register, 0x506a, 2)` | `(unique, 0x100055d4, 2)` | Direct copy/assignment of a value |
| 581 | `0x3efbfc` | **COPY** | `(register, 0x5068, 2)` | `(unique, 0x100042cc, 2)` | Direct copy/assignment of a value |
| 582 | `0x3efc00` | **PIECE** | `(register, 0x5080, 10)` | `(register, 0x5088, 2), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 583 | `0x3efc00` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x508a, 2), (register, 0x5080, 10)` | Concatenate two values into a larger one |
| 584 | `0x3efc00` | **PIECE** | `(register, 0x5080, 14)` | `(register, 0x508c, 2), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 585 | `0x3efc00` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508e, 2), (register, 0x5080, 14)` | Concatenate two values into a larger one |
| 586 | `0x3efc00` | **COPY** | `(register, 0x508e, 2)` | `(register, 0x504c, 2)` | Direct copy/assignment of a value |
| 587 | `0x3efc00` | **COPY** | `(register, 0x508c, 2)` | `(register, 0x5048, 2)` | Direct copy/assignment of a value |
| 588 | `0x3efc00` | **COPY** | `(register, 0x508a, 2)` | `(register, 0x5044, 2)` | Direct copy/assignment of a value |
| 589 | `0x3efc00` | **COPY** | `(register, 0x5088, 2)` | `(register, 0x5040, 2)` | Direct copy/assignment of a value |
| 590 | `0x3efc04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3efc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016235, 8), (register, 0x5068, 8)` | Store value to memory address |
| 592 | `0x3efc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001623d, 8), (register, 0x5060, 8)` | Store value to memory address |
| 593 | `0x3efc04` | **PTRADD** | `(unique, 0x10000661, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x3efc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016245, 8), (register, 0x5088, 8)` | Store value to memory address |
| 595 | `0x3efc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001624d, 8), (register, 0x5080, 8)` | Store value to memory address |
| 596 | `0x3efc04` | **PTRADD** | `(unique, 0x100006b9, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x3efc04` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x3efc04` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x3efc04` | **CAST** | `(unique, 0x10016235, 8)` | `(unique, 0x10000661, 8)` | Type cast without changing bit representation |
| 600 | `0x3efc04` | **CAST** | `(unique, 0x1001623d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 601 | `0x3efc04` | **CAST** | `(unique, 0x10016245, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 602 | `0x3efc04` | **CAST** | `(unique, 0x1001624d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 603 | `0x3efc08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x3efc0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x3efc0c` | **CBRANCH** | `` | `(ram, 0x3efbc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 606 | `0x3efc10` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x3efc14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 608 | `0x3efc14` | **CBRANCH** | `` | `(ram, 0x3efc34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x3efc18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 610 | `0x3efc18` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fb4, 8), (unique, 0x10011fb4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3efc18` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012144, 8), (unique, 0x10012144, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3efc18` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3efc18` | **COPY** | `(unique, 0x10010954, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 614 | `0x3efc18` | **COPY** | `(unique, 0x10011374, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 615 | `0x3efc1c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x3efc1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 617 | `0x3efc1c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010954, 8), (unique, 0x1001095c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3efc1c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011374, 8), (unique, 0x1001137c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3efc1c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3efc20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 621 | `0x3efc24` | **INT_MULT** | `(unique, 0x1000aa27, 2)` | `(unique, 0x1000aa2b, 2), (const, 0x100, 2)` | Integer multiplication |
| 622 | `0x3efc28` | **INT_ADD** | `(unique, 0x74b00, 2)` | `(unique, 0x1000aa27, 2), (const, 0x8000, 2)` | Integer addition |
| 623 | `0x3efc2c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3efc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016255, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 625 | `0x3efc2c` | **INT_ZEXT** | `(unique, 0x1000aa2b, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 626 | `0x3efc2c` | **CAST** | `(unique, 0x10016255, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 627 | `0x3efc30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 628 | `0x3efc30` | **CBRANCH** | `` | `(ram, 0x3efc1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 629 | `0x3efc30` | **COPY** | `(unique, 0x1001095c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 630 | `0x3efc30` | **COPY** | `(unique, 0x1001137c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 631 | `0x3efc34` | **INT_ADD** | `(unique, 0x10016265, 8)` | `(unique, 0x1001625d, 8), (unique, 0x23700, 8)` | Integer addition |
| 632 | `0x3efc34` | **CAST** | `(unique, 0x1001625d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 633 | `0x3efc34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016265, 8)` | Type cast without changing bit representation |
| 634 | `0x3efc38` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 635 | `0x3efc38` | **INT_ADD** | `(unique, 0x10016275, 8)` | `(unique, 0x1001626d, 8), (unique, 0x8800, 8)` | Integer addition |
| 636 | `0x3efc38` | **CAST** | `(unique, 0x1001626d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 637 | `0x3efc38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016275, 8)` | Type cast without changing bit representation |
| 638 | `0x3efc3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 639 | `0x3efc3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3efc3c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3efc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 642 | `0x3efc44` | **CBRANCH** | `` | `(ram, 0x3efb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3efc6c` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 644 | `0x3efc70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 645 | `0x3efc70` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3efc74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 647 | `0x3efc74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 648 | `0x3efc78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 649 | `0x3efc7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 650 | `0x3efc80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 651 | `0x3efc80` | **CBRANCH** | `` | `(ram, 0x3efcac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3efc80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3efc80` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3efc80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3efc80` | **COPY** | `(unique, 0x100103cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 656 | `0x3efc80` | **COPY** | `(unique, 0x10010dcc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 657 | `0x3efc80` | **COPY** | `(unique, 0x10011bb8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 658 | `0x3efc90` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x3efc90` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 660 | `0x3efc90` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100103c4, 8), (unique, 0x100103cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3efc90` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010dc4, 8), (unique, 0x10010dcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3efc90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bb4, 4), (unique, 0x10011bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3efc94` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 664 | `0x3efc98` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x18, 4)` | Left bit shift |
| 665 | `0x3efc98` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 666 | `0x3efc9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 667 | `0x3efc9c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x3efca0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 669 | `0x3efca0` | **CBRANCH** | `` | `(ram, 0x3efc90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 670 | `0x3efca0` | **COPY** | `(unique, 0x100103c4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 671 | `0x3efca0` | **COPY** | `(unique, 0x10010dc4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 672 | `0x3efca0` | **COPY** | `(unique, 0x10011bb4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 673 | `0x3efca4` | **INT_ADD** | `(unique, 0x1001599d, 8)` | `(unique, 0x10015995, 8), (unique, 0x23700, 8)` | Integer addition |
| 674 | `0x3efca4` | **CAST** | `(unique, 0x10015995, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 675 | `0x3efca4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001599d, 8)` | Type cast without changing bit representation |
| 676 | `0x3efca8` | **INT_ADD** | `(unique, 0x100159b5, 8)` | `(unique, 0x100159ad, 8), (unique, 0x100159a5, 8)` | Integer addition |
| 677 | `0x3efca8` | **INT_MULT** | `(unique, 0x100159a5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 678 | `0x3efca8` | **CAST** | `(unique, 0x100159ad, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 679 | `0x3efca8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100159b5, 8)` | Type cast without changing bit representation |
| 680 | `0x3efcac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 681 | `0x3efcac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3efcac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x3efcb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 684 | `0x3efcb4` | **CBRANCH** | `` | `(ram, 0x3efc80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x3efcdc` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 686 | `0x3efce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x3efce0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 688 | `0x3efce4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 689 | `0x3efce4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 690 | `0x3efce8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 691 | `0x3efcec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 692 | `0x3efcf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x3efcf0` | **CBRANCH** | `` | `(ram, 0x3efd20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 694 | `0x3efcf0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x3efcf0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3efcf0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3efcf0` | **COPY** | `(unique, 0x100103bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 698 | `0x3efcf0` | **COPY** | `(unique, 0x10010dbc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 699 | `0x3efcf0` | **COPY** | `(unique, 0x10011bc0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 700 | `0x3efd00` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x3efd00` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 702 | `0x3efd00` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100103b4, 8), (unique, 0x100103bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x3efd00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010db4, 8), (unique, 0x10010dbc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3efd00` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bbc, 4), (unique, 0x10011bc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x3efd04` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 706 | `0x3efd08` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x18, 4)` | Left bit shift |
| 707 | `0x3efd08` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 708 | `0x3efd0c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 709 | `0x3efd10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 710 | `0x3efd10` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x3efd14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 712 | `0x3efd14` | **CBRANCH** | `` | `(ram, 0x3efd00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 713 | `0x3efd14` | **COPY** | `(unique, 0x100103b4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 714 | `0x3efd14` | **COPY** | `(unique, 0x10010db4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 715 | `0x3efd14` | **COPY** | `(unique, 0x10011bbc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 716 | `0x3efd18` | **INT_ADD** | `(unique, 0x10014fad, 8)` | `(unique, 0x10014fa5, 8), (unique, 0x23700, 8)` | Integer addition |
| 717 | `0x3efd18` | **CAST** | `(unique, 0x10014fa5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 718 | `0x3efd18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014fad, 8)` | Type cast without changing bit representation |
| 719 | `0x3efd1c` | **INT_ADD** | `(unique, 0x10014fc5, 8)` | `(unique, 0x10014fbd, 8), (unique, 0x10014fb5, 8)` | Integer addition |
| 720 | `0x3efd1c` | **INT_MULT** | `(unique, 0x10014fb5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 721 | `0x3efd1c` | **CAST** | `(unique, 0x10014fbd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 722 | `0x3efd1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014fc5, 8)` | Type cast without changing bit representation |
| 723 | `0x3efd20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 724 | `0x3efd20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x3efd20` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x3efd24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 727 | `0x3efd28` | **CBRANCH** | `` | `(ram, 0x3efcf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 728 | `0x3efd50` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 729 | `0x3efd54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 730 | `0x3efd54` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x3efd60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 732 | `0x3efd60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 733 | `0x3efd64` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 734 | `0x3efd68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 735 | `0x3efd6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 736 | `0x3efd6c` | **CBRANCH** | `` | `(ram, 0x3efd9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 737 | `0x3efd6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x3efd6c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x3efd6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x3efd6c` | **COPY** | `(unique, 0x100103ac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 741 | `0x3efd6c` | **COPY** | `(unique, 0x10010dac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 742 | `0x3efd6c` | **COPY** | `(unique, 0x10011bc8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 743 | `0x3efd7c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x3efd7c` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 745 | `0x3efd7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100103a4, 8), (unique, 0x100103ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3efd7c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010da4, 8), (unique, 0x10010dac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x3efd7c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bc4, 4), (unique, 0x10011bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3efd80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 749 | `0x3efd84` | **INT2FLOAT** | `(unique, 0x10005e33, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 750 | `0x3efd84` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 751 | `0x3efd88` | **FLOAT_MULT** | `(unique, 0x10005e37, 4)` | `(unique, 0x10005e33, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 752 | `0x3efd8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10005e37, 4)` | Store value to memory address |
| 753 | `0x3efd8c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x3efd90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 755 | `0x3efd90` | **CBRANCH** | `` | `(ram, 0x3efd7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 756 | `0x3efd90` | **COPY** | `(unique, 0x100103a4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 757 | `0x3efd90` | **COPY** | `(unique, 0x10010da4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 758 | `0x3efd90` | **COPY** | `(unique, 0x10011bc4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 759 | `0x3efd94` | **INT_ADD** | `(unique, 0x100144d5, 8)` | `(unique, 0x100144cd, 8), (unique, 0x23700, 8)` | Integer addition |
| 760 | `0x3efd94` | **CAST** | `(unique, 0x100144cd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 761 | `0x3efd94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100144d5, 8)` | Type cast without changing bit representation |
| 762 | `0x3efd98` | **INT_ADD** | `(unique, 0x100144ed, 8)` | `(unique, 0x100144e5, 8), (unique, 0x100144dd, 8)` | Integer addition |
| 763 | `0x3efd98` | **INT_MULT** | `(unique, 0x100144dd, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 764 | `0x3efd98` | **CAST** | `(unique, 0x100144e5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 765 | `0x3efd98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100144ed, 8)` | Type cast without changing bit representation |
| 766 | `0x3efd9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 767 | `0x3efd9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3efd9c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3efda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 770 | `0x3efda4` | **CBRANCH** | `` | `(ram, 0x3efd6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x3efdcc` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 772 | `0x3efdd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 773 | `0x3efdd0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 774 | `0x3efddc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 775 | `0x3efddc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 776 | `0x3efde0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 777 | `0x3efde4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 778 | `0x3efde8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 779 | `0x3efde8` | **CBRANCH** | `` | `(ram, 0x3efe18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 780 | `0x3efde8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3efde8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3efde8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3efde8` | **COPY** | `(unique, 0x1001039c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 784 | `0x3efde8` | **COPY** | `(unique, 0x10010d9c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 785 | `0x3efde8` | **COPY** | `(unique, 0x10011bd0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 786 | `0x3efdf8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x3efdf8` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 788 | `0x3efdf8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010394, 8), (unique, 0x1001039c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3efdf8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d94, 8), (unique, 0x10010d9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3efdf8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bcc, 4), (unique, 0x10011bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3efdfc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 792 | `0x3efe00` | **INT2FLOAT** | `(unique, 0x10005eeb, 8)` | `(register, 0x4068, 4)` | P-code operation |
| 793 | `0x3efe00` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 794 | `0x3efe04` | **FLOAT_MULT** | `(unique, 0x10005ef3, 8)` | `(unique, 0x10005eeb, 8), (const, 0x3f80204081020408, 8)` | Floating-point multiplication |
| 795 | `0x3efe08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10005ef3, 8)` | Store value to memory address |
| 796 | `0x3efe08` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x3efe0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 798 | `0x3efe0c` | **CBRANCH** | `` | `(ram, 0x3efdf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 799 | `0x3efe0c` | **COPY** | `(unique, 0x10010394, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 800 | `0x3efe0c` | **COPY** | `(unique, 0x10010d94, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 801 | `0x3efe0c` | **COPY** | `(unique, 0x10011bcc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 802 | `0x3efe10` | **INT_ADD** | `(unique, 0x10013d69, 8)` | `(unique, 0x10013d61, 8), (unique, 0x23700, 8)` | Integer addition |
| 803 | `0x3efe10` | **CAST** | `(unique, 0x10013d61, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 804 | `0x3efe10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d69, 8)` | Type cast without changing bit representation |
| 805 | `0x3efe14` | **INT_ADD** | `(unique, 0x10013d81, 8)` | `(unique, 0x10013d79, 8), (unique, 0x10013d71, 8)` | Integer addition |
| 806 | `0x3efe14` | **INT_MULT** | `(unique, 0x10013d71, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 807 | `0x3efe14` | **CAST** | `(unique, 0x10013d79, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 808 | `0x3efe14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d81, 8)` | Type cast without changing bit representation |
| 809 | `0x3efe18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 810 | `0x3efe18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x3efe18` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3efe1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 813 | `0x3efe20` | **CBRANCH** | `` | `(ram, 0x3efde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 814 | `0x3efe48` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 815 | `0x3efe4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 816 | `0x3efe4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 817 | `0x3efe50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 818 | `0x3efe50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 819 | `0x3efe54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x3efe58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 821 | `0x3efe5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 822 | `0x3efe5c` | **CBRANCH** | `` | `(ram, 0x3efe94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 823 | `0x3efe5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3efe5c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3efe5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3efe5c` | **COPY** | `(unique, 0x1001038c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 827 | `0x3efe5c` | **COPY** | `(unique, 0x10010d8c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 828 | `0x3efe5c` | **COPY** | `(unique, 0x10011bd8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 829 | `0x3efe6c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3efe6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 831 | `0x3efe6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010384, 8), (unique, 0x1001038c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3efe6c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d84, 8), (unique, 0x10010d8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x3efe6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bd4, 4), (unique, 0x10011bd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3efe70` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 835 | `0x3efe74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 2)` | Store value to memory address |
| 836 | `0x3efe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013771, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 837 | `0x3efe78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x3efe78` | **CAST** | `(unique, 0x10013771, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 839 | `0x3efe7c` | **INT_ADD** | `(unique, 0x10013781, 8)` | `(unique, 0x10013779, 8), (const, 0x3, 8)` | Integer addition |
| 840 | `0x3efe7c` | **CAST** | `(unique, 0x10013779, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 841 | `0x3efe7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013781, 8)` | Type cast without changing bit representation |
| 842 | `0x3efe84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 843 | `0x3efe84` | **CBRANCH** | `` | `(ram, 0x3efe6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 844 | `0x3efe84` | **COPY** | `(unique, 0x10010384, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 845 | `0x3efe84` | **COPY** | `(unique, 0x10010d84, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 846 | `0x3efe84` | **COPY** | `(unique, 0x10011bd4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 847 | `0x3efe88` | **INT_MULT** | `(unique, 0x10009da1, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 848 | `0x3efe8c` | **INT_ADD** | `(unique, 0x10013791, 8)` | `(unique, 0x10013789, 8), (unique, 0x10009da1, 8)` | Integer addition |
| 849 | `0x3efe8c` | **CAST** | `(unique, 0x10013789, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 850 | `0x3efe8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013791, 8)` | Type cast without changing bit representation |
| 851 | `0x3efe90` | **INT_ADD** | `(unique, 0x100137a1, 8)` | `(unique, 0x10013799, 8), (unique, 0x23700, 8)` | Integer addition |
| 852 | `0x3efe90` | **CAST** | `(unique, 0x10013799, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 853 | `0x3efe90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100137a1, 8)` | Type cast without changing bit representation |
| 854 | `0x3efe94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 855 | `0x3efe94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3efe94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x3efe98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 858 | `0x3efe9c` | **CBRANCH** | `` | `(ram, 0x3efe5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 859 | `0x3efec4` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 860 | `0x3efec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 861 | `0x3efec8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 862 | `0x3efecc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 863 | `0x3efecc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 864 | `0x3efed0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 865 | `0x3efed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 866 | `0x3efed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 867 | `0x3efed8` | **CBRANCH** | `` | `(ram, 0x3eff14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 868 | `0x3efed8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x3efed8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x3efed8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x3efed8` | **COPY** | `(unique, 0x1001037c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 872 | `0x3efed8` | **COPY** | `(unique, 0x10010d7c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 873 | `0x3efed8` | **COPY** | `(unique, 0x10011be0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 874 | `0x3efee8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x3efee8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 876 | `0x3efee8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010374, 8), (unique, 0x1001037c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3efee8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d74, 8), (unique, 0x10010d7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3efee8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bdc, 4), (unique, 0x10011be0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3efeec` | **INT_ADD** | `(unique, 0x100133ef, 8)` | `(unique, 0x100133e7, 8), (const, 0x3, 8)` | Integer addition |
| 880 | `0x3efeec` | **CAST** | `(unique, 0x100133e7, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 881 | `0x3efeec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100133ef, 8)` | Type cast without changing bit representation |
| 882 | `0x3efef0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 2)` | Store value to memory address |
| 883 | `0x3efef4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 884 | `0x3efef8` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x49f00, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 885 | `0x3efefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100133f7, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 886 | `0x3efefc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x3efefc` | **CAST** | `(unique, 0x100133f7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 888 | `0x3eff04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 889 | `0x3eff04` | **CBRANCH** | `` | `(ram, 0x3efee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 890 | `0x3eff04` | **COPY** | `(unique, 0x10010374, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 891 | `0x3eff04` | **COPY** | `(unique, 0x10010d74, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 892 | `0x3eff04` | **COPY** | `(unique, 0x10011bdc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 893 | `0x3eff08` | **INT_MULT** | `(unique, 0x10009da9, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 894 | `0x3eff0c` | **INT_ADD** | `(unique, 0x10013407, 8)` | `(unique, 0x100133ff, 8), (unique, 0x10009da9, 8)` | Integer addition |
| 895 | `0x3eff0c` | **CAST** | `(unique, 0x100133ff, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 896 | `0x3eff0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013407, 8)` | Type cast without changing bit representation |
| 897 | `0x3eff10` | **INT_ADD** | `(unique, 0x10013417, 8)` | `(unique, 0x1001340f, 8), (unique, 0x23700, 8)` | Integer addition |
| 898 | `0x3eff10` | **CAST** | `(unique, 0x1001340f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 899 | `0x3eff10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013417, 8)` | Type cast without changing bit representation |
| 900 | `0x3eff14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 901 | `0x3eff14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x3eff14` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x3eff18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 904 | `0x3eff1c` | **CBRANCH** | `` | `(ram, 0x3efed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 905 | `0x3eff48` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 906 | `0x3eff4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 907 | `0x3eff4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 908 | `0x3eff50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 909 | `0x3eff50` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 910 | `0x3eff58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 911 | `0x3eff64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 912 | `0x3eff6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x3eff6c` | **CBRANCH** | `` | `(ram, 0x3effe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 914 | `0x3eff6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x3eff6c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x3eff6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x3eff6c` | **COPY** | `(unique, 0x100116cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 918 | `0x3eff6c` | **COPY** | `(unique, 0x100118ec, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 919 | `0x3eff6c` | **COPY** | `(unique, 0x10011be8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 920 | `0x3eff7c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x3eff7c` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 922 | `0x3eff7c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100116c4, 8), (unique, 0x100116cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x3eff7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100118e4, 8), (unique, 0x100118ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3eff7c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011be4, 4), (unique, 0x10011be8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3eff80` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4090, 4), (const, 0x100, 4)` | Integer multiplication |
| 926 | `0x3eff80` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x1001306a, 1)` | Sign-extend integer to a larger bit-width |
| 927 | `0x3eff80` | **CAST** | `(unique, 0x1001306a, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 928 | `0x3eff84` | **INT_AND** | `(unique, 0x1000aa32, 1)` | `(unique, 0x4af00, 1), (const, 0x80, 1)` | Bitwise AND |
| 929 | `0x3eff88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1001306c, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 930 | `0x3eff88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 931 | `0x3eff88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 932 | `0x3eff88` | **CBRANCH** | `` | `(ram, 0x3eff98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 933 | `0x3eff88` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x1001306b, 1)` | Sign-extend integer to a larger bit-width |
| 934 | `0x3eff88` | **CAST** | `(unique, 0x1001306b, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 935 | `0x3eff88` | **CAST** | `(unique, 0x1001306c, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 936 | `0x3eff90` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4fd00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 937 | `0x3eff90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 938 | `0x3eff90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 939 | `0x3eff90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x3eff94` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x3b200, 4)` | Two's complement negation (unary minus) |
| 941 | `0x3eff98` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 942 | `0x3eff98` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x3eff98` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x4fd00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3effa0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 945 | `0x3effa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 946 | `0x3effa0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 947 | `0x3effa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3effa4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 949 | `0x3effa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 950 | `0x3effa8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 951 | `0x3effa8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 952 | `0x3effac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 953 | `0x3effac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c57c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x3effac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 955 | `0x3effac` | **COPY** | `(unique, 0x1000c57c, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 956 | `0x3effb0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10013070, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 957 | `0x3effb0` | **CAST** | `(unique, 0x10013070, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 958 | `0x3effb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 959 | `0x3effb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 960 | `0x3effb8` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10013074, 1)` | Zero-extend integer to a larger bit-width |
| 961 | `0x3effb8` | **CAST** | `(unique, 0x10013074, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 962 | `0x3effbc` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 963 | `0x3effbc` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 964 | `0x3effc0` | **INT_LEFT** | `(unique, 0x1000aa33, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 965 | `0x3effc0` | **INT_OR** | `(unique, 0x1000aa30, 1)` | `(unique, 0x1000aa32, 1), (unique, 0x1000aa33, 1)` | Bitwise OR |
| 966 | `0x3effc4` | **INT_AND** | `(unique, 0x1000aa31, 1)` | `(unique, 0x1000aa34, 1), (const, 0xf, 1)` | Bitwise AND |
| 967 | `0x3effc8` | **INT_OR** | `(unique, 0x1000aa2f, 1)` | `(unique, 0x1000aa30, 1), (unique, 0x1000aa31, 1)` | Bitwise OR |
| 968 | `0x3effcc` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000aa2f, 1)` | Bitwise NOT (one's complement) |
| 969 | `0x3effd0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x3effd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 971 | `0x3effd0` | **SUBPIECE** | `(unique, 0x1000aa34, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 972 | `0x3effd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 973 | `0x3effd4` | **CBRANCH** | `` | `(ram, 0x3eff7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 974 | `0x3effd4` | **COPY** | `(unique, 0x100116c4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 975 | `0x3effd4` | **COPY** | `(unique, 0x100118e4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 976 | `0x3effd4` | **COPY** | `(unique, 0x10011be4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 977 | `0x3effd8` | **INT_ADD** | `(unique, 0x1001307d, 8)` | `(unique, 0x10013075, 8), (unique, 0x23700, 8)` | Integer addition |
| 978 | `0x3effd8` | **CAST** | `(unique, 0x10013075, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 979 | `0x3effd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001307d, 8)` | Type cast without changing bit representation |
| 980 | `0x3effdc` | **INT_ADD** | `(unique, 0x1001308d, 8)` | `(unique, 0x10013085, 8), (unique, 0x23700, 8)` | Integer addition |
| 981 | `0x3effdc` | **CAST** | `(unique, 0x10013085, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 982 | `0x3effdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001308d, 8)` | Type cast without changing bit representation |
| 983 | `0x3effe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 984 | `0x3effe0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3effe0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x3effe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 987 | `0x3effe8` | **CBRANCH** | `` | `(ram, 0x3eff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 988 | `0x3f0010` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 989 | `0x3f0014` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 990 | `0x3f0014` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 991 | `0x3f0018` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 992 | `0x3f0018` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 993 | `0x3f0020` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 994 | `0x3f0030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 995 | `0x3f0038` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 996 | `0x3f0038` | **CBRANCH** | `` | `(ram, 0x3f00c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 997 | `0x3f0038` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x3f0038` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x3f0038` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x3f0038` | **COPY** | `(unique, 0x1001183c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1001 | `0x3f0038` | **COPY** | `(unique, 0x10011adc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1002 | `0x3f0038` | **COPY** | `(unique, 0x10011bf0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 1003 | `0x3f0048` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x3f0048` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 1005 | `0x3f0048` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011834, 8), (unique, 0x1001183c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x3f0048` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011ad4, 8), (unique, 0x10011adc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3f0048` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011bec, 4), (unique, 0x10011bf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3f004c` | **INT_NEGATE** | `(unique, 0x1000aa3f, 1)` | `(unique, 0x4af00, 1)` | Bitwise NOT (one's complement) |
| 1009 | `0x3f004c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012d44, 1)` | Sign-extend integer to a larger bit-width |
| 1010 | `0x3f004c` | **CAST** | `(unique, 0x10012d44, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 1011 | `0x3f0050` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x100, 4)` | Integer multiplication |
| 1012 | `0x3f0054` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012d46, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1013 | `0x3f0054` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1014 | `0x3f0054` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1015 | `0x3f0054` | **CBRANCH** | `` | `(ram, 0x3f0064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x3f0054` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012d45, 1)` | Sign-extend integer to a larger bit-width |
| 1017 | `0x3f0054` | **CAST** | `(unique, 0x10012d45, 1)` | `(unique, 0x4af00, 1)` | Type cast without changing bit representation |
| 1018 | `0x3f0054` | **CAST** | `(unique, 0x10012d46, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1019 | `0x3f005c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4fd00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 1020 | `0x3f005c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x3f005c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 1022 | `0x3f005c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3f0060` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x3b200, 4)` | Two's complement negation (unary minus) |
| 1024 | `0x3f0064` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 1025 | `0x3f0064` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1026 | `0x3f0064` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x4fd00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3f006c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012d4a, 4)` | Signed integer less-than (<) |
| 1028 | `0x3f006c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x3f006c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 1030 | `0x3f006c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3f006c` | **CAST** | `(unique, 0x10012d4a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 1032 | `0x3f0074` | **INT_AND** | `(unique, 0x1000aa3d, 1)` | `(unique, 0x1000aa3f, 1), (const, 0x80, 1)` | Bitwise AND |
| 1033 | `0x3f0078` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012d4e, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 1034 | `0x3f0078` | **CBRANCH** | `` | `(ram, 0x3f009c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x3f0078` | **CAST** | `(unique, 0x10012d4e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1036 | `0x3f007c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1037 | `0x3f007c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1038 | `0x3f0080` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1039 | `0x3f0080` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5dc, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x3f0080` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1041 | `0x3f0080` | **COPY** | `(unique, 0x1000c5dc, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 1042 | `0x3f0084` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1043 | `0x3f0088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 1044 | `0x3f0088` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012d56, 1)` | Zero-extend integer to a larger bit-width |
| 1045 | `0x3f0088` | **CAST** | `(unique, 0x10012d56, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 1046 | `0x3f008c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1047 | `0x3f008c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1048 | `0x3f008c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1049 | `0x3f0090` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b74f, 1), (const, 0xf, 1)` | Bitwise AND |
| 1050 | `0x3f0090` | **SUBPIECE** | `(unique, 0x1000b74f, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1051 | `0x3f0094` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 1052 | `0x3f0098` | **BRANCH** | `` | `(ram, 0x3f00a4, 1)` | Unconditional jump to target address |
| 1053 | `0x3f009c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1054 | `0x3f00a0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012d52, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1055 | `0x3f00a0` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1056 | `0x3f00a0` | **CAST** | `(unique, 0x10012d52, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 1057 | `0x3f00a4` | **INT_OR** | `(unique, 0x1000aa39, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 1058 | `0x3f00a4` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x3f00a4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x3f00a8` | **INT_OR** | `(unique, 0x1000aa3a, 1)` | `(unique, 0x1000aa3d, 1), (const, 0x55, 1)` | Bitwise OR |
| 1061 | `0x3f00ac` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000aa39, 1), (unique, 0x1000aa3a, 1)` | Bitwise exclusive OR |
| 1062 | `0x3f00b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1063 | `0x3f00b4` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x3f00b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 1065 | `0x3f00b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1066 | `0x3f00b8` | **CBRANCH** | `` | `(ram, 0x3f0048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x3f00b8` | **COPY** | `(unique, 0x10011834, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1068 | `0x3f00b8` | **COPY** | `(unique, 0x10011ad4, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 1069 | `0x3f00b8` | **COPY** | `(unique, 0x10011bec, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1070 | `0x3f00bc` | **INT_ADD** | `(unique, 0x10012d5f, 8)` | `(unique, 0x10012d57, 8), (unique, 0x23700, 8)` | Integer addition |
| 1071 | `0x3f00bc` | **CAST** | `(unique, 0x10012d57, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1072 | `0x3f00bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d5f, 8)` | Type cast without changing bit representation |
| 1073 | `0x3f00c0` | **INT_ADD** | `(unique, 0x10012d6f, 8)` | `(unique, 0x10012d67, 8), (unique, 0x23700, 8)` | Integer addition |
| 1074 | `0x3f00c0` | **CAST** | `(unique, 0x10012d67, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1075 | `0x3f00c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d6f, 8)` | Type cast without changing bit representation |
| 1076 | `0x3f00c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1077 | `0x3f00c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x3f00c4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x3f00c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1080 | `0x3f00cc` | **CBRANCH** | `` | `(ram, 0x3f0038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x3f00f8` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 1082 | `0x3f0100` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1083 | `0x3f0104` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1084 | `0x3f0108` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 1085 | `0x3f0108` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1086 | `0x3f0108` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1087 | `0x3f0108` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 1088 | `0x3f0108` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1089 | `0x3f0108` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x3f010c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1091 | `0x3f010c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1092 | `0x3f010c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1093 | `0x3f010c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1094 | `0x3f010c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1095 | `0x3f010c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1096 | `0x3f0110` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1097 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1098 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1099 | `0x3f0110` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1100 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1101 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1102 | `0x3f0110` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 1103 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1104 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1105 | `0x3f0110` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 1106 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1107 | `0x3f0110` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1108 | `0x3f0114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1109 | `0x3f0114` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x3f011c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x3f0120` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1112 | `0x3f0124` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b119, 4)` | Zero-extend integer to a larger bit-width |
| 1113 | `0x3f0124` | **INT_MULT** | `(unique, 0x1000b119, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 1114 | `0x3f012c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 1115 | `0x3f012c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100128f4, 4)` | Zero-extend integer to a larger bit-width |
| 1116 | `0x3f012c` | **CAST** | `(unique, 0x100128f4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 1117 | `0x3f0130` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b119, 4), (const, 0x1, 4)` | Integer subtraction |
| 1118 | `0x3f0130` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1119 | `0x3f0134` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b119, 4), (const, 0xf, 4)` | Bitwise AND |
| 1120 | `0x3f0134` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1121 | `0x3f0138` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 1122 | `0x3f0138` | **INT_ADD** | `(unique, 0x10012900, 8)` | `(unique, 0x100128f8, 8), (unique, 0xb900, 8)` | Integer addition |
| 1123 | `0x3f0138` | **CAST** | `(unique, 0x100128f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1124 | `0x3f0138` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10012900, 8)` | Type cast without changing bit representation |
| 1125 | `0x3f013c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1126 | `0x3f0140` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 1127 | `0x3f0144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa9c, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x3f014c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b119, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1129 | `0x3f014c` | **CBRANCH** | `` | `(ram, 0x3f018c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x3f014c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x3f014c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x3f014c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x3f014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x3f0154` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b119, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 1144 | `0x3f0158` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1145 | `0x3f0160` | **CBRANCH** | `` | `(ram, 0x3f01cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x3f0160` | **COPY** | `(unique, 0x1000fd3c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1147 | `0x3f0160` | **COPY** | `(unique, 0x1000fef4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1148 | `0x3f0164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1149 | `0x3f0164` | **CBRANCH** | `` | `(ram, 0x3f01cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x3f016c` | **INT_ADD** | `(unique, 0x10012910, 8)` | `(unique, 0x10012908, 8), (register, 0x40c0, 8)` | Integer addition |
| 1151 | `0x3f016c` | **CAST** | `(unique, 0x10012908, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1152 | `0x3f016c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012910, 8)` | Type cast without changing bit representation |
| 1153 | `0x3f0174` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1154 | `0x3f0174` | **CBRANCH** | `` | `(ram, 0x3f0194, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x3f0178` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 1156 | `0x3f017c` | **CBRANCH** | `` | `(ram, 0x3f0194, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x3f0180` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1158 | `0x3f0188` | **BRANCH** | `` | `(ram, 0x3f01cc, 1)` | Unconditional jump to target address |
| 1159 | `0x3f0188` | **COPY** | `(unique, 0x1000ff04, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1160 | `0x3f0198` | **INT_ADD** | `(unique, 0x10012920, 8)` | `(unique, 0x10012918, 8), (register, 0x40e0, 8)` | Integer addition |
| 1161 | `0x3f0198` | **CAST** | `(unique, 0x10012918, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1162 | `0x3f0198` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012920, 8)` | Type cast without changing bit representation |
| 1163 | `0x3f019c` | **INT_ADD** | `(unique, 0x10012930, 8)` | `(unique, 0x10012928, 8), (const, 0x8, 8)` | Integer addition |
| 1164 | `0x3f019c` | **CAST** | `(unique, 0x10012928, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1165 | `0x3f019c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012930, 8)` | Type cast without changing bit representation |
| 1166 | `0x3f01a0` | **COPY** | `(unique, 0x1000ff6c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1167 | `0x3f01a0` | **COPY** | `(unique, 0x1001006c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1168 | `0x3f01a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x3f01a4` | **LOAD** | `(unique, 0x10003b6a, 8)` | `(const, 0x1b1, 4), (unique, 0x10012938, 8)` | Load value from memory address |
| 1170 | `0x3f01a4` | **LOAD** | `(unique, 0x10005efb, 8)` | `(const, 0x1b1, 4), (unique, 0x10012978, 8)` | Load value from memory address |
| 1171 | `0x3f01a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x3f01a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff6c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3f01a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001006c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10003b6a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1175 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000e908, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1176 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000e910, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1177 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000e918, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1178 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000e920, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1179 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000e928, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000e930, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1181 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000e938, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1182 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10005efb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1183 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000e940, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1184 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000e948, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1185 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000e950, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000e958, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1187 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000e960, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000e968, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1189 | `0x3f01a4` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000e970, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1190 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e908, 8)` | `(unique, 0x10012940, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1191 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e910, 8)` | `(unique, 0x10012948, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1192 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e918, 8)` | `(unique, 0x10012950, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1193 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e920, 8)` | `(unique, 0x10012958, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1194 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e928, 8)` | `(unique, 0x10012960, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1195 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e930, 8)` | `(unique, 0x10012968, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1196 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e938, 8)` | `(unique, 0x10012970, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1197 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e940, 8)` | `(unique, 0x10012980, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e948, 8)` | `(unique, 0x10012988, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1199 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e950, 8)` | `(unique, 0x10012990, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1200 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e958, 8)` | `(unique, 0x10012998, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1201 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e960, 8)` | `(unique, 0x100129a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1202 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e968, 8)` | `(unique, 0x100129a8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1203 | `0x3f01a4` | **INT_RIGHT** | `(unique, 0x1000e970, 8)` | `(unique, 0x100129b0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1204 | `0x3f01a4` | **CAST** | `(unique, 0x10012938, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1205 | `0x3f01a4` | **CAST** | `(unique, 0x10012940, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1206 | `0x3f01a4` | **CAST** | `(unique, 0x10012948, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1207 | `0x3f01a4` | **CAST** | `(unique, 0x10012950, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1208 | `0x3f01a4` | **CAST** | `(unique, 0x10012958, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1209 | `0x3f01a4` | **CAST** | `(unique, 0x10012960, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1210 | `0x3f01a4` | **CAST** | `(unique, 0x10012968, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1211 | `0x3f01a4` | **CAST** | `(unique, 0x10012970, 8)` | `(unique, 0x10003b6a, 8)` | Type cast without changing bit representation |
| 1212 | `0x3f01a4` | **CAST** | `(unique, 0x10012978, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1213 | `0x3f01a4` | **CAST** | `(unique, 0x10012980, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1214 | `0x3f01a4` | **CAST** | `(unique, 0x10012988, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1215 | `0x3f01a4` | **CAST** | `(unique, 0x10012990, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1216 | `0x3f01a4` | **CAST** | `(unique, 0x10012998, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1217 | `0x3f01a4` | **CAST** | `(unique, 0x100129a0, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1218 | `0x3f01a4` | **CAST** | `(unique, 0x100129a8, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1219 | `0x3f01a4` | **CAST** | `(unique, 0x100129b0, 8)` | `(unique, 0x10005efb, 8)` | Type cast without changing bit representation |
| 1220 | `0x3f01a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x3f01ac` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1222 | `0x3f01b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x10003653, 8)` | Store value to memory address |
| 1223 | `0x3f01b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000293c, 8)` | Store value to memory address |
| 1224 | `0x3f01b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x100059f4, 8)` | Store value to memory address |
| 1225 | `0x3f01b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x100051d5, 8)` | Store value to memory address |
| 1226 | `0x3f01b8` | **INT_LEFT** | `(unique, 0x10002946, 3)` | `(unique, 0x1000bef9, 3), (const, 0x8, 4)` | Left bit shift |
| 1227 | `0x3f01b8` | **PIECE** | `(unique, 0x10002949, 4)` | `(register, 0x5001, 1), (unique, 0x10002946, 3)` | Concatenate two values into a larger one |
| 1228 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000294d, 5)` | `(unique, 0x10002949, 4)` | Zero-extend integer to a larger bit-width |
| 1229 | `0x3f01b8` | **PIECE** | `(unique, 0x10002952, 6)` | `(register, 0x5002, 1), (unique, 0x1000294d, 5)` | Concatenate two values into a larger one |
| 1230 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x10002958, 7)` | `(unique, 0x10002952, 6)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x3f01b8` | **PIECE** | `(unique, 0x1000293c, 8)` | `(register, 0x5003, 1), (unique, 0x10002958, 7)` | Concatenate two values into a larger one |
| 1232 | `0x3f01b8` | **INT_LEFT** | `(unique, 0x1000365d, 3)` | `(unique, 0x1000befe, 3), (const, 0x8, 4)` | Left bit shift |
| 1233 | `0x3f01b8` | **PIECE** | `(unique, 0x10003660, 4)` | `(register, 0x5005, 1), (unique, 0x1000365d, 3)` | Concatenate two values into a larger one |
| 1234 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x10003664, 5)` | `(unique, 0x10003660, 4)` | Zero-extend integer to a larger bit-width |
| 1235 | `0x3f01b8` | **PIECE** | `(unique, 0x10003669, 6)` | `(register, 0x5006, 1), (unique, 0x10003664, 5)` | Concatenate two values into a larger one |
| 1236 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000366f, 7)` | `(unique, 0x10003669, 6)` | Zero-extend integer to a larger bit-width |
| 1237 | `0x3f01b8` | **PIECE** | `(unique, 0x10003653, 8)` | `(register, 0x5007, 1), (unique, 0x1000366f, 7)` | Concatenate two values into a larger one |
| 1238 | `0x3f01b8` | **INT_LEFT** | `(unique, 0x100051df, 3)` | `(unique, 0x1000bf03, 3), (const, 0x8, 4)` | Left bit shift |
| 1239 | `0x3f01b8` | **PIECE** | `(unique, 0x100051e2, 4)` | `(register, 0x5021, 1), (unique, 0x100051df, 3)` | Concatenate two values into a larger one |
| 1240 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x100051e6, 5)` | `(unique, 0x100051e2, 4)` | Zero-extend integer to a larger bit-width |
| 1241 | `0x3f01b8` | **PIECE** | `(unique, 0x100051eb, 6)` | `(register, 0x5022, 1), (unique, 0x100051e6, 5)` | Concatenate two values into a larger one |
| 1242 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x100051f1, 7)` | `(unique, 0x100051eb, 6)` | Zero-extend integer to a larger bit-width |
| 1243 | `0x3f01b8` | **PIECE** | `(unique, 0x100051d5, 8)` | `(register, 0x5023, 1), (unique, 0x100051f1, 7)` | Concatenate two values into a larger one |
| 1244 | `0x3f01b8` | **INT_LEFT** | `(unique, 0x100059fe, 3)` | `(unique, 0x1000bf08, 3), (const, 0x8, 4)` | Left bit shift |
| 1245 | `0x3f01b8` | **PIECE** | `(unique, 0x10005a01, 4)` | `(register, 0x5025, 1), (unique, 0x100059fe, 3)` | Concatenate two values into a larger one |
| 1246 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x10005a05, 5)` | `(unique, 0x10005a01, 4)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x3f01b8` | **PIECE** | `(unique, 0x10005a0a, 6)` | `(register, 0x5026, 1), (unique, 0x10005a05, 5)` | Concatenate two values into a larger one |
| 1248 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x10005a10, 7)` | `(unique, 0x10005a0a, 6)` | Zero-extend integer to a larger bit-width |
| 1249 | `0x3f01b8` | **PIECE** | `(unique, 0x100059f4, 8)` | `(register, 0x5027, 1), (unique, 0x10005a10, 7)` | Concatenate two values into a larger one |
| 1250 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000bef9, 3)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000befe, 3)` | `(register, 0x5004, 1)` | Zero-extend integer to a larger bit-width |
| 1252 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000bf03, 3)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x3f01b8` | **INT_ZEXT** | `(unique, 0x1000bf08, 3)` | `(register, 0x5024, 1)` | Zero-extend integer to a larger bit-width |
| 1254 | `0x3f01b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x3f01b8` | **PTRADD** | `(unique, 0x10000329, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x3f01b8` | **PTRADD** | `(unique, 0x100004c1, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x3f01bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x3f01c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1259 | `0x3f01c0` | **CBRANCH** | `` | `(ram, 0x3f01a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x3f01c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1261 | `0x3f01c8` | **CBRANCH** | `` | `(ram, 0x3f01e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x3f01c8` | **COPY** | `(unique, 0x1000ff0c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1263 | `0x3f01cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 1264 | `0x3f01cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd3c, 8), (unique, 0x1000fd3c, 8), (unique, 0x1000fd3c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3f01cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fef4, 8), (unique, 0x1000fef4, 8), (unique, 0x1000ff04...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3f01d0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 1267 | `0x3f01d0` | **INT_ADD** | `(unique, 0x100129c0, 8)` | `(unique, 0x100129b8, 8), (unique, 0x8800, 8)` | Integer addition |
| 1268 | `0x3f01d0` | **COPY** | `(unique, 0x1000fda4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1269 | `0x3f01d0` | **COPY** | `(unique, 0x1000ffc4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1270 | `0x3f01d0` | **CAST** | `(unique, 0x100129b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1271 | `0x3f01d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100129c0, 8)` | Type cast without changing bit representation |
| 1272 | `0x3f01d4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x3f01d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1274 | `0x3f01d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fda4, 8), (unique, 0x1000fdac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x3f01d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x3f01d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ffc4, 8), (unique, 0x1000ffcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3f01d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3f01d8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1288 | `0x3f01dc` | **INT_LEFT** | `(unique, 0x74b00, 2)` | `(unique, 0x1000aa42, 2), (const, 0x8, 4)` | Left bit shift |
| 1289 | `0x3f01e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x3f01e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100129c8, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 1291 | `0x3f01e0` | **INT_ZEXT** | `(unique, 0x1000aa42, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1292 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3f01e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3f01e0` | **CAST** | `(unique, 0x100129c8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1303 | `0x3f01e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1304 | `0x3f01e4` | **CBRANCH** | `` | `(ram, 0x3f01d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x3f01e4` | **COPY** | `(unique, 0x1000fdac, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1306 | `0x3f01e4` | **COPY** | `(unique, 0x1000ffcc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1307 | `0x3f01e8` | **INT_ADD** | `(unique, 0x100129d8, 8)` | `(unique, 0x100129d0, 8), (unique, 0x23700, 8)` | Integer addition |
| 1308 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3f01e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x3f01e8` | **CAST** | `(unique, 0x100129d0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1319 | `0x3f01e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100129d8, 8)` | Type cast without changing bit representation |
| 1320 | `0x3f01ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3f01ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3f01ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x3f01f0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x3f01f4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x3f01fc` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x100129e0, 8), (...` | Direct function call |
| 1335 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3f01fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3f01fc` | **CAST** | `(unique, 0x100129e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1346 | `0x3f0204` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 1347 | `0x3f0208` | **INT_ADD** | `(unique, 0x100129f0, 8)` | `(unique, 0x100129e8, 8), (register, 0x40a0, 8)` | Integer addition |
| 1348 | `0x3f0208` | **CAST** | `(unique, 0x100129e8, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1349 | `0x3f0208` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100129f0, 8)` | Type cast without changing bit representation |
| 1350 | `0x3f020c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100129f8, 4)` | Unsigned integer less-than (<) |
| 1351 | `0x3f020c` | **CAST** | `(unique, 0x100129f8, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 1352 | `0x3f0210` | **CBRANCH** | `` | `(ram, 0x3f014c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x3f0218` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1354 | `0x3f0218` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x3f021c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1356 | `0x3f021c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1357 | `0x3f0220` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1358 | `0x3f0220` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1359 | `0x3f0224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1360 | `0x3f0228` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1361 | `0x3f022c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1362 | `0x3f0234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1363 | `0x3f0234` | **CBRANCH** | `` | `(ram, 0x3f02d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x3f0234` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x3f0234` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x3f0234` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x3f0238` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 1368 | `0x3f023c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1369 | `0x3f0240` | **CBRANCH** | `` | `(ram, 0x3f026c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x3f0240` | **COPY** | `(unique, 0x10011fac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1371 | `0x3f0240` | **COPY** | `(unique, 0x1001213c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1372 | `0x3f024c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1373 | `0x3f024c` | **CBRANCH** | `` | `(ram, 0x3f02b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x3f0250` | **INT_ADD** | `(unique, 0x100174bb, 8)` | `(unique, 0x100174b3, 8), (unique, 0x23700, 8)` | Integer addition |
| 1375 | `0x3f0250` | **CAST** | `(unique, 0x100174b3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1376 | `0x3f0250` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100174bb, 8)` | Type cast without changing bit representation |
| 1377 | `0x3f0254` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1378 | `0x3f0258` | **CBRANCH** | `` | `(ram, 0x3f0278, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x3f025c` | **INT_ADD** | `(unique, 0x100174cb, 8)` | `(unique, 0x100174c3, 8), (unique, 0x23700, 8)` | Integer addition |
| 1380 | `0x3f025c` | **CAST** | `(unique, 0x100174c3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1381 | `0x3f025c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100174cb, 8)` | Type cast without changing bit representation |
| 1382 | `0x3f0260` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1383 | `0x3f0264` | **CBRANCH** | `` | `(ram, 0x3f0278, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x3f026c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1385 | `0x3f0274` | **BRANCH** | `` | `(ram, 0x3f02b4, 1)` | Unconditional jump to target address |
| 1386 | `0x3f0278` | **INT_ADD** | `(unique, 0x100174db, 8)` | `(unique, 0x100174d3, 8), (register, 0x4058, 8)` | Integer addition |
| 1387 | `0x3f0278` | **CAST** | `(unique, 0x100174d3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1388 | `0x3f0278` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100174db, 8)` | Type cast without changing bit representation |
| 1389 | `0x3f027c` | **INT_ADD** | `(unique, 0x100174eb, 8)` | `(unique, 0x100174e3, 8), (register, 0x4058, 8)` | Integer addition |
| 1390 | `0x3f027c` | **CAST** | `(unique, 0x100174e3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1391 | `0x3f027c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100174eb, 8)` | Type cast without changing bit representation |
| 1392 | `0x3f0280` | **INT_ADD** | `(unique, 0x100174fb, 8)` | `(unique, 0x100174f3, 8), (const, 0x10, 8)` | Integer addition |
| 1393 | `0x3f0280` | **CAST** | `(unique, 0x100174f3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1394 | `0x3f0280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100174fb, 8)` | Type cast without changing bit representation |
| 1395 | `0x3f0284` | **INT_ADD** | `(unique, 0x1001750b, 8)` | `(unique, 0x10017503, 8), (const, 0x10, 8)` | Integer addition |
| 1396 | `0x3f0284` | **CAST** | `(unique, 0x10017503, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1397 | `0x3f0284` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001750b, 8)` | Type cast without changing bit representation |
| 1398 | `0x3f0288` | **COPY** | `(unique, 0x10011a0c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1399 | `0x3f028c` | **LOAD** | `(unique, 0x100062f1, 8)` | `(const, 0x1b1, 4), (unique, 0x10017513, 8)` | Load value from memory address |
| 1400 | `0x3f028c` | **LOAD** | `(unique, 0x10005f03, 8)` | `(const, 0x1b1, 4), (unique, 0x1001751b, 8)` | Load value from memory address |
| 1401 | `0x3f028c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x3f028c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x3f028c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a0c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3f028c` | **LOAD** | `(unique, 0x10006b10, 16)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1405 | `0x3f028c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x3f028c` | **PTRSUB** | `(unique, 0x1000c76c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x3f028c` | **PTRADD** | `(unique, 0x1000c774, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x3f028c` | **PTRSUB** | `(unique, 0x1000c77c, 8)` | `(unique, 0x1000c774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x3f028c` | **PTRADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x1000c77c, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x3f028c` | **CAST** | `(unique, 0x10017513, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 1411 | `0x3f028c` | **CAST** | `(unique, 0x1001751b, 8)` | `(unique, 0x1000c76c, 8)` | Type cast without changing bit representation |
| 1412 | `0x3f0290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x3f0294` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1414 | `0x3f029c` | **INT_OR** | `(register, 0x5048, 1)` | `(register, 0x5048, 1), (const, 0x80, 1)` | Bitwise OR |
| 1415 | `0x3f029c` | **INT_OR** | `(register, 0x5049, 1)` | `(register, 0x5049, 1), (const, 0x80, 1)` | Bitwise OR |
| 1416 | `0x3f029c` | **INT_OR** | `(register, 0x504a, 1)` | `(register, 0x504a, 1), (const, 0x80, 1)` | Bitwise OR |
| 1417 | `0x3f029c` | **INT_OR** | `(register, 0x504b, 1)` | `(register, 0x504b, 1), (const, 0x80, 1)` | Bitwise OR |
| 1418 | `0x3f029c` | **INT_OR** | `(register, 0x504c, 1)` | `(register, 0x504c, 1), (const, 0x80, 1)` | Bitwise OR |
| 1419 | `0x3f029c` | **INT_OR** | `(register, 0x504d, 1)` | `(register, 0x504d, 1), (const, 0x80, 1)` | Bitwise OR |
| 1420 | `0x3f029c` | **INT_OR** | `(register, 0x504e, 1)` | `(register, 0x504e, 1), (const, 0x80, 1)` | Bitwise OR |
| 1421 | `0x3f029c` | **INT_OR** | `(register, 0x504f, 1)` | `(register, 0x504f, 1), (const, 0x80, 1)` | Bitwise OR |
| 1422 | `0x3f029c` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10006b10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1423 | `0x3f029c` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10006b10, 16), (const, 0x9, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1424 | `0x3f029c` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10006b10, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1425 | `0x3f029c` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10006b10, 16), (const, 0xb, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1426 | `0x3f029c` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10006b10, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1427 | `0x3f029c` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10006b10, 16), (const, 0xd, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1428 | `0x3f029c` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10006b10, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1429 | `0x3f029c` | **INT_OR** | `(register, 0x5040, 8)` | `(unique, 0x10006beb, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 1430 | `0x3f029c` | **PIECE** | `(register, 0x5040, 9)` | `(register, 0x5048, 1), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 1431 | `0x3f029c` | **PIECE** | `(register, 0x5040, 10)` | `(register, 0x5049, 1), (register, 0x5040, 9)` | Concatenate two values into a larger one |
| 1432 | `0x3f029c` | **PIECE** | `(register, 0x5040, 11)` | `(register, 0x504a, 1), (register, 0x5040, 10)` | Concatenate two values into a larger one |
| 1433 | `0x3f029c` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x504b, 1), (register, 0x5040, 11)` | Concatenate two values into a larger one |
| 1434 | `0x3f029c` | **PIECE** | `(register, 0x5040, 13)` | `(register, 0x504c, 1), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 1435 | `0x3f029c` | **PIECE** | `(register, 0x5040, 14)` | `(register, 0x504d, 1), (register, 0x5040, 13)` | Concatenate two values into a larger one |
| 1436 | `0x3f029c` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10006b10, 16), (const, 0xf, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x3f029c` | **PIECE** | `(register, 0x5040, 15)` | `(register, 0x504e, 1), (register, 0x5040, 14)` | Concatenate two values into a larger one |
| 1438 | `0x3f029c` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504f, 1), (register, 0x5040, 15)` | Concatenate two values into a larger one |
| 1439 | `0x3f029c` | **SUBPIECE** | `(unique, 0x10006beb, 8)` | `(unique, 0x10006b10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1440 | `0x3f02a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000571, 8), (unique, 0x10005cf6, 8)` | Store value to memory address |
| 1441 | `0x3f02a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100054d7, 8)` | Store value to memory address |
| 1442 | `0x3f02a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1443 | `0x3f02a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1444 | `0x3f02a0` | **INT_OR** | `(unique, 0x100054d7, 8)` | `(unique, 0x10005f03, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 1445 | `0x3f02a0` | **INT_OR** | `(unique, 0x10005cf6, 8)` | `(unique, 0x100062f1, 8), (const, 0x8080808080808080, 8)` | Bitwise OR |
| 1446 | `0x3f02a0` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1447 | `0x3f02a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x3f02a0` | **PTRADD** | `(unique, 0x10000571, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x3f02a0` | **PTRADD** | `(unique, 0x10000611, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1450 | `0x3f02a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x3f02a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1452 | `0x3f02a8` | **CBRANCH** | `` | `(ram, 0x3f028c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x3f02ac` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1454 | `0x3f02b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1455 | `0x3f02b0` | **CBRANCH** | `` | `(ram, 0x3f02cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1456 | `0x3f02b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 1457 | `0x3f02b4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fac, 8), (unique, 0x10011fac, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3f02b4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001213c, 8), (unique, 0x1001213c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3f02b4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x3f02b4` | **COPY** | `(unique, 0x10010944, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1461 | `0x3f02b4` | **COPY** | `(unique, 0x10011364, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1462 | `0x3f02b8` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x3f02b8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1464 | `0x3f02b8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010944, 8), (unique, 0x1001094c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3f02b8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011364, 8), (unique, 0x1001136c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x3f02b8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3f02bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1468 | `0x3f02c0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x49f00, 1), (const, 0x80, 1)` | Integer addition |
| 1469 | `0x3f02c4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x3f02c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1471 | `0x3f02c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1472 | `0x3f02c8` | **CBRANCH** | `` | `(ram, 0x3f02b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x3f02c8` | **COPY** | `(unique, 0x1001094c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1474 | `0x3f02c8` | **COPY** | `(unique, 0x1001136c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1475 | `0x3f02cc` | **INT_ADD** | `(unique, 0x1001752b, 8)` | `(unique, 0x10017523, 8), (unique, 0x23700, 8)` | Integer addition |
| 1476 | `0x3f02cc` | **CAST** | `(unique, 0x10017523, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1477 | `0x3f02cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001752b, 8)` | Type cast without changing bit representation |
| 1478 | `0x3f02d0` | **INT_ADD** | `(unique, 0x1001753b, 8)` | `(unique, 0x10017533, 8), (unique, 0x23700, 8)` | Integer addition |
| 1479 | `0x3f02d0` | **CAST** | `(unique, 0x10017533, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1480 | `0x3f02d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001753b, 8)` | Type cast without changing bit representation |
| 1481 | `0x3f02d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1482 | `0x3f02d4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x3f02d4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x3f02d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1485 | `0x3f02dc` | **CBRANCH** | `` | `(ram, 0x3f0234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1486 | `0x3f02e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1487 | `0x3f02e4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x3f02e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1489 | `0x3f02e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1490 | `0x3f02ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1491 | `0x3f02f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 1492 | `0x3f02f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1493 | `0x3f02f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1494 | `0x3f02f8` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 1495 | `0x3f02fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1496 | `0x3f02fc` | **CBRANCH** | `` | `(ram, 0x3f039c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x3f02fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x3f02fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x3f02fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x3f0300` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 1501 | `0x3f0304` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1502 | `0x3f0308` | **CBRANCH** | `` | `(ram, 0x3f0334, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x3f0308` | **COPY** | `(unique, 0x10011fa4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1504 | `0x3f0308` | **COPY** | `(unique, 0x10012134, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1505 | `0x3f0314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1506 | `0x3f0314` | **CBRANCH** | `` | `(ram, 0x3f037c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x3f0318` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1508 | `0x3f0318` | **INT_ADD** | `(unique, 0x100173bb, 8)` | `(unique, 0x100173b3, 8), (unique, 0x8800, 8)` | Integer addition |
| 1509 | `0x3f0318` | **CAST** | `(unique, 0x100173b3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1510 | `0x3f0318` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100173bb, 8)` | Type cast without changing bit representation |
| 1511 | `0x3f031c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1512 | `0x3f0320` | **CBRANCH** | `` | `(ram, 0x3f0340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x3f0324` | **INT_ADD** | `(unique, 0x100173cb, 8)` | `(unique, 0x100173c3, 8), (unique, 0x23700, 8)` | Integer addition |
| 1514 | `0x3f0324` | **CAST** | `(unique, 0x100173c3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1515 | `0x3f0324` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100173cb, 8)` | Type cast without changing bit representation |
| 1516 | `0x3f032c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1517 | `0x3f032c` | **CBRANCH** | `` | `(ram, 0x3f0340, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x3f0334` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1519 | `0x3f033c` | **BRANCH** | `` | `(ram, 0x3f037c, 1)` | Unconditional jump to target address |
| 1520 | `0x3f0340` | **INT_ADD** | `(unique, 0x100173db, 8)` | `(unique, 0x100173d3, 8), (register, 0x4058, 8)` | Integer addition |
| 1521 | `0x3f0340` | **CAST** | `(unique, 0x100173d3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1522 | `0x3f0340` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100173db, 8)` | Type cast without changing bit representation |
| 1523 | `0x3f0344` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 1524 | `0x3f0344` | **INT_ADD** | `(unique, 0x100173eb, 8)` | `(unique, 0x100173e3, 8), (unique, 0x8800, 8)` | Integer addition |
| 1525 | `0x3f0344` | **CAST** | `(unique, 0x100173e3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1526 | `0x3f0344` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100173eb, 8)` | Type cast without changing bit representation |
| 1527 | `0x3f0348` | **INT_ADD** | `(unique, 0x100173fb, 8)` | `(unique, 0x100173f3, 8), (const, 0x10, 8)` | Integer addition |
| 1528 | `0x3f0348` | **CAST** | `(unique, 0x100173f3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1529 | `0x3f0348` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100173fb, 8)` | Type cast without changing bit representation |
| 1530 | `0x3f034c` | **INT_ADD** | `(unique, 0x1001740b, 8)` | `(unique, 0x10017403, 8), (const, 0x8, 8)` | Integer addition |
| 1531 | `0x3f034c` | **CAST** | `(unique, 0x10017403, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1532 | `0x3f034c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001740b, 8)` | Type cast without changing bit representation |
| 1533 | `0x3f0350` | **COPY** | `(unique, 0x10011a04, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1534 | `0x3f0354` | **LOAD** | `(unique, 0x10003f22, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 1535 | `0x3f0354` | **LOAD** | `(unique, 0x10003b72, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1536 | `0x3f0354` | **LOAD** | `(unique, 0x100062f9, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 1537 | `0x3f0354` | **LOAD** | `(unique, 0x10005f0b, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1538 | `0x3f0354` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x3f0354` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x3f0354` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a04, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x3f0354` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000e978, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1542 | `0x3f0354` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000e980, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1543 | `0x3f0354` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000e988, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1544 | `0x3f0354` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000e990, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1545 | `0x3f0354` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000e998, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1546 | `0x3f0354` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000e9a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1547 | `0x3f0354` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000e9a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1548 | `0x3f0354` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000e9b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1549 | `0x3f0354` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000e9b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1550 | `0x3f0354` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000e9c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1551 | `0x3f0354` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000e9c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1552 | `0x3f0354` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000e9d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1553 | `0x3f0354` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000e9d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1554 | `0x3f0354` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000e9e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1555 | `0x3f0354` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000e9e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1556 | `0x3f0354` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000e9f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1557 | `0x3f0354` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x3f0354` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x3f0354` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e978, 8)` | `(unique, 0x10017433, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1561 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e980, 8)` | `(unique, 0x1001743b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1562 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e988, 8)` | `(unique, 0x10017443, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1563 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e990, 8)` | `(unique, 0x1001744b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1564 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e998, 8)` | `(unique, 0x10017413, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1565 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9a0, 8)` | `(unique, 0x1001741b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1566 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9a8, 8)` | `(unique, 0x10017423, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1567 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9b0, 8)` | `(unique, 0x1001742b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1568 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9b8, 8)` | `(unique, 0x10017473, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1569 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9c0, 8)` | `(unique, 0x1001747b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1570 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9c8, 8)` | `(unique, 0x10017483, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1571 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9d0, 8)` | `(unique, 0x1001748b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1572 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9d8, 8)` | `(unique, 0x10017453, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1573 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9e0, 8)` | `(unique, 0x1001745b, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1574 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9e8, 8)` | `(unique, 0x10017463, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1575 | `0x3f0354` | **INT_RIGHT** | `(unique, 0x1000e9f0, 8)` | `(unique, 0x1001746b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1576 | `0x3f0354` | **CAST** | `(unique, 0x10017413, 8)` | `(unique, 0x10003f22, 8)` | Type cast without changing bit representation |
| 1577 | `0x3f0354` | **CAST** | `(unique, 0x1001741b, 8)` | `(unique, 0x10003f22, 8)` | Type cast without changing bit representation |
| 1578 | `0x3f0354` | **CAST** | `(unique, 0x10017423, 8)` | `(unique, 0x10003f22, 8)` | Type cast without changing bit representation |
| 1579 | `0x3f0354` | **CAST** | `(unique, 0x1001742b, 8)` | `(unique, 0x10003f22, 8)` | Type cast without changing bit representation |
| 1580 | `0x3f0354` | **CAST** | `(unique, 0x10017433, 8)` | `(unique, 0x10003b72, 8)` | Type cast without changing bit representation |
| 1581 | `0x3f0354` | **CAST** | `(unique, 0x1001743b, 8)` | `(unique, 0x10003b72, 8)` | Type cast without changing bit representation |
| 1582 | `0x3f0354` | **CAST** | `(unique, 0x10017443, 8)` | `(unique, 0x10003b72, 8)` | Type cast without changing bit representation |
| 1583 | `0x3f0354` | **CAST** | `(unique, 0x1001744b, 8)` | `(unique, 0x10003b72, 8)` | Type cast without changing bit representation |
| 1584 | `0x3f0354` | **CAST** | `(unique, 0x10017453, 8)` | `(unique, 0x100062f9, 8)` | Type cast without changing bit representation |
| 1585 | `0x3f0354` | **CAST** | `(unique, 0x1001745b, 8)` | `(unique, 0x100062f9, 8)` | Type cast without changing bit representation |
| 1586 | `0x3f0354` | **CAST** | `(unique, 0x10017463, 8)` | `(unique, 0x100062f9, 8)` | Type cast without changing bit representation |
| 1587 | `0x3f0354` | **CAST** | `(unique, 0x1001746b, 8)` | `(unique, 0x100062f9, 8)` | Type cast without changing bit representation |
| 1588 | `0x3f0354` | **CAST** | `(unique, 0x10017473, 8)` | `(unique, 0x10005f0b, 8)` | Type cast without changing bit representation |
| 1589 | `0x3f0354` | **CAST** | `(unique, 0x1001747b, 8)` | `(unique, 0x10005f0b, 8)` | Type cast without changing bit representation |
| 1590 | `0x3f0354` | **CAST** | `(unique, 0x10017483, 8)` | `(unique, 0x10005f0b, 8)` | Type cast without changing bit representation |
| 1591 | `0x3f0354` | **CAST** | `(unique, 0x1001748b, 8)` | `(unique, 0x10005f0b, 8)` | Type cast without changing bit representation |
| 1592 | `0x3f0358` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1593 | `0x3f035c` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1594 | `0x3f0368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10002243, 8)` | Store value to memory address |
| 1595 | `0x3f0368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x1000516c, 8)` | Store value to memory address |
| 1596 | `0x3f0368` | **PIECE** | `(unique, 0x1000224b, 2)` | `(register, 0x5003, 1), (register, 0x5001, 1)` | Concatenate two values into a larger one |
| 1597 | `0x3f0368` | **PIECE** | `(unique, 0x1000224d, 3)` | `(register, 0x5005, 1), (unique, 0x1000224b, 2)` | Concatenate two values into a larger one |
| 1598 | `0x3f0368` | **PIECE** | `(unique, 0x10002250, 4)` | `(register, 0x5007, 1), (unique, 0x1000224d, 3)` | Concatenate two values into a larger one |
| 1599 | `0x3f0368` | **PIECE** | `(unique, 0x10002254, 5)` | `(register, 0x5009, 1), (unique, 0x10002250, 4)` | Concatenate two values into a larger one |
| 1600 | `0x3f0368` | **PIECE** | `(unique, 0x10002259, 6)` | `(register, 0x500b, 1), (unique, 0x10002254, 5)` | Concatenate two values into a larger one |
| 1601 | `0x3f0368` | **PIECE** | `(unique, 0x1000225f, 7)` | `(register, 0x500d, 1), (unique, 0x10002259, 6)` | Concatenate two values into a larger one |
| 1602 | `0x3f0368` | **PIECE** | `(unique, 0x10002243, 8)` | `(register, 0x500f, 1), (unique, 0x1000225f, 7)` | Concatenate two values into a larger one |
| 1603 | `0x3f0368` | **PIECE** | `(unique, 0x10005174, 2)` | `(register, 0x5023, 1), (register, 0x5021, 1)` | Concatenate two values into a larger one |
| 1604 | `0x3f0368` | **PIECE** | `(unique, 0x10005176, 3)` | `(register, 0x5025, 1), (unique, 0x10005174, 2)` | Concatenate two values into a larger one |
| 1605 | `0x3f0368` | **PIECE** | `(unique, 0x10005179, 4)` | `(register, 0x5027, 1), (unique, 0x10005176, 3)` | Concatenate two values into a larger one |
| 1606 | `0x3f0368` | **PIECE** | `(unique, 0x1000517d, 5)` | `(register, 0x5029, 1), (unique, 0x10005179, 4)` | Concatenate two values into a larger one |
| 1607 | `0x3f0368` | **PIECE** | `(unique, 0x10005182, 6)` | `(register, 0x502b, 1), (unique, 0x1000517d, 5)` | Concatenate two values into a larger one |
| 1608 | `0x3f0368` | **PIECE** | `(unique, 0x10005188, 7)` | `(register, 0x502d, 1), (unique, 0x10005182, 6)` | Concatenate two values into a larger one |
| 1609 | `0x3f0368` | **PIECE** | `(unique, 0x1000516c, 8)` | `(register, 0x502f, 1), (unique, 0x10005188, 7)` | Concatenate two values into a larger one |
| 1610 | `0x3f0368` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x3f036c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1612 | `0x3f0370` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1613 | `0x3f0370` | **CBRANCH** | `` | `(ram, 0x3f0354, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x3f0374` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1615 | `0x3f0378` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1616 | `0x3f0378` | **CBRANCH** | `` | `(ram, 0x3f0394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x3f037c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 1618 | `0x3f037c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011fa4, 8), (unique, 0x10011fa4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3f037c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012134, 8), (unique, 0x10012134, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x3f037c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3f037c` | **COPY** | `(unique, 0x10010934, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1622 | `0x3f0380` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x3f0380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1624 | `0x3f0380` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010934, 8), (unique, 0x1001093c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x3f0380` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x3f0380` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x3f0384` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1628 | `0x3f0388` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1629 | `0x3f038c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x3f038c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1631 | `0x3f0390` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1632 | `0x3f0390` | **CBRANCH** | `` | `(ram, 0x3f0380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x3f0390` | **COPY** | `(unique, 0x1001093c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1634 | `0x3f0394` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1635 | `0x3f0394` | **INT_ADD** | `(unique, 0x1001749b, 8)` | `(unique, 0x10017493, 8), (unique, 0x8800, 8)` | Integer addition |
| 1636 | `0x3f0394` | **CAST** | `(unique, 0x10017493, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1637 | `0x3f0394` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001749b, 8)` | Type cast without changing bit representation |
| 1638 | `0x3f0398` | **INT_ADD** | `(unique, 0x100174ab, 8)` | `(unique, 0x100174a3, 8), (unique, 0x23700, 8)` | Integer addition |
| 1639 | `0x3f0398` | **CAST** | `(unique, 0x100174a3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1640 | `0x3f0398` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100174ab, 8)` | Type cast without changing bit representation |
| 1641 | `0x3f039c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1642 | `0x3f039c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3f039c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x3f03a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1645 | `0x3f03a4` | **CBRANCH** | `` | `(ram, 0x3f02fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1646 | `0x3f03ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1647 | `0x3f03ac` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1648 | `0x3f03b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1649 | `0x3f03b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1650 | `0x3f03b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 1651 | `0x3f03b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1652 | `0x3f03b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1653 | `0x3f03bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1654 | `0x3f03c0` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1655 | `0x3f03c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1656 | `0x3f03c8` | **CBRANCH** | `` | `(ram, 0x3f047c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x3f03c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3f03c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3f03c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3f03cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 1661 | `0x3f03d0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1662 | `0x3f03d4` | **CBRANCH** | `` | `(ram, 0x3f0400, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x3f03d4` | **COPY** | `(unique, 0x10011f9c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1664 | `0x3f03d4` | **COPY** | `(unique, 0x1001212c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1665 | `0x3f03e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1666 | `0x3f03e0` | **CBRANCH** | `` | `(ram, 0x3f0458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1667 | `0x3f03e4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1668 | `0x3f03e4` | **INT_ADD** | `(unique, 0x10017281, 8)` | `(unique, 0x10017279, 8), (unique, 0x8800, 8)` | Integer addition |
| 1669 | `0x3f03e4` | **CAST** | `(unique, 0x10017279, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1670 | `0x3f03e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017281, 8)` | Type cast without changing bit representation |
| 1671 | `0x3f03e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1672 | `0x3f03ec` | **CBRANCH** | `` | `(ram, 0x3f040c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x3f03f0` | **INT_ADD** | `(unique, 0x10017291, 8)` | `(unique, 0x10017289, 8), (unique, 0x23700, 8)` | Integer addition |
| 1674 | `0x3f03f0` | **CAST** | `(unique, 0x10017289, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1675 | `0x3f03f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017291, 8)` | Type cast without changing bit representation |
| 1676 | `0x3f03f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 1677 | `0x3f03f8` | **CBRANCH** | `` | `(ram, 0x3f040c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x3f0400` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1679 | `0x3f0408` | **BRANCH** | `` | `(ram, 0x3f0458, 1)` | Unconditional jump to target address |
| 1680 | `0x3f040c` | **INT_ADD** | `(unique, 0x100172a1, 8)` | `(unique, 0x10017299, 8), (register, 0x4058, 8)` | Integer addition |
| 1681 | `0x3f040c` | **CAST** | `(unique, 0x10017299, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1682 | `0x3f040c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100172a1, 8)` | Type cast without changing bit representation |
| 1683 | `0x3f0410` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 1684 | `0x3f0410` | **INT_ADD** | `(unique, 0x100172b1, 8)` | `(unique, 0x100172a9, 8), (unique, 0x8800, 8)` | Integer addition |
| 1685 | `0x3f0410` | **CAST** | `(unique, 0x100172a9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1686 | `0x3f0410` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100172b1, 8)` | Type cast without changing bit representation |
| 1687 | `0x3f0414` | **INT_ADD** | `(unique, 0x100172c1, 8)` | `(unique, 0x100172b9, 8), (const, 0x10, 8)` | Integer addition |
| 1688 | `0x3f0414` | **CAST** | `(unique, 0x100172b9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1689 | `0x3f0414` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100172c1, 8)` | Type cast without changing bit representation |
| 1690 | `0x3f0418` | **INT_ADD** | `(unique, 0x100172d1, 8)` | `(unique, 0x100172c9, 8), (const, 0x8, 8)` | Integer addition |
| 1691 | `0x3f0418` | **CAST** | `(unique, 0x100172c9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1692 | `0x3f0418` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100172d1, 8)` | Type cast without changing bit representation |
| 1693 | `0x3f041c` | **COPY** | `(unique, 0x100119fc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1694 | `0x3f0420` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x3f0420` | **LOAD** | `(unique, 0x10006309, 8)` | `(const, 0x1b1, 4), (unique, 0x100172d9, 8)` | Load value from memory address |
| 1696 | `0x3f0420` | **LOAD** | `(unique, 0x10005f13, 8)` | `(const, 0x1b1, 4), (unique, 0x10017301, 8)` | Load value from memory address |
| 1697 | `0x3f0420` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1698 | `0x3f0420` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x3f0420` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x3f0420` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100119fc, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x3f0420` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000e9f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1702 | `0x3f0420` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000ea00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1703 | `0x3f0420` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000ea08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1704 | `0x3f0420` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000ea10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1705 | `0x3f0420` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000ea18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1706 | `0x3f0420` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000ea20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1707 | `0x3f0420` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000ea28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1708 | `0x3f0420` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000ea30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1709 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8be, 2)` | `(const, 0x1b1, 4), (unique, 0x10017329, 8)` | Load value from memory address |
| 1710 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8c0, 2)` | `(const, 0x1b1, 4), (unique, 0x10017331, 8)` | Load value from memory address |
| 1711 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8c2, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8ca, 2)` | `(const, 0x1b1, 4), (unique, 0x10017339, 8)` | Load value from memory address |
| 1713 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8cc, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8d4, 2)` | `(const, 0x1b1, 4), (unique, 0x10017341, 8)` | Load value from memory address |
| 1715 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8d6, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8de, 2)` | `(const, 0x1b1, 4), (unique, 0x10017349, 8)` | Load value from memory address |
| 1717 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8e0, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1718 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8e8, 2)` | `(const, 0x1b1, 4), (unique, 0x10017351, 8)` | Load value from memory address |
| 1719 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8ea, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1720 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8f2, 2)` | `(const, 0x1b1, 4), (unique, 0x10017359, 8)` | Load value from memory address |
| 1721 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8f4, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x3f0420` | **LOAD** | `(unique, 0x1000b8fc, 2)` | `(const, 0x1b1, 4), (unique, 0x10017361, 8)` | Load value from memory address |
| 1723 | `0x3f0420` | **PTRADD** | `(unique, 0x1000b8fe, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000e9f8, 8)` | `(unique, 0x10017309, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1725 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea00, 8)` | `(unique, 0x10017311, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1726 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea08, 8)` | `(unique, 0x10017319, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1727 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea10, 8)` | `(unique, 0x10017321, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1728 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea18, 8)` | `(unique, 0x100172e1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1729 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea20, 8)` | `(unique, 0x100172e9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1730 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea28, 8)` | `(unique, 0x100172f1, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1731 | `0x3f0420` | **INT_RIGHT** | `(unique, 0x1000ea30, 8)` | `(unique, 0x100172f9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1732 | `0x3f0420` | **CAST** | `(unique, 0x100172d9, 8)` | `(unique, 0x100003d9, 8)` | Type cast without changing bit representation |
| 1733 | `0x3f0420` | **CAST** | `(unique, 0x100172e1, 8)` | `(unique, 0x10006309, 8)` | Type cast without changing bit representation |
| 1734 | `0x3f0420` | **CAST** | `(unique, 0x100172e9, 8)` | `(unique, 0x10006309, 8)` | Type cast without changing bit representation |
| 1735 | `0x3f0420` | **CAST** | `(unique, 0x100172f1, 8)` | `(unique, 0x10006309, 8)` | Type cast without changing bit representation |
| 1736 | `0x3f0420` | **CAST** | `(unique, 0x100172f9, 8)` | `(unique, 0x10006309, 8)` | Type cast without changing bit representation |
| 1737 | `0x3f0420` | **CAST** | `(unique, 0x10017301, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1738 | `0x3f0420` | **CAST** | `(unique, 0x10017309, 8)` | `(unique, 0x10005f13, 8)` | Type cast without changing bit representation |
| 1739 | `0x3f0420` | **CAST** | `(unique, 0x10017311, 8)` | `(unique, 0x10005f13, 8)` | Type cast without changing bit representation |
| 1740 | `0x3f0420` | **CAST** | `(unique, 0x10017319, 8)` | `(unique, 0x10005f13, 8)` | Type cast without changing bit representation |
| 1741 | `0x3f0420` | **CAST** | `(unique, 0x10017321, 8)` | `(unique, 0x10005f13, 8)` | Type cast without changing bit representation |
| 1742 | `0x3f0420` | **CAST** | `(unique, 0x10017329, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 1743 | `0x3f0420` | **CAST** | `(unique, 0x10017331, 8)` | `(unique, 0x1000b8c2, 8)` | Type cast without changing bit representation |
| 1744 | `0x3f0420` | **CAST** | `(unique, 0x10017339, 8)` | `(unique, 0x1000b8cc, 8)` | Type cast without changing bit representation |
| 1745 | `0x3f0420` | **CAST** | `(unique, 0x10017341, 8)` | `(unique, 0x1000b8d6, 8)` | Type cast without changing bit representation |
| 1746 | `0x3f0420` | **CAST** | `(unique, 0x10017349, 8)` | `(unique, 0x1000b8e0, 8)` | Type cast without changing bit representation |
| 1747 | `0x3f0420` | **CAST** | `(unique, 0x10017351, 8)` | `(unique, 0x1000b8ea, 8)` | Type cast without changing bit representation |
| 1748 | `0x3f0420` | **CAST** | `(unique, 0x10017359, 8)` | `(unique, 0x1000b8f4, 8)` | Type cast without changing bit representation |
| 1749 | `0x3f0420` | **CAST** | `(unique, 0x10017361, 8)` | `(unique, 0x1000b8fe, 8)` | Type cast without changing bit representation |
| 1750 | `0x3f042c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1751 | `0x3f0430` | **INT_ADD** | `(register, 0x5060, 1)` | `(register, 0x5021, 1), (const, 0x80, 1)` | Integer addition |
| 1752 | `0x3f0430` | **INT_ADD** | `(register, 0x506e, 1)` | `(register, 0x502f, 1), (const, 0x80, 1)` | Integer addition |
| 1753 | `0x3f0430` | **INT_ADD** | `(register, 0x5062, 1)` | `(register, 0x5023, 1), (const, 0x80, 1)` | Integer addition |
| 1754 | `0x3f0430` | **INT_ADD** | `(register, 0x5064, 1)` | `(register, 0x5025, 1), (const, 0x80, 1)` | Integer addition |
| 1755 | `0x3f0430` | **INT_ADD** | `(register, 0x5066, 1)` | `(register, 0x5027, 1), (const, 0x80, 1)` | Integer addition |
| 1756 | `0x3f0430` | **INT_ADD** | `(register, 0x5068, 1)` | `(register, 0x5029, 1), (const, 0x80, 1)` | Integer addition |
| 1757 | `0x3f0430` | **INT_ADD** | `(register, 0x506a, 1)` | `(register, 0x502b, 1), (const, 0x80, 1)` | Integer addition |
| 1758 | `0x3f0430` | **INT_ADD** | `(register, 0x506c, 1)` | `(register, 0x502d, 1), (const, 0x80, 1)` | Integer addition |
| 1759 | `0x3f0434` | **INT_ADD** | `(register, 0x5080, 1)` | `(unique, 0x1000bf1a, 1), (const, 0x80, 1)` | Integer addition |
| 1760 | `0x3f0434` | **INT_ADD** | `(register, 0x5082, 1)` | `(unique, 0x1000bf1c, 1), (const, 0x80, 1)` | Integer addition |
| 1761 | `0x3f0434` | **INT_ADD** | `(register, 0x5084, 1)` | `(unique, 0x1000bf1e, 1), (const, 0x80, 1)` | Integer addition |
| 1762 | `0x3f0434` | **INT_ADD** | `(register, 0x5086, 1)` | `(unique, 0x1000bf20, 1), (const, 0x80, 1)` | Integer addition |
| 1763 | `0x3f0434` | **INT_ADD** | `(register, 0x5088, 1)` | `(unique, 0x1000bf22, 1), (const, 0x80, 1)` | Integer addition |
| 1764 | `0x3f0434` | **INT_ADD** | `(register, 0x508a, 1)` | `(unique, 0x1000bf24, 1), (const, 0x80, 1)` | Integer addition |
| 1765 | `0x3f0434` | **INT_ADD** | `(register, 0x508c, 1)` | `(unique, 0x1000bf26, 1), (const, 0x80, 1)` | Integer addition |
| 1766 | `0x3f0434` | **INT_ADD** | `(register, 0x508e, 1)` | `(unique, 0x1000bf28, 1), (const, 0x80, 1)` | Integer addition |
| 1767 | `0x3f0438` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5062, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 1768 | `0x3f043c` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5082, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 1769 | `0x3f043c` | **PIECE** | `(register, 0x5040, 3)` | `(register, 0x5084, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 1770 | `0x3f043c` | **PIECE** | `(register, 0x5040, 4)` | `(register, 0x5086, 1), (register, 0x5040, 3)` | Concatenate two values into a larger one |
| 1771 | `0x3f043c` | **PIECE** | `(register, 0x5040, 5)` | `(register, 0x5088, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1772 | `0x3f043c` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x508a, 1), (register, 0x5040, 5)` | Concatenate two values into a larger one |
| 1773 | `0x3f043c` | **PIECE** | `(register, 0x5040, 7)` | `(register, 0x508c, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 1774 | `0x3f043c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x508e, 1), (register, 0x5040, 7)` | Concatenate two values into a larger one |
| 1775 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf1a, 1)` | `(unique, 0x1000ea38, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1776 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf1c, 1)` | `(unique, 0x1000ea3a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1777 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf1e, 1)` | `(unique, 0x1000ea3c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1778 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf20, 1)` | `(unique, 0x1000ea3e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1779 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf22, 1)` | `(unique, 0x1000ea40, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1780 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf24, 1)` | `(unique, 0x1000ea42, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1781 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf26, 1)` | `(unique, 0x1000ea44, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1782 | `0x3f043c` | **SUBPIECE** | `(unique, 0x1000bf28, 1)` | `(unique, 0x1000ea46, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1783 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea38, 2)` | `(unique, 0x10017369, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1784 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea3a, 2)` | `(unique, 0x1001736b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1785 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea3c, 2)` | `(unique, 0x1001736d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1786 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea3e, 2)` | `(unique, 0x1001736f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1787 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea40, 2)` | `(unique, 0x10017371, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1788 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea42, 2)` | `(unique, 0x10017373, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1789 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea44, 2)` | `(unique, 0x10017375, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1790 | `0x3f043c` | **INT_RIGHT** | `(unique, 0x1000ea46, 2)` | `(unique, 0x10017377, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1791 | `0x3f043c` | **CAST** | `(unique, 0x10017369, 2)` | `(unique, 0x1000b8be, 2)` | Type cast without changing bit representation |
| 1792 | `0x3f043c` | **CAST** | `(unique, 0x1001736b, 2)` | `(unique, 0x1000b8c0, 2)` | Type cast without changing bit representation |
| 1793 | `0x3f043c` | **CAST** | `(unique, 0x1001736d, 2)` | `(unique, 0x1000b8ca, 2)` | Type cast without changing bit representation |
| 1794 | `0x3f043c` | **CAST** | `(unique, 0x1001736f, 2)` | `(unique, 0x1000b8d4, 2)` | Type cast without changing bit representation |
| 1795 | `0x3f043c` | **CAST** | `(unique, 0x10017371, 2)` | `(unique, 0x1000b8de, 2)` | Type cast without changing bit representation |
| 1796 | `0x3f043c` | **CAST** | `(unique, 0x10017373, 2)` | `(unique, 0x1000b8e8, 2)` | Type cast without changing bit representation |
| 1797 | `0x3f043c` | **CAST** | `(unique, 0x10017375, 2)` | `(unique, 0x1000b8f2, 2)` | Type cast without changing bit representation |
| 1798 | `0x3f043c` | **CAST** | `(unique, 0x10017377, 2)` | `(unique, 0x1000b8fc, 2)` | Type cast without changing bit representation |
| 1799 | `0x3f0440` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1800 | `0x3f0444` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x3f0444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017379, 8), (unique, 0x10005149, 8)` | Store value to memory address |
| 1802 | `0x3f0444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017381, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1803 | `0x3f0444` | **PIECE** | `(unique, 0x10005153, 3)` | `(register, 0x5064, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 1804 | `0x3f0444` | **PIECE** | `(unique, 0x10005156, 4)` | `(register, 0x5066, 1), (unique, 0x10005153, 3)` | Concatenate two values into a larger one |
| 1805 | `0x3f0444` | **PIECE** | `(unique, 0x1000515a, 5)` | `(register, 0x5068, 1), (unique, 0x10005156, 4)` | Concatenate two values into a larger one |
| 1806 | `0x3f0444` | **PIECE** | `(unique, 0x1000515f, 6)` | `(register, 0x506a, 1), (unique, 0x1000515a, 5)` | Concatenate two values into a larger one |
| 1807 | `0x3f0444` | **PIECE** | `(unique, 0x10005165, 7)` | `(register, 0x506c, 1), (unique, 0x1000515f, 6)` | Concatenate two values into a larger one |
| 1808 | `0x3f0444` | **PIECE** | `(unique, 0x10005149, 8)` | `(register, 0x506e, 1), (unique, 0x10005165, 7)` | Concatenate two values into a larger one |
| 1809 | `0x3f0444` | **CAST** | `(unique, 0x10017379, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1810 | `0x3f0444` | **CAST** | `(unique, 0x10017381, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1811 | `0x3f0448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x3f044c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1813 | `0x3f044c` | **CBRANCH** | `` | `(ram, 0x3f0420, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1814 | `0x3f0450` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1815 | `0x3f0454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1816 | `0x3f0454` | **CBRANCH** | `` | `(ram, 0x3f0474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1817 | `0x3f0458` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 1818 | `0x3f0458` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f9c, 8), (unique, 0x10011f9c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x3f0458` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001212c, 8), (unique, 0x1001212c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x3f0458` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x3f0458` | **COPY** | `(unique, 0x10010924, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1822 | `0x3f0458` | **COPY** | `(unique, 0x10011354, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1823 | `0x3f045c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x3f045c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10017389, 8)` | Load value from memory address |
| 1825 | `0x3f045c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010924, 8), (unique, 0x1001092c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3f045c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011354, 8), (unique, 0x1001135c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x3f045c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x3f045c` | **CAST** | `(unique, 0x10017389, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 1829 | `0x3f0460` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1830 | `0x3f0468` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10009e36, 1), (const, 0x80, 1)` | Integer addition |
| 1831 | `0x3f0468` | **SUBPIECE** | `(unique, 0x10009e36, 1)` | `(unique, 0x1000ea48, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1832 | `0x3f0468` | **INT_RIGHT** | `(unique, 0x1000ea48, 2)` | `(unique, 0x10017391, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1833 | `0x3f0468` | **CAST** | `(unique, 0x10017391, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 1834 | `0x3f046c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1835 | `0x3f046c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 1836 | `0x3f0470` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1837 | `0x3f0470` | **CBRANCH** | `` | `(ram, 0x3f045c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x3f0470` | **COPY** | `(unique, 0x1001092c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1839 | `0x3f0470` | **COPY** | `(unique, 0x1001135c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1840 | `0x3f0474` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1841 | `0x3f0474` | **INT_ADD** | `(unique, 0x1001739b, 8)` | `(unique, 0x10017393, 8), (unique, 0x8800, 8)` | Integer addition |
| 1842 | `0x3f0474` | **CAST** | `(unique, 0x10017393, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1843 | `0x3f0474` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001739b, 8)` | Type cast without changing bit representation |
| 1844 | `0x3f0478` | **INT_ADD** | `(unique, 0x100173ab, 8)` | `(unique, 0x100173a3, 8), (unique, 0x23700, 8)` | Integer addition |
| 1845 | `0x3f0478` | **CAST** | `(unique, 0x100173a3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1846 | `0x3f0478` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100173ab, 8)` | Type cast without changing bit representation |
| 1847 | `0x3f047c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1848 | `0x3f047c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x3f047c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x3f0480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1851 | `0x3f0484` | **CBRANCH** | `` | `(ram, 0x3f03c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1852 | `0x3f048c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1853 | `0x3f048c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1854 | `0x3f0490` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1855 | `0x3f0490` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1856 | `0x3f0494` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1857 | `0x3f0498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1858 | `0x3f049c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1859 | `0x3f049c` | **CBRANCH** | `` | `(ram, 0x3f04c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1860 | `0x3f049c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x3f049c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x3f049c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x3f049c` | **COPY** | `(unique, 0x1001036c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1864 | `0x3f049c` | **COPY** | `(unique, 0x10010d6c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1865 | `0x3f049c` | **COPY** | `(unique, 0x10011bf8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 1866 | `0x3f04ac` | **INT_ADD** | `(unique, 0x10017241, 8)` | `(unique, 0x10017239, 8), (const, 0x3, 8)` | Integer addition |
| 1867 | `0x3f04ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1868 | `0x3f04ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010364, 8), (unique, 0x1001036c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x3f04ac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d64, 8), (unique, 0x10010d6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x3f04ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bf4, 4), (unique, 0x10011bf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x3f04ac` | **CAST** | `(unique, 0x10017239, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1872 | `0x3f04ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10017241, 8)` | Type cast without changing bit representation |
| 1873 | `0x3f04b0` | **INT_ADD** | `(unique, 0x10017251, 8)` | `(unique, 0x10017249, 8), (const, 0x4, 8)` | Integer addition |
| 1874 | `0x3f04b0` | **CAST** | `(unique, 0x10017249, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1875 | `0x3f04b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017251, 8)` | Type cast without changing bit representation |
| 1876 | `0x3f04b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1877 | `0x3f04b8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x3f04b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1879 | `0x3f04bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1880 | `0x3f04bc` | **CBRANCH** | `` | `(ram, 0x3f04ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1881 | `0x3f04bc` | **COPY** | `(unique, 0x10010364, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1882 | `0x3f04bc` | **COPY** | `(unique, 0x10010d64, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1883 | `0x3f04bc` | **COPY** | `(unique, 0x10011bf4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1884 | `0x3f04c0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1885 | `0x3f04c0` | **INT_ADD** | `(unique, 0x10017261, 8)` | `(unique, 0x10017259, 8), (unique, 0x8800, 8)` | Integer addition |
| 1886 | `0x3f04c0` | **CAST** | `(unique, 0x10017259, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1887 | `0x3f04c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017261, 8)` | Type cast without changing bit representation |
| 1888 | `0x3f04c4` | **INT_ADD** | `(unique, 0x10017271, 8)` | `(unique, 0x10017269, 8), (unique, 0x23700, 8)` | Integer addition |
| 1889 | `0x3f04c4` | **CAST** | `(unique, 0x10017269, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1890 | `0x3f04c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017271, 8)` | Type cast without changing bit representation |
| 1891 | `0x3f04c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1892 | `0x3f04c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x3f04c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x3f04cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1895 | `0x3f04d0` | **CBRANCH** | `` | `(ram, 0x3f049c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1896 | `0x3f04d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1897 | `0x3f04d8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1898 | `0x3f04dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1899 | `0x3f04dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1900 | `0x3f04e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1901 | `0x3f04e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1902 | `0x3f04e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1903 | `0x3f04e8` | **CBRANCH** | `` | `(ram, 0x3f0518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x3f04e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x3f04e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3f04e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x3f04e8` | **COPY** | `(unique, 0x1001035c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1908 | `0x3f04e8` | **COPY** | `(unique, 0x10010d5c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1909 | `0x3f04e8` | **COPY** | `(unique, 0x10011c00, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 1910 | `0x3f04f8` | **INT_ADD** | `(unique, 0x10017201, 8)` | `(unique, 0x100171f9, 8), (const, 0x3, 8)` | Integer addition |
| 1911 | `0x3f04f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1912 | `0x3f04f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010354, 8), (unique, 0x1001035c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x3f04f8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d54, 8), (unique, 0x10010d5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x3f04f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011bfc, 4), (unique, 0x10011c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x3f04f8` | **CAST** | `(unique, 0x100171f9, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1916 | `0x3f04f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10017201, 8)` | Type cast without changing bit representation |
| 1917 | `0x3f04fc` | **INT_ADD** | `(unique, 0x10017211, 8)` | `(unique, 0x10017209, 8), (const, 0x4, 8)` | Integer addition |
| 1918 | `0x3f04fc` | **CAST** | `(unique, 0x10017209, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 1919 | `0x3f04fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017211, 8)` | Type cast without changing bit representation |
| 1920 | `0x3f0500` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1921 | `0x3f0504` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Integer addition |
| 1922 | `0x3f0508` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1923 | `0x3f0508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1924 | `0x3f050c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1925 | `0x3f050c` | **CBRANCH** | `` | `(ram, 0x3f04f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x3f050c` | **COPY** | `(unique, 0x10010354, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1927 | `0x3f050c` | **COPY** | `(unique, 0x10010d54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1928 | `0x3f050c` | **COPY** | `(unique, 0x10011bfc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1929 | `0x3f0510` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1930 | `0x3f0510` | **INT_ADD** | `(unique, 0x10017221, 8)` | `(unique, 0x10017219, 8), (unique, 0x8800, 8)` | Integer addition |
| 1931 | `0x3f0510` | **CAST** | `(unique, 0x10017219, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1932 | `0x3f0510` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017221, 8)` | Type cast without changing bit representation |
| 1933 | `0x3f0514` | **INT_ADD** | `(unique, 0x10017231, 8)` | `(unique, 0x10017229, 8), (unique, 0x23700, 8)` | Integer addition |
| 1934 | `0x3f0514` | **CAST** | `(unique, 0x10017229, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1935 | `0x3f0514` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017231, 8)` | Type cast without changing bit representation |
| 1936 | `0x3f0518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1937 | `0x3f0518` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x3f0518` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x3f051c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1940 | `0x3f0520` | **CBRANCH** | `` | `(ram, 0x3f04e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x3f0528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1942 | `0x3f0528` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1943 | `0x3f0534` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1944 | `0x3f0534` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1945 | `0x3f0538` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1946 | `0x3f053c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1947 | `0x3f0548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1948 | `0x3f0548` | **CBRANCH** | `` | `(ram, 0x3f0598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x3f0548` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x3f0548` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x3f0548` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x3f0548` | **COPY** | `(unique, 0x1001014c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1953 | `0x3f0548` | **COPY** | `(unique, 0x10010d4c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 1954 | `0x3f0548` | **COPY** | `(unique, 0x10011c08, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 1955 | `0x3f0558` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 1956 | `0x3f0558` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010144, 8), (unique, 0x1001014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x3f0558` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d44, 8), (unique, 0x10010d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x3f0558` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011c04, 4), (unique, 0x10011c08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x3f0558` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1960 | `0x3f0560` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1961 | `0x3f0560` | **CBRANCH** | `` | `(ram, 0x3f056c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1962 | `0x3f0564` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x7f, 1)` | Direct copy/assignment of a value |
| 1963 | `0x3f0568` | **BRANCH** | `` | `(ram, 0x3f0584, 1)` | Unconditional jump to target address |
| 1964 | `0x3f056c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1965 | `0x3f0570` | **CBRANCH** | `` | `(ram, 0x3f057c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1966 | `0x3f0574` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 1967 | `0x3f0578` | **BRANCH** | `` | `(ram, 0x3f0584, 1)` | Unconditional jump to target address |
| 1968 | `0x3f057c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 1969 | `0x3f0580` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1970 | `0x3f0580` | **SUBPIECE** | `(register, 0x4068, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1971 | `0x3f0584` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1972 | `0x3f0584` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (register, 0x4068, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x3f0588` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x3f0588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 1)` | Store value to memory address |
| 1975 | `0x3f058c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1976 | `0x3f058c` | **CBRANCH** | `` | `(ram, 0x3f0558, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1977 | `0x3f058c` | **COPY** | `(unique, 0x10010144, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1978 | `0x3f058c` | **COPY** | `(unique, 0x10010d44, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1979 | `0x3f058c` | **COPY** | `(unique, 0x10011c04, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1980 | `0x3f0590` | **INT_ADD** | `(unique, 0x100171e1, 8)` | `(unique, 0x100171d9, 8), (unique, 0x100171d1, 8)` | Integer addition |
| 1981 | `0x3f0590` | **INT_MULT** | `(unique, 0x100171d1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1982 | `0x3f0590` | **CAST** | `(unique, 0x100171d9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 1983 | `0x3f0590` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100171e1, 8)` | Type cast without changing bit representation |
| 1984 | `0x3f0594` | **INT_ADD** | `(unique, 0x100171f1, 8)` | `(unique, 0x100171e9, 8), (unique, 0x23700, 8)` | Integer addition |
| 1985 | `0x3f0594` | **CAST** | `(unique, 0x100171e9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1986 | `0x3f0594` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100171f1, 8)` | Type cast without changing bit representation |
| 1987 | `0x3f0598` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1988 | `0x3f0598` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x3f0598` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3f059c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 1991 | `0x3f05a0` | **CBRANCH** | `` | `(ram, 0x3f0548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1992 | `0x3f05a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1993 | `0x3f05a8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1994 | `0x3f05b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 1995 | `0x3f05b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1996 | `0x3f05b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1997 | `0x3f05bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1998 | `0x3f05c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1999 | `0x3f05c8` | **CBRANCH** | `` | `(ram, 0x3f0618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2000 | `0x3f05c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x3f05c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x3f05c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x3f05c8` | **COPY** | `(unique, 0x1001013c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2004 | `0x3f05c8` | **COPY** | `(unique, 0x10010d3c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2005 | `0x3f05c8` | **COPY** | `(unique, 0x10011c10, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 2006 | `0x3f05d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 2007 | `0x3f05d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010134, 8), (unique, 0x1001013c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x3f05d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d34, 8), (unique, 0x10010d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3f05d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011c0c, 4), (unique, 0x10011c10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3f05d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2011 | `0x3f05e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 2012 | `0x3f05e0` | **CBRANCH** | `` | `(ram, 0x3f05ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2013 | `0x3f05e4` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x7f, 1)` | Direct copy/assignment of a value |
| 2014 | `0x3f05e8` | **BRANCH** | `` | `(ram, 0x3f0604, 1)` | Unconditional jump to target address |
| 2015 | `0x3f05ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 2016 | `0x3f05f0` | **CBRANCH** | `` | `(ram, 0x3f05fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x3f05f4` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 2018 | `0x3f05f8` | **BRANCH** | `` | `(ram, 0x3f0604, 1)` | Unconditional jump to target address |
| 2019 | `0x3f05fc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x405fc00000000000, 8)` | Floating-point multiplication |
| 2020 | `0x3f0600` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 2021 | `0x3f0600` | **SUBPIECE** | `(register, 0x4068, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2022 | `0x3f0604` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2023 | `0x3f0604` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (register, 0x4068, 1), (register, 0x4068, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x3f0608` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2025 | `0x3f0608` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4068, 1)` | Store value to memory address |
| 2026 | `0x3f060c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2027 | `0x3f060c` | **CBRANCH** | `` | `(ram, 0x3f05d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x3f060c` | **COPY** | `(unique, 0x10010134, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2029 | `0x3f060c` | **COPY** | `(unique, 0x10010d34, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2030 | `0x3f060c` | **COPY** | `(unique, 0x10011c0c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2031 | `0x3f0610` | **INT_ADD** | `(unique, 0x100171b9, 8)` | `(unique, 0x100171b1, 8), (unique, 0x100171a9, 8)` | Integer addition |
| 2032 | `0x3f0610` | **INT_MULT** | `(unique, 0x100171a9, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 2033 | `0x3f0610` | **CAST** | `(unique, 0x100171b1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2034 | `0x3f0610` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100171b9, 8)` | Type cast without changing bit representation |
| 2035 | `0x3f0614` | **INT_ADD** | `(unique, 0x100171c9, 8)` | `(unique, 0x100171c1, 8), (unique, 0x23700, 8)` | Integer addition |
| 2036 | `0x3f0614` | **CAST** | `(unique, 0x100171c1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2037 | `0x3f0614` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100171c9, 8)` | Type cast without changing bit representation |
| 2038 | `0x3f0618` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2039 | `0x3f0618` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x3f0618` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x3f061c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2042 | `0x3f0620` | **CBRANCH** | `` | `(ram, 0x3f05c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x3f0628` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2044 | `0x3f0628` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x3f062c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2046 | `0x3f062c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2047 | `0x3f0630` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2048 | `0x3f0634` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2049 | `0x3f0638` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2050 | `0x3f0638` | **CBRANCH** | `` | `(ram, 0x3f0668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x3f0638` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x3f0638` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x3f0638` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x3f0638` | **COPY** | `(unique, 0x1001034c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2055 | `0x3f0638` | **COPY** | `(unique, 0x10010d2c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2056 | `0x3f0638` | **COPY** | `(unique, 0x10011c18, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 2057 | `0x3f0648` | **INT_ADD** | `(unique, 0x10017171, 8)` | `(unique, 0x10017169, 8), (const, 0x2, 8)` | Integer addition |
| 2058 | `0x3f0648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2059 | `0x3f0648` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010344, 8), (unique, 0x1001034c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x3f0648` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d24, 8), (unique, 0x10010d2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x3f0648` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011c14, 4), (unique, 0x10011c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x3f0648` | **CAST** | `(unique, 0x10017169, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2063 | `0x3f0648` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10017171, 8)` | Type cast without changing bit representation |
| 2064 | `0x3f064c` | **INT_ADD** | `(unique, 0x10017181, 8)` | `(unique, 0x10017179, 8), (const, 0x3, 8)` | Integer addition |
| 2065 | `0x3f064c` | **CAST** | `(unique, 0x10017179, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2066 | `0x3f064c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017181, 8)` | Type cast without changing bit representation |
| 2067 | `0x3f0650` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2068 | `0x3f0654` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x3f0654` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2070 | `0x3f0658` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2071 | `0x3f0658` | **CBRANCH** | `` | `(ram, 0x3f0648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x3f0658` | **COPY** | `(unique, 0x10010344, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2073 | `0x3f0658` | **COPY** | `(unique, 0x10010d24, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2074 | `0x3f0658` | **COPY** | `(unique, 0x10011c14, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2075 | `0x3f065c` | **INT_MULT** | `(unique, 0x10009e37, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 2076 | `0x3f0660` | **INT_ADD** | `(unique, 0x10017191, 8)` | `(unique, 0x10017189, 8), (unique, 0x10009e37, 8)` | Integer addition |
| 2077 | `0x3f0660` | **CAST** | `(unique, 0x10017189, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2078 | `0x3f0660` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017191, 8)` | Type cast without changing bit representation |
| 2079 | `0x3f0664` | **INT_ADD** | `(unique, 0x100171a1, 8)` | `(unique, 0x10017199, 8), (unique, 0x23700, 8)` | Integer addition |
| 2080 | `0x3f0664` | **CAST** | `(unique, 0x10017199, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2081 | `0x3f0664` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100171a1, 8)` | Type cast without changing bit representation |
| 2082 | `0x3f0668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2083 | `0x3f0668` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x3f0668` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x3f066c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2086 | `0x3f0670` | **CBRANCH** | `` | `(ram, 0x3f0638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2087 | `0x3f0678` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2088 | `0x3f0678` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2089 | `0x3f067c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2090 | `0x3f067c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2091 | `0x3f0680` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2092 | `0x3f0684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2093 | `0x3f0688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2094 | `0x3f0688` | **CBRANCH** | `` | `(ram, 0x3f06bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2095 | `0x3f0688` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x3f0688` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x3f0688` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x3f0688` | **COPY** | `(unique, 0x1001033c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2099 | `0x3f0688` | **COPY** | `(unique, 0x10010d1c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2100 | `0x3f0688` | **COPY** | `(unique, 0x10011c20, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 2101 | `0x3f0698` | **INT_ADD** | `(unique, 0x10017131, 8)` | `(unique, 0x10017129, 8), (const, 0x2, 8)` | Integer addition |
| 2102 | `0x3f0698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2103 | `0x3f0698` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010334, 8), (unique, 0x1001033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x3f0698` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d14, 8), (unique, 0x10010d1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x3f0698` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011c1c, 4), (unique, 0x10011c20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x3f0698` | **CAST** | `(unique, 0x10017129, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2107 | `0x3f0698` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10017131, 8)` | Type cast without changing bit representation |
| 2108 | `0x3f069c` | **INT_ADD** | `(unique, 0x10017141, 8)` | `(unique, 0x10017139, 8), (const, 0x3, 8)` | Integer addition |
| 2109 | `0x3f069c` | **CAST** | `(unique, 0x10017139, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2110 | `0x3f069c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10017141, 8)` | Type cast without changing bit representation |
| 2111 | `0x3f06a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2112 | `0x3f06a4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Integer addition |
| 2113 | `0x3f06a8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x3f06a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 2115 | `0x3f06ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2116 | `0x3f06ac` | **CBRANCH** | `` | `(ram, 0x3f0698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2117 | `0x3f06ac` | **COPY** | `(unique, 0x10010334, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2118 | `0x3f06ac` | **COPY** | `(unique, 0x10010d14, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2119 | `0x3f06ac` | **COPY** | `(unique, 0x10011c1c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2120 | `0x3f06b0` | **INT_MULT** | `(unique, 0x10009e3f, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 2121 | `0x3f06b4` | **INT_ADD** | `(unique, 0x10017151, 8)` | `(unique, 0x10017149, 8), (unique, 0x10009e3f, 8)` | Integer addition |
| 2122 | `0x3f06b4` | **CAST** | `(unique, 0x10017149, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2123 | `0x3f06b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017151, 8)` | Type cast without changing bit representation |
| 2124 | `0x3f06b8` | **INT_ADD** | `(unique, 0x10017161, 8)` | `(unique, 0x10017159, 8), (unique, 0x23700, 8)` | Integer addition |
| 2125 | `0x3f06b8` | **CAST** | `(unique, 0x10017159, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2126 | `0x3f06b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017161, 8)` | Type cast without changing bit representation |
| 2127 | `0x3f06bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2128 | `0x3f06bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x3f06bc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x3f06c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2131 | `0x3f06c4` | **CBRANCH** | `` | `(ram, 0x3f0688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2132 | `0x3f06cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2133 | `0x3f06cc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2134 | `0x3f06d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2135 | `0x3f06d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2136 | `0x3f06d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2137 | `0x3f06dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2138 | `0x3f06e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2139 | `0x3f06e4` | **CBRANCH** | `` | `(ram, 0x3f0714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x3f06e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3f06e4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3f06e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x3f06e4` | **COPY** | `(unique, 0x10010d0c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2144 | `0x3f06e4` | **COPY** | `(unique, 0x1001156c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2145 | `0x3f06e4` | **COPY** | `(unique, 0x10011c28, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 2146 | `0x3f06f4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2147 | `0x3f06f4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 2148 | `0x3f06f4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2149 | `0x3f06f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010d04, 8), (unique, 0x10010d0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x3f06f4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011564, 8), (unique, 0x1001156c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x3f06f4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011c24, 4), (unique, 0x10011c28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x3f06f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2153 | `0x3f06fc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 2154 | `0x3f0700` | **INT_ADD** | `(unique, 0x10017101, 8)` | `(unique, 0x100170f9, 8), (unique, 0x1000c804, 8)` | Integer addition |
| 2155 | `0x3f0700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2156 | `0x3f0700` | **PTRSUB** | `(unique, 0x1000c504, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 2157 | `0x3f0700` | **INT_ADD** | `(unique, 0x1000c804, 8)` | `(unique, 0x8800, 8), (const, 0x1, 8)` | Integer addition |
| 2158 | `0x3f0700` | **CAST** | `(unique, 0x100170f9, 8)` | `(unique, 0x1000c504, 8)` | Type cast without changing bit representation |
| 2159 | `0x3f0700` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10017101, 8)` | Type cast without changing bit representation |
| 2160 | `0x3f0704` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x3f0704` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2162 | `0x3f0708` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2163 | `0x3f0708` | **CBRANCH** | `` | `(ram, 0x3f06f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2164 | `0x3f0708` | **COPY** | `(unique, 0x10010d04, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2165 | `0x3f0708` | **COPY** | `(unique, 0x10011564, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 2166 | `0x3f0708` | **COPY** | `(unique, 0x10011c24, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2167 | `0x3f070c` | **INT_ADD** | `(unique, 0x10017111, 8)` | `(unique, 0x10017109, 8), (unique, 0x23700, 8)` | Integer addition |
| 2168 | `0x3f070c` | **CAST** | `(unique, 0x10017109, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2169 | `0x3f070c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017111, 8)` | Type cast without changing bit representation |
| 2170 | `0x3f0710` | **INT_ADD** | `(unique, 0x10017121, 8)` | `(unique, 0x10017119, 8), (unique, 0x23700, 8)` | Integer addition |
| 2171 | `0x3f0710` | **CAST** | `(unique, 0x10017119, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2172 | `0x3f0710` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017121, 8)` | Type cast without changing bit representation |
| 2173 | `0x3f0714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2174 | `0x3f0714` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x3f0714` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x3f0718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2177 | `0x3f071c` | **CBRANCH** | `` | `(ram, 0x3f06e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x3f0724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2179 | `0x3f0724` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x3f0728` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2181 | `0x3f0728` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2182 | `0x3f0730` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2183 | `0x3f0734` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2184 | `0x3f073c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2185 | `0x3f073c` | **CBRANCH** | `` | `(ram, 0x3f076c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x3f073c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x3f073c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x3f073c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x3f073c` | **COPY** | `(unique, 0x10010cfc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2190 | `0x3f073c` | **COPY** | `(unique, 0x1001155c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2191 | `0x3f073c` | **COPY** | `(unique, 0x10011c30, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 2192 | `0x3f074c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x3f074c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 2194 | `0x3f074c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 2195 | `0x3f074c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010cf4, 8), (unique, 0x10010cfc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x3f074c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011554, 8), (unique, 0x1001155c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x3f074c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011c2c, 4), (unique, 0x10011c30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x3f0750` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2199 | `0x3f0754` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer multiplication |
| 2200 | `0x3f0758` | **INT_ADD** | `(unique, 0x100170d1, 8)` | `(unique, 0x100170c9, 8), (unique, 0x1000c80c, 8)` | Integer addition |
| 2201 | `0x3f0758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2202 | `0x3f0758` | **PTRSUB** | `(unique, 0x1000c56c, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x3f0758` | **INT_ADD** | `(unique, 0x1000c80c, 8)` | `(unique, 0x8800, 8), (const, 0x1, 8)` | Integer addition |
| 2204 | `0x3f0758` | **CAST** | `(unique, 0x100170c9, 8)` | `(unique, 0x1000c56c, 8)` | Type cast without changing bit representation |
| 2205 | `0x3f0758` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100170d1, 8)` | Type cast without changing bit representation |
| 2206 | `0x3f075c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x3f075c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2208 | `0x3f0760` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2209 | `0x3f0760` | **CBRANCH** | `` | `(ram, 0x3f074c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2210 | `0x3f0760` | **COPY** | `(unique, 0x10010cf4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2211 | `0x3f0760` | **COPY** | `(unique, 0x10011554, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 2212 | `0x3f0760` | **COPY** | `(unique, 0x10011c2c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2213 | `0x3f0764` | **INT_ADD** | `(unique, 0x100170e1, 8)` | `(unique, 0x100170d9, 8), (unique, 0x23700, 8)` | Integer addition |
| 2214 | `0x3f0764` | **CAST** | `(unique, 0x100170d9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2215 | `0x3f0764` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100170e1, 8)` | Type cast without changing bit representation |
| 2216 | `0x3f0768` | **INT_ADD** | `(unique, 0x100170f1, 8)` | `(unique, 0x100170e9, 8), (unique, 0x23700, 8)` | Integer addition |
| 2217 | `0x3f0768` | **CAST** | `(unique, 0x100170e9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2218 | `0x3f0768` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100170f1, 8)` | Type cast without changing bit representation |
| 2219 | `0x3f076c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2220 | `0x3f076c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x3f076c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x3f0770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2223 | `0x3f0774` | **CBRANCH** | `` | `(ram, 0x3f073c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x3f077c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2225 | `0x3f077c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2226 | `0x3f0784` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2227 | `0x3f0784` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2228 | `0x3f0788` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2229 | `0x3f078c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10017079, 4)` | Zero-extend integer to a larger bit-width |
| 2230 | `0x3f078c` | **CAST** | `(unique, 0x10017079, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 2231 | `0x3f0790` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 2232 | `0x3f0790` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1001707d, 4)` | Zero-extend integer to a larger bit-width |
| 2233 | `0x3f0790` | **CAST** | `(unique, 0x1001707d, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 2234 | `0x3f0794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2235 | `0x3f079c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x3f079c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x3f079c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x3f079c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x3f07a8` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10017081, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 2240 | `0x3f07a8` | **CAST** | `(unique, 0x10017081, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2241 | `0x3f07b0` | **INT_ADD** | `(unique, 0x10017091, 8)` | `(unique, 0x10017089, 8), (register, 0x40b8, 8)` | Integer addition |
| 2242 | `0x3f07b0` | **CAST** | `(unique, 0x10017089, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2243 | `0x3f07b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10017091, 8)` | Type cast without changing bit representation |
| 2244 | `0x3f07b4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10017099, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2245 | `0x3f07b4` | **CAST** | `(unique, 0x10017099, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 2246 | `0x3f07b8` | **CBRANCH** | `` | `(ram, 0x3f081c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2247 | `0x3f07c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2248 | `0x3f07c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2249 | `0x3f07c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2250 | `0x3f07c8` | **CBRANCH** | `` | `(ram, 0x3f07f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2251 | `0x3f07c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x3f07c8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x3f07c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x3f07c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x3f07c8` | **COPY** | `(unique, 0x1001012c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2256 | `0x3f07c8` | **COPY** | `(unique, 0x1001073c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2257 | `0x3f07c8` | **COPY** | `(unique, 0x10011b58, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2258 | `0x3f07cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10007072, 4)` | Zero-extend integer to a larger bit-width |
| 2259 | `0x3f07d8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 2260 | `0x3f07d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010124, 8), (unique, 0x1001012c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x3f07d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010734, 8), (unique, 0x1001073c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x3f07d8` | **MULTIEQUAL** | `(unique, 0x10007072, 4)` | `(unique, 0x10011b54, 4), (unique, 0x10011b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x3f07dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2264 | `0x3f07dc` | **INT_ADD** | `(unique, 0x1000e784, 8)` | `(unique, 0xb900, 8), (const, 0x1, 8)` | Integer addition |
| 2265 | `0x3f07dc` | **PTRSUB** | `(unique, 0x1000e78c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x3f07dc` | **INT_ADD** | `(unique, 0x100170a9, 8)` | `(unique, 0x100170a1, 8), (unique, 0x1000e784, 8)` | Integer addition |
| 2267 | `0x3f07dc` | **CAST** | `(unique, 0x100170a1, 8)` | `(unique, 0x1000e78c, 8)` | Type cast without changing bit representation |
| 2268 | `0x3f07dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100170a9, 8)` | Type cast without changing bit representation |
| 2269 | `0x3f07e0` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 2270 | `0x3f07e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10007072, 4), (const, 0x1, 4)` | Integer addition |
| 2271 | `0x3f07e8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2272 | `0x3f07e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 2273 | `0x3f07ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2274 | `0x3f07ec` | **CBRANCH** | `` | `(ram, 0x3f07d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x3f07ec` | **COPY** | `(unique, 0x10010124, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2276 | `0x3f07ec` | **COPY** | `(unique, 0x10010734, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2277 | `0x3f07ec` | **COPY** | `(unique, 0x10011b54, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2278 | `0x3f07f0` | **INT_ADD** | `(unique, 0x100170b9, 8)` | `(unique, 0x100170b1, 8), (unique, 0x23700, 8)` | Integer addition |
| 2279 | `0x3f07f0` | **CAST** | `(unique, 0x100170b1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2280 | `0x3f07f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100170b9, 8)` | Type cast without changing bit representation |
| 2281 | `0x3f07f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2282 | `0x3f07f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x3f07fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 2284 | `0x3f0800` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 2285 | `0x3f0800` | **CBRANCH** | `` | `(ram, 0x3f0810, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x3f0804` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100170c1, 4)` | Unsigned integer less-than (<) |
| 2287 | `0x3f0804` | **CAST** | `(unique, 0x100170c1, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 2288 | `0x3f0808` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 2289 | `0x3f080c` | **CBRANCH** | `` | `(ram, 0x3f07c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2290 | `0x3f0810` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100170c5, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2291 | `0x3f0810` | **CAST** | `(unique, 0x100170c5, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 2292 | `0x3f0814` | **CBRANCH** | `` | `(ram, 0x3f079c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2293 | `0x3f0820` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x1001709d, 4)` | Unsigned integer less-than (<) |
| 2294 | `0x3f0820` | **CAST** | `(unique, 0x1001709d, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 2295 | `0x3f0824` | **CBRANCH** | `` | `(ram, 0x3f079c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2296 | `0x3f082c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2297 | `0x3f082c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2298 | `0x3f0830` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2299 | `0x3f0830` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2300 | `0x3f0834` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2301 | `0x3f0838` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2302 | `0x3f0838` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2303 | `0x3f083c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2304 | `0x3f0840` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 2305 | `0x3f0844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2306 | `0x3f0844` | **CBRANCH** | `` | `(ram, 0x3f08d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2307 | `0x3f0844` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x3f0844` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x3f0844` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x3f0848` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 2311 | `0x3f084c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2312 | `0x3f0850` | **CBRANCH** | `` | `(ram, 0x3f087c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2313 | `0x3f0850` | **COPY** | `(unique, 0x10011f94, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2314 | `0x3f0850` | **COPY** | `(unique, 0x10012124, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2315 | `0x3f085c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2316 | `0x3f085c` | **CBRANCH** | `` | `(ram, 0x3f08bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2317 | `0x3f0860` | **INT_ADD** | `(unique, 0x10016f71, 8)` | `(unique, 0x10016f69, 8), (unique, 0x23700, 8)` | Integer addition |
| 2318 | `0x3f0860` | **CAST** | `(unique, 0x10016f69, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2319 | `0x3f0860` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016f71, 8)` | Type cast without changing bit representation |
| 2320 | `0x3f0864` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2321 | `0x3f0868` | **CBRANCH** | `` | `(ram, 0x3f0888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2322 | `0x3f086c` | **INT_ADD** | `(unique, 0x10016f81, 8)` | `(unique, 0x10016f79, 8), (unique, 0x23700, 8)` | Integer addition |
| 2323 | `0x3f086c` | **CAST** | `(unique, 0x10016f79, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2324 | `0x3f086c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016f81, 8)` | Type cast without changing bit representation |
| 2325 | `0x3f0870` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2326 | `0x3f0874` | **CBRANCH** | `` | `(ram, 0x3f0888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2327 | `0x3f087c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2328 | `0x3f0884` | **BRANCH** | `` | `(ram, 0x3f08bc, 1)` | Unconditional jump to target address |
| 2329 | `0x3f0888` | **INT_ADD** | `(unique, 0x10016f91, 8)` | `(unique, 0x10016f89, 8), (register, 0x4058, 8)` | Integer addition |
| 2330 | `0x3f0888` | **CAST** | `(unique, 0x10016f89, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2331 | `0x3f0888` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016f91, 8)` | Type cast without changing bit representation |
| 2332 | `0x3f088c` | **INT_ADD** | `(unique, 0x10016fa1, 8)` | `(unique, 0x10016f99, 8), (register, 0x4058, 8)` | Integer addition |
| 2333 | `0x3f088c` | **CAST** | `(unique, 0x10016f99, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2334 | `0x3f088c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016fa1, 8)` | Type cast without changing bit representation |
| 2335 | `0x3f0890` | **INT_ADD** | `(unique, 0x10016fb1, 8)` | `(unique, 0x10016fa9, 8), (const, 0x10, 8)` | Integer addition |
| 2336 | `0x3f0890` | **CAST** | `(unique, 0x10016fa9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2337 | `0x3f0890` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016fb1, 8)` | Type cast without changing bit representation |
| 2338 | `0x3f0894` | **INT_ADD** | `(unique, 0x10016fc1, 8)` | `(unique, 0x10016fb9, 8), (const, 0x10, 8)` | Integer addition |
| 2339 | `0x3f0894` | **CAST** | `(unique, 0x10016fb9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2340 | `0x3f0894` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016fc1, 8)` | Type cast without changing bit representation |
| 2341 | `0x3f0898` | **COPY** | `(unique, 0x100119f4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2342 | `0x3f089c` | **LOAD** | `(unique, 0x10003f42, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 2343 | `0x3f089c` | **LOAD** | `(unique, 0x10003b82, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2344 | `0x3f089c` | **LOAD** | `(unique, 0x10006329, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 2345 | `0x3f089c` | **LOAD** | `(unique, 0x10005f23, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 2346 | `0x3f089c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x3f089c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x3f089c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100119f4, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x3f089c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2350 | `0x3f089c` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2351 | `0x3f089c` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2352 | `0x3f08a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2353 | `0x3f08a4` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 2354 | `0x3f08a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x10003f42, 8)` | Store value to memory address |
| 2355 | `0x3f08a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003b82, 8)` | Store value to memory address |
| 2356 | `0x3f08a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000561, 8), (unique, 0x10006329, 8)` | Store value to memory address |
| 2357 | `0x3f08a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x10005f23, 8)` | Store value to memory address |
| 2358 | `0x3f08a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2359 | `0x3f08a8` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2360 | `0x3f08a8` | **PTRADD** | `(unique, 0x10000561, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x3f08ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2362 | `0x3f08b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2363 | `0x3f08b0` | **CBRANCH** | `` | `(ram, 0x3f089c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2364 | `0x3f08b4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2365 | `0x3f08b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2366 | `0x3f08b8` | **CBRANCH** | `` | `(ram, 0x3f08d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2367 | `0x3f08bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 2368 | `0x3f08bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f94, 8), (unique, 0x10011f94, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x3f08bc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012124, 8), (unique, 0x10012124, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x3f08bc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x3f08bc` | **COPY** | `(unique, 0x10010914, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2372 | `0x3f08bc` | **COPY** | `(unique, 0x10011344, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 2373 | `0x3f08c0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2374 | `0x3f08c0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 2375 | `0x3f08c0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010914, 8), (unique, 0x1001091c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x3f08c0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011344, 8), (unique, 0x1001134c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x3f08c0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x3f08c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2379 | `0x3f08c8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2380 | `0x3f08c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 2381 | `0x3f08cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2382 | `0x3f08cc` | **CBRANCH** | `` | `(ram, 0x3f08c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2383 | `0x3f08cc` | **COPY** | `(unique, 0x1001091c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 2384 | `0x3f08cc` | **COPY** | `(unique, 0x1001134c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 2385 | `0x3f08d0` | **INT_ADD** | `(unique, 0x10016fd1, 8)` | `(unique, 0x10016fc9, 8), (unique, 0x23700, 8)` | Integer addition |
| 2386 | `0x3f08d0` | **CAST** | `(unique, 0x10016fc9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2387 | `0x3f08d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016fd1, 8)` | Type cast without changing bit representation |
| 2388 | `0x3f08d4` | **INT_ADD** | `(unique, 0x10016fe1, 8)` | `(unique, 0x10016fd9, 8), (unique, 0x23700, 8)` | Integer addition |
| 2389 | `0x3f08d4` | **CAST** | `(unique, 0x10016fd9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2390 | `0x3f08d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016fe1, 8)` | Type cast without changing bit representation |
| 2391 | `0x3f08d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2392 | `0x3f08d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x3f08d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x3f08dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 2395 | `0x3f08e0` | **CBRANCH** | `` | `(ram, 0x3f0844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x3f08e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2397 | `0x3f08e8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2398 | `0x3f08ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 2399 | `0x3f08ec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2400 | `0x3f08f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 2401 | `0x3f08f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2402 | `0x3f08f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2403 | `0x3f08f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2404 | `0x3f08fc` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 2405 | `0x3f0904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2406 | `0x3f0904` | **CBRANCH** | `` | `(ram, 0x3f09b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2407 | `0x3f0904` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x3f0904` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x3f0904` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x3f0908` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Unsigned integer less-than (<) |
| 2411 | `0x3f090c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2412 | `0x3f0910` | **CBRANCH** | `` | `(ram, 0x3f093c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2413 | `0x3f0910` | **COPY** | `(unique, 0x10011f8c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 2414 | `0x3f0910` | **COPY** | `(unique, 0x1001211c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 2415 | `0x3f091c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2416 | `0x3f091c` | **CBRANCH** | `` | `(ram, 0x3f0994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2417 | `0x3f0920` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 2418 | `0x3f0920` | **INT_ADD** | `(unique, 0x10016e37, 8)` | `(unique, 0x10016e2f, 8), (unique, 0x8800, 8)` | Integer addition |
| 2419 | `0x3f0920` | **CAST** | `(unique, 0x10016e2f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2420 | `0x3f0920` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016e37, 8)` | Type cast without changing bit representation |
| 2421 | `0x3f0924` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2422 | `0x3f0928` | **CBRANCH** | `` | `(ram, 0x3f0948, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2423 | `0x3f092c` | **INT_ADD** | `(unique, 0x10016e47, 8)` | `(unique, 0x10016e3f, 8), (unique, 0x23700, 8)` | Integer addition |
| 2424 | `0x3f092c` | **CAST** | `(unique, 0x10016e3f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2425 | `0x3f092c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016e47, 8)` | Type cast without changing bit representation |
| 2426 | `0x3f0934` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 2427 | `0x3f0934` | **CBRANCH** | `` | `(ram, 0x3f0948, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2428 | `0x3f093c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2429 | `0x3f0944` | **BRANCH** | `` | `(ram, 0x3f0994, 1)` | Unconditional jump to target address |
| 2430 | `0x3f0948` | **INT_ADD** | `(unique, 0x10016e57, 8)` | `(unique, 0x10016e4f, 8), (register, 0x4058, 8)` | Integer addition |
| 2431 | `0x3f0948` | **CAST** | `(unique, 0x10016e4f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2432 | `0x3f0948` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016e57, 8)` | Type cast without changing bit representation |
| 2433 | `0x3f094c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 2434 | `0x3f094c` | **INT_ADD** | `(unique, 0x10016e67, 8)` | `(unique, 0x10016e5f, 8), (unique, 0x8800, 8)` | Integer addition |
| 2435 | `0x3f094c` | **CAST** | `(unique, 0x10016e5f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2436 | `0x3f094c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10016e67, 8)` | Type cast without changing bit representation |
| 2437 | `0x3f0950` | **INT_ADD** | `(unique, 0x10016e77, 8)` | `(unique, 0x10016e6f, 8), (const, 0x10, 8)` | Integer addition |
| 2438 | `0x3f0950` | **CAST** | `(unique, 0x10016e6f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2439 | `0x3f0950` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016e77, 8)` | Type cast without changing bit representation |
| 2440 | `0x3f0954` | **INT_ADD** | `(unique, 0x10016e87, 8)` | `(unique, 0x10016e7f, 8), (const, 0x8, 8)` | Integer addition |
| 2441 | `0x3f0954` | **CAST** | `(unique, 0x10016e7f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 2442 | `0x3f0954` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10016e87, 8)` | Type cast without changing bit representation |
| 2443 | `0x3f0958` | **COPY** | `(unique, 0x100119ec, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2444 | `0x3f095c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2445 | `0x3f095c` | **LOAD** | `(unique, 0x10006331, 8)` | `(const, 0x1b1, 4), (unique, 0x10016e8f, 8)` | Load value from memory address |
| 2446 | `0x3f095c` | **LOAD** | `(unique, 0x10005f2b, 8)` | `(const, 0x1b1, 4), (unique, 0x10016eb7, 8)` | Load value from memory address |
| 2447 | `0x3f095c` | **PTRADD** | `(unique, 0x100003e9, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2448 | `0x3f095c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x3f095c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x3f095c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100119ec, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x3f095c` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000ea4a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2452 | `0x3f095c` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000ea52, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2453 | `0x3f095c` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000ea5a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2454 | `0x3f095c` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000ea62, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2455 | `0x3f095c` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000ea6a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2456 | `0x3f095c` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000ea72, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2457 | `0x3f095c` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000ea7a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2458 | `0x3f095c` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000ea82, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2459 | `0x3f095c` | **LOAD** | `(unique, 0x1000b906, 2)` | `(const, 0x1b1, 4), (unique, 0x10016edf, 8)` | Load value from memory address |
| 2460 | `0x3f095c` | **LOAD** | `(unique, 0x1000b908, 2)` | `(const, 0x1b1, 4), (unique, 0x10016ee7, 8)` | Load value from memory address |
| 2461 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b90a, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2462 | `0x3f095c` | **LOAD** | `(unique, 0x1000b912, 2)` | `(const, 0x1b1, 4), (unique, 0x10016eef, 8)` | Load value from memory address |
| 2463 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b914, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2464 | `0x3f095c` | **LOAD** | `(unique, 0x1000b91c, 2)` | `(const, 0x1b1, 4), (unique, 0x10016ef7, 8)` | Load value from memory address |
| 2465 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b91e, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2466 | `0x3f095c` | **LOAD** | `(unique, 0x1000b926, 2)` | `(const, 0x1b1, 4), (unique, 0x10016eff, 8)` | Load value from memory address |
| 2467 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b928, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2468 | `0x3f095c` | **LOAD** | `(unique, 0x1000b930, 2)` | `(const, 0x1b1, 4), (unique, 0x10016f07, 8)` | Load value from memory address |
| 2469 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b932, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x3f095c` | **LOAD** | `(unique, 0x1000b93a, 2)` | `(const, 0x1b1, 4), (unique, 0x10016f0f, 8)` | Load value from memory address |
| 2471 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b93c, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2472 | `0x3f095c` | **LOAD** | `(unique, 0x1000b944, 2)` | `(const, 0x1b1, 4), (unique, 0x10016f17, 8)` | Load value from memory address |
| 2473 | `0x3f095c` | **PTRADD** | `(unique, 0x1000b946, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2474 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea4a, 8)` | `(unique, 0x10016ebf, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2475 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea52, 8)` | `(unique, 0x10016ec7, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2476 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea5a, 8)` | `(unique, 0x10016ecf, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 2477 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea62, 8)` | `(unique, 0x10016ed7, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 2478 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea6a, 8)` | `(unique, 0x10016e97, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2479 | `0x3f095c` | **INT_RIGHT** | `(unique, 0x1000ea72, 8)` | `(unique, 0x10016e9f, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |

---

[Next part →](ConvertData_0x3ef810_3.md)