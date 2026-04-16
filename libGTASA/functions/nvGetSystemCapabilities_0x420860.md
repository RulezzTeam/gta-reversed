# Function: `nvGetSystemCapabilities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420860` |
| **Signature** | `void nvGetSystemCapabilities(NvSysCaps * syscaps, bool getGLESFeatures)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 775 |
| **Body Range** | `0x420860` .. `0x42147b` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:274
DWARF DIE: 23cc72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420860
 * Signature: void nvGetSystemCapabilities(NvSysCaps * syscaps, bool getGLESFeatures)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: eglGetDisplay @ 0x325110 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: eglQueryString @ 0x328e10 | <EXTERNAL>
 * CALLEE: logExtensionsStrings @ 0x431eec | (global)
 * CALLEE: glGetString @ 0x3202c0 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: eglGetProcAddress @ 0x3271c0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4000, 8) | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: findDataString @ 0x431cb8 | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strtol @ 0x329f00 | <EXTERNAL>
 * CALLEE: gzopen @ 0x32aec0 | (global)
 * CALLEE: gzgets @ 0x32e2b0 | (global)
 * CALLEE: gzclose @ 0x32e170 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: FILE * | FILE
 * TYPE: undefined * | undefined
 * TYPE: NvSysCaps * | NvSysCaps
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: char[512] | char[512
 * TYPE: char[32] | char[32
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* nv_syscaps.cpp:274
   DWARF DIE: 23cc72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void nvGetSystemCapabilities(NvSysCaps *syscaps,bool getGLESFeatures)

{
  int iVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *pcVar14;
  code *pcVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  FILE *pFVar19;
  size_t sVar20;
  gzFile file;
  long lVar21;
  char local_1288 [512];
  char local_1088 [32];
  char acStack_1068 [4095];
  byte local_69;
  
                    /* Unresolved local var: char[4096] databuf@[DW_OP_breg31(sp): +552]
                       Unresolved local var: char * exts@[???]
                       Unresolved local var: GLubyte * tmps@[???]
                       Unresolved local var: char * offs@[???]
                       Unresolved local var: int cpuCount@[???]
                       Unresolved local var: int dataLen@[???]
                       Unresolved local var: gzFile kernelConfig@[???] */
  lVar4 = tpidr_el0;
  lVar21 = *(long *)(lVar4 + 0x28);
  iVar10 = 0;
  if (syscaps == (NvSysCaps *)0x0) goto LAB_00421444;
  memset(syscaps,0,0x32c);
  if (getGLESFeatures) {
                    /* Begin: lexical_block_0
                       Unresolved local var: EGLDisplay disp@[???]
                       Unresolved local var: PFNEGLGETSYSTEMTIMEFREQUENCYNVPROC
                       m_eglGetSystemTimeFrequencyNVProc@[???]
                       Unresolved local var: EGLuint64NV m_eglSystemTimeFrequency@[???]
                       Unresolved local var: PFNEGLGETSYSTEMTIMENVPROC
                       m_eglGetSystemTimeNVProc@[???] */
    uVar12 = eglGetDisplay(0);
    __android_log_print(2,"nv_syscaps","!!> EGL_EXTENSIONS:\n");
    pcVar13 = (char *)eglQueryString(uVar12,0x3055);
    logExtensionsStrings(pcVar13);
    __android_log_print(2,"nv_syscaps","!!> GL_EXTENSIONS:\n");
    pcVar13 = (char *)glGetString(0x1f03);
    logExtensionsStrings(pcVar13);
    pcVar14 = (char *)glGetString(0x1f00);
    strncpy(syscaps->gl_vendor,pcVar14,0xff);
    syscaps->gl_vendor[0xff] = '\0';
    pcVar14 = (char *)glGetString(0x1f01);
    strncpy(syscaps->gl_renderer,pcVar14,0xff);
    syscaps->gl_renderer[0xff] = '\0';
    pcVar14 = (char *)glGetString(0x1f02);
    strncpy(syscaps->gl_version,pcVar14,0xff);
    syscaps->gl_version[0xff] = '\0';
    pcVar15 = (code *)eglGetProcAddress("eglGetSystemTimeFrequencyNV");
    pcVar16 = (code *)eglGetProcAddress("eglGetSystemTimeNV");
    if (((pcVar15 != (code *)0x0) && (pcVar16 != (code *)0x0)) &&
       (lVar17 = (*pcVar15)(), lVar17 != 0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: EGLuint64NV time1@[???]
                       Unresolved local var: EGLuint64NV time2@[???] */
      lVar17 = (*pcVar16)();
      iVar10 = usleep(2000);
      lVar18 = (*pcVar16)(iVar10);
      if (lVar17 != lVar18) {
        syscaps->has_nvtime = '\x01';
      }
    }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar14 = strstr(pcVar13,"GL_EXT_texture_compression_s3tc");
    if (pcVar14 != (char *)0x0) {
      syscaps->has_s3tc = '\x01';
    }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar14 = strstr(pcVar13,"GL_NV_depth_nonlinear");
    if (pcVar14 != (char *)0x0) {
      syscaps->has_nlz = '\x01';
    }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar14 = strstr(pcVar13,"GL_NV_coverage_sample");
    if (pcVar14 != (char *)0x0) {
      syscaps->has_csaa = '\x01';
    }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar14 = strstr(pcVar13,"GL_IMG_texture_compression_pvrtc");
    if (pcVar14 != (char *)0x0) {
      syscaps->has_pvrtc = '\x01';
    }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar13 = strstr(pcVar13,"GL_AMD_compressed_ATC_texture");
    if (pcVar13 != (char *)0x0) {
      syscaps->has_atitc = '\x01';
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/sys/devices/system/cpu/present","r");
  if (pFVar19 != (FILE *)0x0) {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    fclose(pFVar19);
    local_69 = 0;
    if ((int)sVar20 - 2U < 0xe) {
      pcVar13 = acStack_1068;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: lexical_block_2
                       Unresolved local var: int fcount@[???]
                       Unresolved local var: char * findstr@[???]
                       Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * s@[???] */
          pcVar13 = pcVar14 + 1;
          cVar2 = *pcVar14;
        } while (separators[5] == cVar2);
      } while (((separators[4] == cVar2) || (separators[3] == cVar2)) ||
              ((separators[2] == cVar2 || ((separators[0] == cVar2 || (separators[1] == cVar2))))));
      lVar17 = 0;
      do {
        cVar2 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if ((((separators[5] == cVar2) || (separators[4] == cVar2)) || (separators[3] == cVar2)) ||
           ((separators[2] == cVar2 || (separators[0] == cVar2)))) break;
      } while (separators[1] != cVar2);
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      foundToken[(int)lVar17] = '\0';
      sVar20 = strlen(foundToken);
      iVar10 = 1;
      if ((int)sVar20 != 1) {
        iVar11 = atoi(foundToken + 2);
        iVar10 = 1;
        if (1 < iVar11 + 1) {
          iVar10 = iVar11 + 1;
        }
      }
      syscaps->cpu_num_cores = iVar10;
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/sys/devices/system/cpu/cpu0/cpufreq/cpuinfo_max_freq","r");
  if (pFVar19 != (FILE *)0x0) {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    fclose(pFVar19);
    local_69 = 0;
    if ((int)sVar20 - 4U < 0xc) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int mhz@[???] */
      iVar11 = atoi(acStack_1068);
      iVar10 = 0;
      if (999 < iVar11) {
        iVar10 = iVar11 / 1000;
      }
      syscaps->cpu_max_mhz = iVar10;
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/proc/cpuinfo","r");
  if (pFVar19 != (FILE *)0x0) {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    fclose(pFVar19);
    iVar10 = (int)sVar20;
    local_69 = 0;
    if (10 < iVar10) {
                    /* Begin: lexical_block_6
                       Unresolved local var: char[32] arch@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char[32] part@[DW_OP_breg31(sp): +520]
                       Unresolved local var: char * features@[???]
                       Unresolved local var: char * findstr@[???]
                       Unresolved local var: char * tmparch@[???]
                       Unresolved local var: char * tmppart@[???] */
      pcVar13 = findDataString(acStack_1068,"Features",iVar10);
      if (pcVar13 != (char *)0x0) {
        sVar20 = 0;
        while ((0xd < (byte)pcVar13[sVar20] ||
               ((1 << (ulong)((byte)pcVar13[sVar20] & 0x1f) & 0x2401U) == 0))) {
                    /* Begin: inline char * findDataStringEOL(char * data, char * str) */
          sVar20 = sVar20 + 1;
        }
        strncpy(findStringTempData,pcVar13,sVar20);
        findStringTempData[sVar20] = '\0';
        pcVar14 = findDataString(findStringTempData,"neon",(int)sVar20);
        sVar20 = 0;
        syscaps->cpu_has_neon = pcVar14 != (char *)0x0;
        while ((0xd < (byte)pcVar13[sVar20] ||
               ((1 << (ulong)((byte)pcVar13[sVar20] & 0x1f) & 0x2401U) == 0))) {
                    /* Begin: inline char * findDataStringEOL(char * data, char * str)
                       Unresolved local var: char * d@[???]
                       Unresolved local var: int len@[???] */
          sVar20 = sVar20 + 1;
        }
        strncpy(findStringTempData,pcVar13,sVar20);
        findStringTempData[sVar20] = '\0';
        pcVar14 = findDataString(findStringTempData,"vfpv4",(int)sVar20);
        if (pcVar14 == (char *)0x0) {
          sVar20 = 0;
          while ((0xd < (byte)pcVar13[sVar20] ||
                 ((1 << (ulong)((byte)pcVar13[sVar20] & 0x1f) & 0x2401U) == 0))) {
                    /* Begin: inline char * findDataStringEOL(char * data, char * str) */
            sVar20 = sVar20 + 1;
          }
          strncpy(findStringTempData,pcVar13,sVar20);
          findStringTempData[sVar20] = '\0';
          pcVar13 = findDataString(findStringTempData,"vfpv3",(int)sVar20);
          if (pcVar13 == (char *)0x0) goto LAB_00420d74;
          iVar11 = 3;
        }
        else {
          iVar11 = 4;
        }
        syscaps->cpu_vfp_version = iVar11;
      }
LAB_00420d74:
      pcVar13 = findDataString(acStack_1068,"CPU architecture",iVar10);
      pcVar13 = pcVar13 + 0x10;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * s@[???] */
          pcVar13 = pcVar14 + 1;
          cVar2 = *pcVar14;
        } while (separators[5] == cVar2);
      } while ((((separators[4] == cVar2) || (separators[3] == cVar2)) || (separators[2] == cVar2))
              || ((separators[0] == cVar2 || (separators[1] == cVar2))));
      lVar17 = 0;
      while( true ) {
        cVar2 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if ((separators[5] == cVar2) || (separators[4] == cVar2)) break;
        if ((separators[3] == cVar2) ||
           (((separators[2] == cVar2 || (separators[0] == cVar2)) || (separators[1] == cVar2))))
        break;
      }
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      cVar9 = separators[5];
      cVar8 = separators[4];
      cVar7 = separators[3];
      cVar6 = separators[2];
      cVar5 = separators[1];
      cVar2 = separators[0];
      foundToken[(int)lVar17] = '\0';
      pcVar13 = foundToken;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: char * s@[???]
                       Unresolved local var: int len@[???] */
          pcVar13 = pcVar14 + 1;
          cVar3 = *pcVar14;
        } while (cVar9 == cVar3);
      } while (((cVar8 == cVar3) || (cVar7 == cVar3)) ||
              ((cVar6 == cVar3 || ((cVar2 == cVar3 || (cVar5 == cVar3))))));
      lVar17 = 0;
      while( true ) {
        cVar3 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if (((cVar9 == cVar3) || (cVar8 == cVar3)) || (cVar7 == cVar3)) break;
        if (((cVar6 == cVar3) || (cVar2 == cVar3)) || (cVar5 == cVar3)) break;
      }
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      foundToken[(int)lVar17] = '\0';
      strcpy(local_1288,foundToken);
      pcVar13 = findDataString(acStack_1068,"CPU part",iVar10);
      pcVar13 = pcVar13 + 8;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * s@[???] */
          pcVar13 = pcVar14 + 1;
          cVar2 = *pcVar14;
        } while (separators[5] == cVar2);
      } while (((separators[4] == cVar2) || (separators[3] == cVar2)) ||
              ((separators[2] == cVar2 || ((separators[0] == cVar2 || (separators[1] == cVar2))))));
      lVar17 = 0;
      do {
        cVar2 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if ((((separators[5] == cVar2) || (separators[4] == cVar2)) || (separators[3] == cVar2)) ||
           ((separators[2] == cVar2 || (separators[0] == cVar2)))) break;
      } while (separators[1] != cVar2);
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      cVar9 = separators[5];
      cVar8 = separators[4];
      cVar7 = separators[3];
      cVar6 = separators[2];
      cVar5 = separators[1];
      cVar2 = separators[0];
      foundToken[(int)lVar17] = '\0';
      pcVar13 = foundToken;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: char * s@[???]
                       Unresolved local var: int len@[???] */
          pcVar13 = pcVar14 + 1;
          cVar3 = *pcVar14;
        } while (cVar9 == cVar3);
      } while (((cVar8 == cVar3) || (cVar7 == cVar3)) ||
              ((cVar6 == cVar3 || ((cVar2 == cVar3 || (cVar5 == cVar3))))));
      lVar17 = 0;
      while( true ) {
        cVar3 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if (((cVar9 == cVar3) || (cVar8 == cVar3)) || (cVar7 == cVar3)) break;
        if (((cVar6 == cVar3) || (cVar2 == cVar3)) || (cVar5 == cVar3)) break;
      }
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      foundToken[(int)lVar17] = '\0';
      strcpy(local_1088,foundToken);
      if ((local_1288[0] != '\0') && (local_1088[0] != '\0')) {
        lVar17 = strtol(local_1288,(char **)0x0,0);
        syscaps->cpu_arch_version = (int)lVar17;
        lVar17 = strtol(local_1088,(char **)0x0,0);
        syscaps->cpu_part_version = (int)lVar17;
      }
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/proc/meminfo","r");
  if (pFVar19 != (FILE *)0x0) {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    fclose(pFVar19);
    local_69 = 0;
                    /* Begin: lexical_block_8
                       Unresolved local var: char * findstr@[???]
                       Unresolved local var: char * mts@[???] */
    if ((10 < (int)sVar20) &&
       (pcVar13 = findDataString(acStack_1068,"MemTotal:",(int)sVar20), pcVar13 != (char *)0x0)) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: char * tok@[???] */
      pcVar13 = pcVar13 + 9;
      do {
        do {
          pcVar14 = pcVar13;
                    /* Begin: inline char * findDataNextToken(char * data)
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * s@[???] */
          pcVar13 = pcVar14 + 1;
          cVar2 = *pcVar14;
        } while (separators[5] == cVar2);
      } while ((((separators[4] == cVar2) || (separators[3] == cVar2)) || (separators[2] == cVar2))
              || ((separators[0] == cVar2 || (separators[1] == cVar2))));
      lVar17 = 0;
      while( true ) {
        cVar2 = pcVar13[lVar17];
        lVar17 = lVar17 + 1;
        if ((separators[5] == cVar2) || (separators[4] == cVar2)) break;
        if ((separators[3] == cVar2) ||
           (((separators[2] == cVar2 || (separators[0] == cVar2)) || (separators[1] == cVar2))))
        break;
      }
      strncpy(foundToken,pcVar14,(long)(int)lVar17);
      foundToken[(int)lVar17] = '\0';
      iVar11 = atoi(foundToken);
      iVar10 = iVar11 + 0x3ff;
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      syscaps->mem_total_mb = iVar10 >> 10;
    }
  }
  file = gzopen("/proc/config.gz","r");
  if (file != (gzFile)0x0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: char[512] tmpbuf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int conf_tegra_count@[???]
                       Unresolved local var: int conf_arch_tegra_count@[???] */
    pcVar13 = gzgets(file,local_1288,0x200);
    if (pcVar13 != (char *)0x0) {
      iVar10 = 0;
      iVar11 = 0;
      do {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
        if ((local_1288[0] != '#') && (pcVar13 = strstr(local_1288,"=y"), pcVar13 != (char *)0x0)) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: bool hasArchTegra@[???]
                       Unresolved local var: bool hasTegra@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          pcVar13 = strstr(local_1288,"CONFIG_ARCH_TEGRA");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          if (pcVar13 != (char *)0x0) {
            iVar10 = iVar10 + 1;
          }
          pcVar13 = strstr(local_1288,"CONFIG_TEGRA");
          if (pcVar13 != (char *)0x0) {
            iVar11 = iVar11 + 1;
          }
        }
        pcVar13 = gzgets(file,local_1288,0x200);
      } while (pcVar13 != (char *)0x0);
      if ((2 < iVar11) && (0 < iVar10)) {
        syscaps->cpu_is_tegra = '\x01';
      }
    }
    gzclose(file);
  }
  if (syscaps->cpu_is_tegra != '\0') {
    if (syscaps->cpu_has_neon != '\0') {
      syscaps->cpu_is_t3plus = '\x01';
    }
    if (((3 < syscaps->cpu_vfp_version) || (9 < (syscaps->cpu_part_version & 0xfeU))) ||
       (7 < syscaps->cpu_arch_version)) {
      syscaps->cpu_is_tng = '\x01';
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/sys/devices/platform/tegra-nvmap/misc/nvmap/heap-generic-0/total_size","r");
  if (pFVar19 == (FILE *)0x0) {
LAB_00421318:
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
    pFVar19 = fopen("/sys/devices/virtual/misc/nvmap/heap-generic-0/total_size","r");
    if (pFVar19 != (FILE *)0x0) {
      sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
      iVar10 = (int)sVar20;
      fclose(pFVar19);
      goto LAB_00421358;
    }
  }
  else {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    iVar10 = (int)sVar20;
    fclose(pFVar19);
    local_69 = 0;
    if (iVar10 < 0) goto LAB_00421318;
LAB_00421358:
    local_69 = 0;
    if (iVar10 - 4U < 0xc) {
                    /* Begin: lexical_block_12
                       Unresolved local var: int size@[???] */
      iVar11 = atoi(acStack_1068);
      iVar10 = iVar11 + 0xfffff;
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      iVar1 = 0;
      if (0xfffff < iVar11) {
        iVar1 = iVar10 >> 0x14;
      }
      syscaps->gpu_mem_total_mb = iVar1;
    }
  }
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  pFVar19 = fopen("/sys/devices/platform/tegra-nvmap/misc/nvmap/heap-generic-0/free_size","r");
  if (pFVar19 == (FILE *)0x0) {
LAB_004213d0:
                    /* Begin: inline int readDataFile(char * fname, char * outbuf, size_t buflen)
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
    pFVar19 = fopen("/sys/devices/virtual/misc/nvmap/heap-generic-0/free_size","r");
    iVar10 = 0;
    if (pFVar19 == (FILE *)0x0) goto LAB_00421444;
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    iVar11 = (int)sVar20;
    iVar10 = fclose(pFVar19);
  }
  else {
    sVar20 = fread(acStack_1068,1,0x1000,pFVar19);
    iVar11 = (int)sVar20;
    iVar10 = fclose(pFVar19);
    local_69 = 0;
    if (iVar11 < 0) goto LAB_004213d0;
  }
  local_69 = 0;
  if (iVar11 - 4U < 0xc) {
                    /* Begin: lexical_block_15
                       Unresolved local var: int size@[???] */
    iVar10 = atoi(acStack_1068);
    iVar11 = iVar10 + 0xfffff;
    if (-1 < iVar10) {
      iVar11 = iVar10;
    }
    iVar1 = 0;
    if (0xfffff < iVar10) {
      iVar1 = iVar11 >> 0x14;
    }
    syscaps->gpu_mem_free_mb = iVar1;
  }
LAB_00421444:
  if (*(long *)(lVar4 + 0x28) != lVar21) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar10);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420884` | **CALLOTHER** | `(unique, 0x100002eb, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x420888` | **INT_ADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x100002eb, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x420888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x420888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8)` | Type cast without changing bit representation |
| 4 | `0x420898` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x420898` | **CBRANCH** | `` | `(ram, 0x421444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x420898` | **COPY** | `(unique, 0x10000574, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4208a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 8 | `0x4208a8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4208a8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4208a8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4208a8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4208ac` | **CBRANCH** | `` | `(ram, 0x420a40, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4208b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325110, 8), (const, 0x0, 8)` | Direct function call |
| 19 | `0x4208b4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4208b4` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4208b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4208b4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4208d4` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005ac, 8), (unique...` | Direct function call |
| 29 | `0x4208d4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4208d4` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4208d4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4208d4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4208d4` | **COPY** | `(unique, 0x100005ac, 8)` | `(const, 0x837bf5, 8)` | Direct copy/assignment of a value |
| 39 | `0x4208d4` | **COPY** | `(unique, 0x100005bc, 8)` | `(const, 0x837c00, 8)` | Direct copy/assignment of a value |
| 40 | `0x4208e0` | **CALL** | `(unique, 0x10000b1d, 8)` | `(ram, 0x328e10, 8), (register, 0x4000, 8), (const, 0x3055, 8)` | Direct function call |
| 41 | `0x4208e0` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4208e0` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4208e0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4208e0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4208e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b1d, 8)` | Type cast without changing bit representation |
| 51 | `0x4208e4` | **CALL** | `` | `(ram, 0x431eec, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x4208e4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4208e4` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4208e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4208e4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4208f8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005b4, 8), (unique...` | Direct function call |
| 62 | `0x4208f8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4208f8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4208f8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4208f8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4208f8` | **COPY** | `(unique, 0x100005b4, 8)` | `(const, 0x837bf5, 8)` | Direct copy/assignment of a value |
| 72 | `0x4208f8` | **COPY** | `(unique, 0x100005c4, 8)` | `(const, 0x837c15, 8)` | Direct copy/assignment of a value |
| 73 | `0x420900` | **CALL** | `(unique, 0x10000b25, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f03, 8)` | Direct function call |
| 74 | `0x420900` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x420900` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x420900` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x420900` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x420900` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x420900` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x420900` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x420900` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x420900` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x420900` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 84 | `0x420908` | **CALL** | `` | `(ram, 0x431eec, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x420908` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x420908` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x420908` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x420908` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x420908` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x420908` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x420908` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x420908` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x420908` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x420910` | **CALL** | `(unique, 0x10000b2d, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f00, 8)` | Direct function call |
| 95 | `0x420910` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x420910` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x420910` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x420910` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x420910` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x420910` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x420910` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x420910` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x420910` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x420910` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b2d, 8)` | Type cast without changing bit representation |
| 105 | `0x420920` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000b35, 8), (register, 0x4000, 8), (...` | Direct function call |
| 106 | `0x420920` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x420920` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x420920` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x420920` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x420920` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x420920` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x420920` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x420920` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x420920` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x420920` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x420928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x420928` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x420928` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x420928` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x420928` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x420928` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x420928` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x420928` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x420928` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000794, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x42092c` | **CALL** | `(unique, 0x10000b3d, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f01, 8)` | Direct function call |
| 126 | `0x42092c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x42092c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x42092c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x42092c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x42092c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b3d, 8)` | Type cast without changing bit representation |
| 136 | `0x420934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x42093c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 138 | `0x42093c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x42093c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x42093c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x42093c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x420944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x420944` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x420944` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x420944` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x420944` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x420944` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x420944` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x420944` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x420944` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ac, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x420948` | **CALL** | `(unique, 0x10000b45, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f02, 8)` | Direct function call |
| 157 | `0x420948` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x420948` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x420948` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x420948` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x420948` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x420948` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x420948` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x420948` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x420948` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x420948` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 167 | `0x420950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x420958` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 169 | `0x420958` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x420958` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x420958` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x420958` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x420958` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x420958` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x420958` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x420958` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x420958` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x420964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x420964` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x420964` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x420964` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x420964` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x420964` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x420964` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x420964` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x420964` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c4, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x420968` | **CALL** | `(unique, 0x10000b4d, 8)` | `(ram, 0x3271c0, 8), (unique, 0x100005cc, 8)` | Direct function call |
| 188 | `0x420968` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x420968` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x420968` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x420968` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x420968` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x420968` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x420968` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x420968` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x420968` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x420968` | **COPY** | `(unique, 0x100005cc, 8)` | `(const, 0x837c29, 8)` | Direct copy/assignment of a value |
| 198 | `0x420968` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b4d, 8)` | Type cast without changing bit representation |
| 199 | `0x420978` | **CALL** | `(unique, 0x10000b55, 8)` | `(ram, 0x3271c0, 8), (unique, 0x100005d4, 8)` | Direct function call |
| 200 | `0x420978` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x420978` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x420978` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x420978` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x420978` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x420978` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x420978` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x420978` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x420978` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x420978` | **COPY** | `(unique, 0x100005d4, 8)` | `(const, 0x837c45, 8)` | Direct copy/assignment of a value |
| 210 | `0x420978` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 211 | `0x420980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x420980` | **CBRANCH** | `` | `(ram, 0x4209b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x420984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x420984` | **CBRANCH** | `` | `(ram, 0x4209b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x420988` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 216 | `0x420988` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x420988` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x420988` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x420988` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x420988` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x420988` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x420988` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x420988` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x420988` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x42098c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x42098c` | **CBRANCH** | `` | `(ram, 0x4209b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x420990` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 228 | `0x420990` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x420990` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x420990` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x420990` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x420990` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x420990` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x420990` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x420990` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x420990` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x42099c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f090, 8), (const, 0x7d0, 4)` | Direct function call |
| 238 | `0x42099c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42099c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42099c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x42099c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4209a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x4209a0` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4209a0` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4209a0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4209a0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4209a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 258 | `0x4209a8` | **CBRANCH** | `` | `(ram, 0x4209b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x4209b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 260 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4209b0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4209b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4209b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4209b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4209b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4209b4` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4209c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8)` | Direct function call |
| 277 | `0x4209c0` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4209c0` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4209c0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4209c0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4209c0` | **COPY** | `(unique, 0x1000058c, 8)` | `(const, 0x810c1d, 8)` | Direct copy/assignment of a value |
| 287 | `0x4209c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 288 | `0x4209c4` | **CBRANCH** | `` | `(ram, 0x4209d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 289 | `0x4209cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 290 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4209cc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4209cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x301, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4209d0` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4209dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000584, 8)` | Direct function call |
| 304 | `0x4209dc` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4209dc` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4209dc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4209dc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4209dc` | **COPY** | `(unique, 0x10000584, 8)` | `(const, 0x810be7, 8)` | Direct copy/assignment of a value |
| 314 | `0x4209e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x4209e0` | **CBRANCH** | `` | `(ram, 0x4209ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4209e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 317 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4209e8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4209e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x302, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4209ec` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4209f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100005dc, 8)` | Direct function call |
| 331 | `0x4209f8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4209f8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4209f8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4209f8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4209f8` | **COPY** | `(unique, 0x100005dc, 8)` | `(const, 0x837c58, 8)` | Direct copy/assignment of a value |
| 341 | `0x4209fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x4209fc` | **CBRANCH** | `` | `(ram, 0x420a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 343 | `0x420a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 344 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x420a04` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x420a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x303, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x420a08` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x420a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000059c, 8)` | Direct function call |
| 358 | `0x420a14` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x420a14` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x420a14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x420a14` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x420a14` | **COPY** | `(unique, 0x1000059c, 8)` | `(const, 0x810c5b, 8)` | Direct copy/assignment of a value |
| 368 | `0x420a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x420a18` | **CBRANCH** | `` | `(ram, 0x420a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x420a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 371 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x420a20` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x420a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x420a24` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x420a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000594, 8)` | Direct function call |
| 385 | `0x420a30` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x420a30` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x420a30` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x420a30` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x420a30` | **COPY** | `(unique, 0x10000594, 8)` | `(const, 0x810c3d, 8)` | Direct copy/assignment of a value |
| 395 | `0x420a34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x420a34` | **CBRANCH** | `` | `(ram, 0x420a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x420a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 398 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x420a3c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x420a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x305, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x420a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x420a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x420a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x420a40` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x420a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x100005e4, 8), (unique, 0x10000674, 8)` | Direct function call |
| 415 | `0x420a54` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x420a54` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x420a54` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x420a54` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x420a54` | **COPY** | `(unique, 0x100005e4, 8)` | `(const, 0x837c6e, 8)` | Direct copy/assignment of a value |
| 425 | `0x420a54` | **COPY** | `(unique, 0x10000674, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 426 | `0x420a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 427 | `0x420a5c` | **CBRANCH** | `` | `(ram, 0x420b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x420a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x420a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 430 | `0x420a70` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x420a70` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x420a70` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x420a7c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 439 | `0x420a7c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x420a7c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x420a7c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x420a80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer subtraction |
| 448 | `0x420a80` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x420a88` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 450 | `0x420a8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 451 | `0x420a8c` | **CBRANCH** | `` | `(ram, 0x420b70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x420a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x420ab0` | **COPY** | `(unique, 0x10000ad5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 454 | `0x420ab4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x420ab4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 456 | `0x420ab4` | **MULTIEQUAL** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000ad5, 8), (unique, 0x10000add, 8), (unique, 0x10000ae5...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x420ab4` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10000b0d, 8)` | Direct copy/assignment of a value |
| 458 | `0x420ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 459 | `0x420abc` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x420abc` | **COPY** | `(unique, 0x10000add, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 461 | `0x420ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 462 | `0x420ac4` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x420ac4` | **COPY** | `(unique, 0x10000ae5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 464 | `0x420ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 465 | `0x420acc` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x420acc` | **COPY** | `(unique, 0x10000aed, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 467 | `0x420ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 468 | `0x420ad4` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x420ad4` | **COPY** | `(unique, 0x10000af5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 470 | `0x420ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 471 | `0x420adc` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x420adc` | **COPY** | `(unique, 0x10000afd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 473 | `0x420ae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 474 | `0x420ae4` | **CBRANCH** | `` | `(ram, 0x420ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x420ae4` | **COPY** | `(unique, 0x10000b05, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 476 | `0x420ae8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 477 | `0x420af0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x420af0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 479 | `0x420af0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x420af4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 481 | `0x420af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 482 | `0x420afc` | **CBRANCH** | `` | `(ram, 0x420b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x420b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 484 | `0x420b04` | **CBRANCH** | `` | `(ram, 0x420b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x420b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 486 | `0x420b0c` | **CBRANCH** | `` | `(ram, 0x420b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x420b10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 488 | `0x420b14` | **CBRANCH** | `` | `(ram, 0x420b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x420b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 490 | `0x420b1c` | **CBRANCH** | `` | `(ram, 0x420b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x420b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 492 | `0x420b24` | **CBRANCH** | `` | `(ram, 0x420af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x420b2c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 494 | `0x420b2c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x420b3c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100006bc, 8), (register, 0x4070, 8), (...` | Direct function call |
| 496 | `0x420b3c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x420b3c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x420b3c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x420b3c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x420b3c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x420b44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006c4, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x420b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 508 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x420b44` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x420b44` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x420b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100006cc, 8)` | Direct function call |
| 516 | `0x420b48` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x420b48` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x420b48` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x420b48` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x420b48` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x420b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 527 | `0x420b4c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x420b50` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 529 | `0x420b54` | **CBRANCH** | `` | `(ram, 0x420b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x420b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x10000744, 8)` | Direct function call |
| 531 | `0x420b5c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x420b5c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x420b5c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x420b5c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x420b5c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x420b5c` | **PTRADD** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x420b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 543 | `0x420b68` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0x1, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 544 | `0x420b68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x420b68` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 546 | `0x420b68` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 547 | `0x420b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 548 | `0x420b6c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x420b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x420b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x420b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x420b6c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x420b6c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x420b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x420b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x420b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x420b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x420b70` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x420b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x100005ec, 8), (unique, 0x1000067c, 8)` | Direct function call |
| 575 | `0x420b80` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x420b80` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x420b80` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x420b80` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x420b80` | **COPY** | `(unique, 0x100005ec, 8)` | `(const, 0x837c8e, 8)` | Direct copy/assignment of a value |
| 585 | `0x420b80` | **COPY** | `(unique, 0x1000067c, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 586 | `0x420b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 587 | `0x420b88` | **CBRANCH** | `` | `(ram, 0x420be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 588 | `0x420b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x420b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 590 | `0x420b9c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x420b9c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x420b9c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x420b9c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x420ba8` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 600 | `0x420ba8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x420ba8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x420ba8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x420ba8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x420bac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer subtraction |
| 610 | `0x420bac` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x420bb4` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 612 | `0x420bb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 613 | `0x420bb8` | **CBRANCH** | `` | `(ram, 0x420be8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x420bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x420bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 616 | `0x420bc0` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x420bc0` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x420bc0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x420bc0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x420bd8` | **INT_SDIV** | `(unique, 0x1000053c, 4)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Signed integer division |
| 626 | `0x420be0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3e7, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 627 | `0x420be0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 628 | `0x420be0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x420be0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000098d, 4), (unique, 0x10000991, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x420be0` | **COPY** | `(unique, 0x1000098d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 631 | `0x420be0` | **COPY** | `(unique, 0x10000991, 4)` | `(unique, 0x1000053c, 4)` | Direct copy/assignment of a value |
| 632 | `0x420be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 633 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x420be4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x420be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x314, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x420be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x420be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x420be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x420be8` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x420bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x100005f4, 8), (unique, 0x10000684, 8)` | Direct function call |
| 650 | `0x420bf8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x420bf8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x420bf8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x420bf8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x420bf8` | **COPY** | `(unique, 0x100005f4, 8)` | `(const, 0x837cc4, 8)` | Direct copy/assignment of a value |
| 660 | `0x420bf8` | **COPY** | `(unique, 0x10000684, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 661 | `0x420c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 662 | `0x420c00` | **CBRANCH** | `` | `(ram, 0x42108c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 663 | `0x420c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x420c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 665 | `0x420c14` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x420c14` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x420c14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x420c14` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x420c20` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 675 | `0x420c20` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x420c20` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x420c20` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x420c20` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x420c24` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x420c28` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 686 | `0x420c2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 687 | `0x420c2c` | **CBRANCH** | `` | `(ram, 0x42108c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 688 | `0x420c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x420c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x23700, 8), (unique, 0x100005fc, 8), (r...` | Direct function call |
| 690 | `0x420c40` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x420c40` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x420c40` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x420c40` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x420c40` | **COPY** | `(unique, 0x100005fc, 8)` | `(const, 0x837cd2, 8)` | Direct copy/assignment of a value |
| 700 | `0x420c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 701 | `0x420c48` | **CBRANCH** | `` | `(ram, 0x420d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 702 | `0x420c4c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 703 | `0x420c58` | **BRANCH** | `` | `(ram, 0x420c60, 1)` | Unconditional jump to target address |
| 704 | `0x420c5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 705 | `0x420c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x420c60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 707 | `0x420c60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x420c68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 1), (unique, 0x10000b5d, 1)` | Unsigned integer less-than (<) |
| 709 | `0x420c68` | **CBRANCH** | `` | `(ram, 0x420c5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x420c68` | **CAST** | `(unique, 0x10000b5d, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 711 | `0x420c6c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 712 | `0x420c6c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 713 | `0x420c6c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 714 | `0x420c6c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000b5e, 1)` | Zero-extend integer to a larger bit-width |
| 715 | `0x420c6c` | **CAST** | `(unique, 0x10000b5e, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 716 | `0x420c70` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 717 | `0x420c74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 718 | `0x420c74` | **CBRANCH** | `` | `(ram, 0x420c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 719 | `0x420c8c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000074c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 720 | `0x420c8c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x420c8c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x420c8c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x420c8c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x420c8c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x420ca0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000754, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x420ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 732 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x420ca0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x420ca0` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x420ca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x1000075c, 8), (unique, 0x100005a4, 8),...` | Direct function call |
| 740 | `0x420ca4` | **SUBPIECE** | `(unique, 0x10000383, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x420ca4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x420ca4` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x420ca4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x420ca4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x420ca4` | **COPY** | `(unique, 0x100005a4, 8)` | `(const, 0x8362eb, 8)` | Direct copy/assignment of a value |
| 751 | `0x420ca4` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x420ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 753 | `0x420cb0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 754 | `0x420cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 755 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x420cb8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x420cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x420cc0` | **BRANCH** | `` | `(ram, 0x420cc8, 1)` | Unconditional jump to target address |
| 763 | `0x420cc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 764 | `0x420cc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x420cc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 766 | `0x420cc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x420cd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 1), (unique, 0x10000b5f, 1)` | Unsigned integer less-than (<) |
| 768 | `0x420cd0` | **CBRANCH** | `` | `(ram, 0x420cc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 769 | `0x420cd0` | **CAST** | `(unique, 0x10000b5f, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 770 | `0x420cd4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 771 | `0x420cd4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 772 | `0x420cd4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 773 | `0x420cd4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000b60, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x420cd4` | **CAST** | `(unique, 0x10000b60, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 775 | `0x420cd8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 776 | `0x420cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 777 | `0x420cdc` | **CBRANCH** | `` | `(ram, 0x420cc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 778 | `0x420cec` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000764, 8), (register, 0x4000, 8), (...` | Direct function call |
| 779 | `0x420cec` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x420cec` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x420cec` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x420cec` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x420cec` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x420d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000076c, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x420d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 791 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x420d00` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x420d00` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x420d04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x10000774, 8), (unique, 0x10000604, 8),...` | Direct function call |
| 799 | `0x420d04` | **SUBPIECE** | `(unique, 0x10000397, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x420d04` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x420d04` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x420d04` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x420d04` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x420d04` | **COPY** | `(unique, 0x10000604, 8)` | `(const, 0x837cdb, 8)` | Direct copy/assignment of a value |
| 810 | `0x420d04` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x420d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 812 | `0x420d08` | **CBRANCH** | `` | `(ram, 0x420d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 813 | `0x420d0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 814 | `0x420d10` | **BRANCH** | `` | `(ram, 0x420d70, 1)` | Unconditional jump to target address |
| 815 | `0x420d14` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 816 | `0x420d20` | **BRANCH** | `` | `(ram, 0x420d28, 1)` | Unconditional jump to target address |
| 817 | `0x420d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 818 | `0x420d28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x420d28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 820 | `0x420d28` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x420d30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 1), (unique, 0x10000b61, 1)` | Unsigned integer less-than (<) |
| 822 | `0x420d30` | **CBRANCH** | `` | `(ram, 0x420d24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 823 | `0x420d30` | **CAST** | `(unique, 0x10000b61, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 824 | `0x420d34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 825 | `0x420d34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 826 | `0x420d34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 827 | `0x420d34` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000b62, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x420d34` | **CAST** | `(unique, 0x10000b62, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 829 | `0x420d38` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 830 | `0x420d3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 831 | `0x420d3c` | **CBRANCH** | `` | `(ram, 0x420d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 832 | `0x420d4c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000077c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 833 | `0x420d4c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x420d4c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x420d4c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x420d4c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x420d4c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x420d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000784, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x420d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 845 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x420d60` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x420d60` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x420d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x1000078c, 8), (unique, 0x1000060c, 8),...` | Direct function call |
| 853 | `0x420d64` | **SUBPIECE** | `(unique, 0x100003a3, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 854 | `0x420d64` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x420d64` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x420d64` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x420d64` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x420d64` | **COPY** | `(unique, 0x1000060c, 8)` | `(const, 0x837ce1, 8)` | Direct copy/assignment of a value |
| 864 | `0x420d64` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(const, 0x0, 8), (const, 0x9bc520, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x420d68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 866 | `0x420d68` | **CBRANCH** | `` | `(ram, 0x420d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 867 | `0x420d6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 868 | `0x420d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 869 | `0x420d70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x420d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x420d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x420d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x420d70` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x420d70` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x420d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x420d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x420d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x420d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x420d74` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x420d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x420d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x23700, 8), (unique, 0x10000614, 8), (r...` | Direct function call |
| 897 | `0x420d84` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x420d84` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x420d84` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x420d84` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x420d84` | **COPY** | `(unique, 0x10000614, 8)` | `(const, 0x837ce7, 8)` | Direct copy/assignment of a value |
| 907 | `0x420d90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x420da8` | **COPY** | `(unique, 0x10000a95, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 909 | `0x420dac` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x420dac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 911 | `0x420dac` | **MULTIEQUAL** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000a95, 8), (unique, 0x10000a9d, 8), (unique, 0x10000aa5...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x420dac` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10000acd, 8)` | Direct copy/assignment of a value |
| 913 | `0x420db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 914 | `0x420db4` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 915 | `0x420db4` | **COPY** | `(unique, 0x10000a9d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 916 | `0x420db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 917 | `0x420dbc` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 918 | `0x420dbc` | **COPY** | `(unique, 0x10000aa5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 919 | `0x420dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 920 | `0x420dc4` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 921 | `0x420dc4` | **COPY** | `(unique, 0x10000aad, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 922 | `0x420dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 923 | `0x420dcc` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 924 | `0x420dcc` | **COPY** | `(unique, 0x10000ab5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 925 | `0x420dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 926 | `0x420dd4` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 927 | `0x420dd4` | **COPY** | `(unique, 0x10000abd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 928 | `0x420dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 929 | `0x420ddc` | **CBRANCH** | `` | `(ram, 0x420dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 930 | `0x420ddc` | **COPY** | `(unique, 0x10000ac5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 931 | `0x420de0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 932 | `0x420de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x420de8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 934 | `0x420de8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x420dec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 936 | `0x420df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 937 | `0x420df4` | **CBRANCH** | `` | `(ram, 0x420e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 938 | `0x420df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 939 | `0x420dfc` | **CBRANCH** | `` | `(ram, 0x420e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 940 | `0x420e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 941 | `0x420e04` | **CBRANCH** | `` | `(ram, 0x420e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x420e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 943 | `0x420e0c` | **CBRANCH** | `` | `(ram, 0x420e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 944 | `0x420e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 945 | `0x420e14` | **CBRANCH** | `` | `(ram, 0x420e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x420e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 947 | `0x420e1c` | **CBRANCH** | `` | `(ram, 0x420de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x420e24` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 949 | `0x420e24` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x420e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x420e34` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100006d4, 8), (register, 0x4070, 8), (...` | Direct function call |
| 952 | `0x420e34` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x420e34` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x420e34` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x420e34` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x420e34` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x420e34` | **COPY** | `(unique, 0x10000959, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 963 | `0x420e34` | **COPY** | `(unique, 0x1000095b, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 964 | `0x420e34` | **COPY** | `(unique, 0x1000095d, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 965 | `0x420e34` | **COPY** | `(unique, 0x1000095f, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 966 | `0x420e34` | **COPY** | `(unique, 0x10000961, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 967 | `0x420e34` | **COPY** | `(unique, 0x10000963, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 968 | `0x420e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006dc, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x420e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 970 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x420e54` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x420e54` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x420e54` | **COPY** | `(unique, 0x10000a15, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 978 | `0x420e58` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x420e58` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 980 | `0x420e58` | **MULTIEQUAL** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a15, 8), (unique, 0x10000a1d, 8), (unique, 0x10000a25...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x420e58` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10000a4d, 8)` | Direct copy/assignment of a value |
| 982 | `0x420e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000963, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 983 | `0x420e60` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 984 | `0x420e60` | **COPY** | `(unique, 0x10000a1d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 985 | `0x420e64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000961, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 986 | `0x420e68` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x420e68` | **COPY** | `(unique, 0x10000a25, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 988 | `0x420e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095f, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 989 | `0x420e70` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 990 | `0x420e70` | **COPY** | `(unique, 0x10000a2d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 991 | `0x420e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095d, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 992 | `0x420e78` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 993 | `0x420e78` | **COPY** | `(unique, 0x10000a35, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 994 | `0x420e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000959, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 995 | `0x420e80` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 996 | `0x420e80` | **COPY** | `(unique, 0x10000a3d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 997 | `0x420e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095b, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 998 | `0x420e88` | **CBRANCH** | `` | `(ram, 0x420e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 999 | `0x420e88` | **COPY** | `(unique, 0x10000a45, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1000 | `0x420e8c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1001 | `0x420e94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x420e94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1003 | `0x420e94` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x420e98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 1005 | `0x420e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000963, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1006 | `0x420ea0` | **CBRANCH** | `` | `(ram, 0x420ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x420ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000961, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1008 | `0x420ea8` | **CBRANCH** | `` | `(ram, 0x420ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x420eac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095f, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1010 | `0x420eb0` | **CBRANCH** | `` | `(ram, 0x420ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x420eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095d, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1012 | `0x420eb8` | **CBRANCH** | `` | `(ram, 0x420ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x420ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000959, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1014 | `0x420ec0` | **CBRANCH** | `` | `(ram, 0x420ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x420ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095b, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1016 | `0x420ec8` | **CBRANCH** | `` | `(ram, 0x420e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x420ecc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1018 | `0x420ecc` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1019 | `0x420ed8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100006e4, 8), (register, 0x4070, 8), (...` | Direct function call |
| 1020 | `0x420ed8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x420ed8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x420ed8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x420ed8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x420ed8` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x420edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x420ee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006ec, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x420ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1033 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x420ee4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x420ee4` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x420ee8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100006f4, 8)` | Direct function call |
| 1041 | `0x420ee8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x420ee8` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x420ee8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x420ee8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x420ee8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x420ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x420efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x23700, 8), (unique, 0x1000061c, 8), (r...` | Direct function call |
| 1053 | `0x420efc` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x420efc` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x420efc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x420efc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x420efc` | **COPY** | `(unique, 0x1000061c, 8)` | `(const, 0x837cf8, 8)` | Direct copy/assignment of a value |
| 1063 | `0x420f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x420f18` | **COPY** | `(unique, 0x100009d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1065 | `0x420f1c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x420f1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1067 | `0x420f1c` | **MULTIEQUAL** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100009d5, 8), (unique, 0x100009dd, 8), (unique, 0x100009e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x420f1c` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10000a0d, 8)` | Direct copy/assignment of a value |
| 1069 | `0x420f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1070 | `0x420f24` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x420f24` | **COPY** | `(unique, 0x100009dd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1072 | `0x420f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1073 | `0x420f2c` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x420f2c` | **COPY** | `(unique, 0x100009e5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1075 | `0x420f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1076 | `0x420f34` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x420f34` | **COPY** | `(unique, 0x100009ed, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1078 | `0x420f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1079 | `0x420f3c` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x420f3c` | **COPY** | `(unique, 0x100009f5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1081 | `0x420f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1082 | `0x420f44` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x420f44` | **COPY** | `(unique, 0x100009fd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1084 | `0x420f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1085 | `0x420f4c` | **CBRANCH** | `` | `(ram, 0x420f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x420f4c` | **COPY** | `(unique, 0x10000a05, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1087 | `0x420f50` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1088 | `0x420f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x420f58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1090 | `0x420f58` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x420f5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 1092 | `0x420f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1093 | `0x420f64` | **CBRANCH** | `` | `(ram, 0x420f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x420f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1095 | `0x420f6c` | **CBRANCH** | `` | `(ram, 0x420f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x420f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1097 | `0x420f74` | **CBRANCH** | `` | `(ram, 0x420f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x420f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1099 | `0x420f7c` | **CBRANCH** | `` | `(ram, 0x420f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x420f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1101 | `0x420f84` | **CBRANCH** | `` | `(ram, 0x420f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x420f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 1103 | `0x420f8c` | **CBRANCH** | `` | `(ram, 0x420f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x420f90` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1105 | `0x420f90` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1106 | `0x420f9c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100006fc, 8), (register, 0x4070, 8), (...` | Direct function call |
| 1107 | `0x420f9c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x420f9c` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x420f9c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x420f9c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x420f9c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x420f9c` | **COPY** | `(unique, 0x1000095a, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 1118 | `0x420f9c` | **COPY** | `(unique, 0x1000095c, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 1119 | `0x420f9c` | **COPY** | `(unique, 0x1000095e, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 1120 | `0x420f9c` | **COPY** | `(unique, 0x10000960, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 1121 | `0x420f9c` | **COPY** | `(unique, 0x10000962, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 1122 | `0x420f9c` | **COPY** | `(unique, 0x10000964, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 1123 | `0x420fbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000704, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x420fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1125 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x420fbc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x420fbc` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x420fbc` | **COPY** | `(unique, 0x10000995, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1133 | `0x420fc0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x420fc0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1135 | `0x420fc0` | **MULTIEQUAL** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000995, 8), (unique, 0x1000099d, 8), (unique, 0x100009a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x420fc0` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x100009cd, 8)` | Direct copy/assignment of a value |
| 1137 | `0x420fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000964, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1138 | `0x420fc8` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x420fc8` | **COPY** | `(unique, 0x1000099d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1140 | `0x420fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000962, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1141 | `0x420fd0` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x420fd0` | **COPY** | `(unique, 0x100009a5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1143 | `0x420fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000960, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1144 | `0x420fd8` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x420fd8` | **COPY** | `(unique, 0x100009ad, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1146 | `0x420fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095e, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1147 | `0x420fe0` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x420fe0` | **COPY** | `(unique, 0x100009b5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1149 | `0x420fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095a, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1150 | `0x420fe8` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x420fe8` | **COPY** | `(unique, 0x100009bd, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1152 | `0x420fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095c, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1153 | `0x420ff0` | **CBRANCH** | `` | `(ram, 0x420fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x420ff0` | **COPY** | `(unique, 0x100009c5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1155 | `0x420ff4` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1156 | `0x420ffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x420ffc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1158 | `0x420ffc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x421000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 1160 | `0x421004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000964, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1161 | `0x421008` | **CBRANCH** | `` | `(ram, 0x421034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x42100c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000962, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1163 | `0x421010` | **CBRANCH** | `` | `(ram, 0x421034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x421014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000960, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1165 | `0x421018` | **CBRANCH** | `` | `(ram, 0x421034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x42101c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095e, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1167 | `0x421020` | **CBRANCH** | `` | `(ram, 0x421034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x421024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095a, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1169 | `0x421028` | **CBRANCH** | `` | `(ram, 0x421034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x42102c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000095c, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1171 | `0x421030` | **CBRANCH** | `` | `(ram, 0x420ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x421034` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x421034` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1174 | `0x421040` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000070c, 8), (register, 0x4070, 8), (...` | Direct function call |
| 1175 | `0x421040` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x421040` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x421040` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x421040` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x421040` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x421040` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x421040` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x421040` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x421040` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x421040` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x421044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef78, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x42104c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000714, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x42104c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1188 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x42104c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x42104c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x421050` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x1000071c, 8)` | Direct function call |
| 1196 | `0x421050` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x421050` | **INDIRECT** | `(stack, 0xffffffffffffef78, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x421050` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x421050` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x421050` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x421050` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x421050` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x421050` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x421050` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x421050` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x421058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1207 | `0x421058` | **CBRANCH** | `` | `(ram, 0x42108c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x421060` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffef78, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1209 | `0x421060` | **CBRANCH** | `` | `(ram, 0x42108c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x421064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x421070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 1212 | `0x421070` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x421070` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x421070` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x421070` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x421070` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x421070` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x421070` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x421070` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x421074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1221 | `0x421074` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1222 | `0x421074` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x421074` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x421074` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x421074` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x421074` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x421074` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x421074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x31c, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x421078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef78, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x421084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x...` | Direct function call |
| 1231 | `0x421084` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x421084` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x421084` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x421084` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x421084` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x421084` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x421084` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x421084` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x421088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1240 | `0x421088` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1241 | `0x421088` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x421088` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x421088` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x421088` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x421088` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x421088` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x421088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x42108c` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x42108c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x42108c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x42109c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x10000624, 8), (unique, 0x1000068c, 8)` | Direct function call |
| 1257 | `0x42109c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x42109c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x42109c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x42109c` | **COPY** | `(unique, 0x10000624, 8)` | `(const, 0x837d01, 8)` | Direct copy/assignment of a value |
| 1266 | `0x42109c` | **COPY** | `(unique, 0x1000068c, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1267 | `0x4210a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1268 | `0x4210a4` | **CBRANCH** | `` | `(ram, 0x4211bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x4210a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x4210b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1271 | `0x4210b8` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4210b8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4210b8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4210c4` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1280 | `0x4210c4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4210c4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4210c4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4210c8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x4210cc` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1290 | `0x4210d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 1291 | `0x4210d0` | **CBRANCH** | `` | `(ram, 0x4211bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x4210dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x4210e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x431cb8, 8), (unique, 0x23700, 8), (unique, 0x1000062c, 8), (r...` | Direct function call |
| 1294 | `0x4210e4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4210e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4210e4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4210e4` | **COPY** | `(unique, 0x1000062c, 8)` | `(const, 0x837d0f, 8)` | Direct copy/assignment of a value |
| 1303 | `0x4210e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1304 | `0x4210e8` | **CBRANCH** | `` | `(ram, 0x4211bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x4210f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x42110c` | **COPY** | `(unique, 0x10000a55, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1307 | `0x421110` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x421110` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1309 | `0x421110` | **MULTIEQUAL** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a55, 8), (unique, 0x10000a5d, 8), (unique, 0x10000a65...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x421110` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10000a8d, 8)` | Direct copy/assignment of a value |
| 1311 | `0x421114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1312 | `0x421118` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x421118` | **COPY** | `(unique, 0x10000a5d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1314 | `0x42111c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1315 | `0x421120` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x421120` | **COPY** | `(unique, 0x10000a65, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1317 | `0x421124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1318 | `0x421128` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x421128` | **COPY** | `(unique, 0x10000a6d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1320 | `0x42112c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1321 | `0x421130` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x421130` | **COPY** | `(unique, 0x10000a75, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1323 | `0x421134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1324 | `0x421138` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x421138` | **COPY** | `(unique, 0x10000a7d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1326 | `0x42113c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 1327 | `0x421140` | **CBRANCH** | `` | `(ram, 0x421110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x421140` | **COPY** | `(unique, 0x10000a85, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1329 | `0x421144` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1330 | `0x42114c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1331 | `0x42114c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1332 | `0x42114c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x421150` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 1334 | `0x421154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1335 | `0x421158` | **CBRANCH** | `` | `(ram, 0x421184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x42115c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1337 | `0x421160` | **CBRANCH** | `` | `(ram, 0x421184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x421164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1339 | `0x421168` | **CBRANCH** | `` | `(ram, 0x421184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x42116c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1341 | `0x421170` | **CBRANCH** | `` | `(ram, 0x421184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1342 | `0x421174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1343 | `0x421178` | **CBRANCH** | `` | `(ram, 0x421184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x42117c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 1345 | `0x421180` | **CBRANCH** | `` | `(ram, 0x42114c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x421188` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 1347 | `0x421188` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1348 | `0x421198` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000724, 8), (register, 0x4070, 8), (...` | Direct function call |
| 1349 | `0x421198` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x421198` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x421198` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x421198` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x421198` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x421198` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x421198` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x421198` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x421198` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x4211a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000072c, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x4211a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1360 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4211a0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4211a0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x4211a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x10000734, 8)` | Direct function call |
| 1368 | `0x4211a4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4211a4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4211a4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4211a4` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x4211a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Integer addition |
| 1378 | `0x4211ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1379 | `0x4211b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x4211b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000965, 4), (unique, 0x10000969, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x4211b0` | **COPY** | `(unique, 0x10000965, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1382 | `0x4211b0` | **COPY** | `(unique, 0x10000969, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1383 | `0x4211b4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0xa, 4)` | Signed (arithmetic) right bit shift |
| 1384 | `0x4211b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x26500, 4)` | Store value to memory address |
| 1385 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4211b8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4211b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4211bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x4211bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4211bc` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4211cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32aec0, 8), (unique, 0x10000634, 8), (unique, 0x10000694, 8)` | Direct function call |
| 1401 | `0x4211cc` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4211cc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4211cc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4211cc` | **COPY** | `(unique, 0x10000634, 8)` | `(const, 0x837d19, 8)` | Direct copy/assignment of a value |
| 1410 | `0x4211cc` | **COPY** | `(unique, 0x10000694, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1411 | `0x4211d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1412 | `0x4211d4` | **CBRANCH** | `` | `(ram, 0x42128c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x4211d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x4211e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e2b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1415 | `0x4211e4` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4211e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4211e4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4211e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1424 | `0x4211e8` | **CBRANCH** | `` | `(ram, 0x421284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x4211f8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1426 | `0x4211fc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1427 | `0x42120c` | **BRANCH** | `` | `(ram, 0x42123c, 1)` | Unconditional jump to target address |
| 1428 | `0x421210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x421218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10000644, 8)` | Direct function call |
| 1430 | `0x421218` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x421218` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x421218` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x421218` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x421218` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x421218` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x421218` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x421218` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x421218` | **COPY** | `(unique, 0x10000644, 8)` | `(const, 0x837d2c, 8)` | Direct copy/assignment of a value |
| 1439 | `0x42121c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1440 | `0x421220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x421228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x421228` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1443 | `0x421228` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x42122c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x1000064c, 8)` | Direct function call |
| 1445 | `0x42122c` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x42122c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x42122c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x42122c` | **COPY** | `(unique, 0x1000064c, 8)` | `(const, 0x837d3e, 8)` | Direct copy/assignment of a value |
| 1454 | `0x421230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1455 | `0x421234` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1456 | `0x421234` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1457 | `0x42123c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x42123c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x42123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x42123c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x42123c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x421240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 1468 | `0x421244` | **CBRANCH** | `` | `(ram, 0x421258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x421248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x421250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x1000063c, 8)` | Direct function call |
| 1471 | `0x421250` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x421250` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x421250` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x421250` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x421250` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x421250` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x421250` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x421250` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x421250` | **COPY** | `(unique, 0x1000063c, 8)` | `(const, 0x837d29, 8)` | Direct copy/assignment of a value |
| 1480 | `0x421254` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1481 | `0x421254` | **CBRANCH** | `` | `(ram, 0x421210, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x421258` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (unique, 0x34700, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x421258` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x421258` | **MULTIEQUAL** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x421258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x421258` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x421258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffed78, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x421264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e2b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1494 | `0x421264` | **INDIRECT** | `(stack, 0xffffffffffffed78, 1)` | `(stack, 0xffffffffffffed78, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x421264` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x421264` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x421264` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x421264` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x421264` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x421264` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x421264` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x421268` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1503 | `0x421268` | **CBRANCH** | `` | `(ram, 0x42123c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x421270` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 1505 | `0x421270` | **CBRANCH** | `` | `(ram, 0x421284, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1506 | `0x421278` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 1507 | `0x421278` | **CBRANCH** | `` | `(ram, 0x421284, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x421280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1509 | `0x421280` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x421280` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x421280` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x421280` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x421280` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x421280` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x421280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x325, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x421284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x421284` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x421288` | **CALL** | `` | `(ram, 0x32e170, 8), (register, 0x4000, 8)` | Direct function call |
| 1524 | `0x421288` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x421288` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x421288` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x421288` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x421288` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x421288` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x421288` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x42128c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1532 | `0x42128c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x42128c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x42128c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x325, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x421290` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1541 | `0x421290` | **CBRANCH** | `` | `(ram, 0x4212d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x421294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1543 | `0x421294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x421298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1545 | `0x421298` | **CBRANCH** | `` | `(ram, 0x4212a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x4212a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1547 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4212a0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4212a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x326, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x4212a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1555 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x4212a4` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x4212a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x4212ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1563 | `0x4212ac` | **CBRANCH** | `` | `(ram, 0x4212cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x4212b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1565 | `0x4212b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4212b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfe, 4)` | Bitwise AND |
| 1567 | `0x4212bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1568 | `0x4212bc` | **CBRANCH** | `` | `(ram, 0x4212cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1569 | `0x4212c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1570 | `0x4212c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x31c, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x4212c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1572 | `0x4212c8` | **CBRANCH** | `` | `(ram, 0x4212d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x4212d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1574 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4212d0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4212d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x327, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x4212d4` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x4212e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x10000654, 8), (unique, 0x1000069c, 8)` | Direct function call |
| 1588 | `0x4212e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4212e4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4212e4` | **COPY** | `(unique, 0x10000654, 8)` | `(const, 0x837d4b, 8)` | Direct copy/assignment of a value |
| 1596 | `0x4212e4` | **COPY** | `(unique, 0x1000069c, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1597 | `0x4212ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1598 | `0x4212ec` | **CBRANCH** | `` | `(ram, 0x421318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x4212f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x421300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1601 | `0x421300` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x421300` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x421300` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x421300` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x421300` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x421300` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x421300` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x421304` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1609 | `0x42130c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1610 | `0x42130c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x42130c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x421310` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1618 | `0x421314` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1619 | `0x421314` | **CBRANCH** | `` | `(ram, 0x421358, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x421318` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x421318` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x421328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x1000065c, 8), (unique, 0x100006a4, 8)` | Direct function call |
| 1628 | `0x421328` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x421328` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x421328` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x421328` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x421328` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x421328` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x421328` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x421328` | **COPY** | `(unique, 0x1000065c, 8)` | `(const, 0x837d92, 8)` | Direct copy/assignment of a value |
| 1636 | `0x421328` | **COPY** | `(unique, 0x100006a4, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1637 | `0x421330` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1638 | `0x421330` | **CBRANCH** | `` | `(ram, 0x42138c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x421334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x421344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1641 | `0x421344` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x421344` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x421344` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x421344` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x421344` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x421344` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x421344` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x421348` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1649 | `0x421350` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1650 | `0x421350` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x421350` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x421350` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x421350` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x421350` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x421350` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x421350` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x421358` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer subtraction |
| 1658 | `0x421358` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x421358` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1660 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x421358` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x421360` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 1667 | `0x421360` | **CBRANCH** | `` | `(ram, 0x42138c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x421364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x421368` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 1670 | `0x421368` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x421368` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x421368` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x421368` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x421368` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x421368` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x421368` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x421370` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1678 | `0x421374` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xfffff, 4)` | Integer addition |
| 1679 | `0x421378` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x421378` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000985, 4), (unique, 0x10000989, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x421378` | **COPY** | `(unique, 0x10000985, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1682 | `0x421378` | **COPY** | `(unique, 0x10000989, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1683 | `0x42137c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| 1684 | `0x421384` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1685 | `0x421384` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x421384` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x421384` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000097d, 4), (unique, 0x10000981, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x421384` | **COPY** | `(unique, 0x1000097d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1689 | `0x421384` | **COPY** | `(unique, 0x10000981, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 1690 | `0x421388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1691 | `0x421388` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x421388` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x421388` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x421388` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x421388` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x421388` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x421388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x42138c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x42138c` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x42139c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x10000664, 8), (unique, 0x100006ac, 8)` | Direct function call |
| 1706 | `0x42139c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x42139c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x42139c` | **COPY** | `(unique, 0x10000664, 8)` | `(const, 0x837dcc, 8)` | Direct copy/assignment of a value |
| 1714 | `0x42139c` | **COPY** | `(unique, 0x100006ac, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1715 | `0x4213a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1716 | `0x4213a4` | **CBRANCH** | `` | `(ram, 0x4213d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x4213a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x4213b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1719 | `0x4213b8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4213b8` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4213bc` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1727 | `0x4213c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1728 | `0x4213c4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4213c4` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4213c8` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1736 | `0x4213cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1737 | `0x4213cc` | **CBRANCH** | `` | `(ram, 0x421410, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x4213d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4213d0` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x4213e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x1000066c, 8), (unique, 0x100006b4, 8)` | Direct function call |
| 1746 | `0x4213e0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4213e0` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4213e0` | **COPY** | `(unique, 0x1000066c, 8)` | `(const, 0x837e12, 8)` | Direct copy/assignment of a value |
| 1754 | `0x4213e0` | **COPY** | `(unique, 0x100006b4, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 1755 | `0x4213e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1756 | `0x4213e8` | **CBRANCH** | `` | `(ram, 0x421444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x4213e8` | **COPY** | `(unique, 0x1000057c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1758 | `0x4213ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x4213fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1760 | `0x4213fc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4213fc` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x421400` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1768 | `0x421408` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1769 | `0x421408` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x421408` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x421408` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x421408` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x421408` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x421408` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x421408` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x421410` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Integer subtraction |
| 1777 | `0x421410` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x421410` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x421410` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1780 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x421410` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x421418` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 1787 | `0x421418` | **CBRANCH** | `` | `(ram, 0x421444, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x42141c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x421420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 1790 | `0x421420` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x421420` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x421420` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x421420` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x421420` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x421420` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x421420` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x421428` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1798 | `0x42142c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xfffff, 4)` | Integer addition |
| 1799 | `0x421430` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1800 | `0x421430` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000975, 4), (unique, 0x10000979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x421430` | **COPY** | `(unique, 0x10000975, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 1802 | `0x421430` | **COPY** | `(unique, 0x10000979, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1803 | `0x421434` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x14, 4)` | Signed (arithmetic) right bit shift |
| 1804 | `0x42143c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1805 | `0x42143c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1806 | `0x42143c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x42143c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000096d, 4), (unique, 0x10000971, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x42143c` | **COPY** | `(unique, 0x1000096d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1809 | `0x42143c` | **COPY** | `(unique, 0x10000971, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 1810 | `0x421440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1811 | `0x421440` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x421440` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x421440` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x421440` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x421440` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x421440` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x421440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x421444` | **INT_ADD** | `(unique, 0x10000b63, 8)` | `(unique, 0x100002eb, 8), (const, 0x28, 8)` | Integer addition |
| 1819 | `0x421444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1820 | `0x421444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x421444` | **MULTIEQUAL** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x421444` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000574, 4), (unique, 0x1000057c, 4), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x421444` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b63, 8)` | Type cast without changing bit representation |
| 1829 | `0x42144c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1830 | `0x421450` | **CBRANCH** | `` | `(ram, 0x421478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1831 | `0x421474` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1832 | `0x421474` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 1833 | `0x421474` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 1834 | `0x421474` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 1835 | `0x421474` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 1836 | `0x421474` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 1837 | `0x421474` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |
| 1838 | `0x421478` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 1839 | `0x421478` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1840 | `0x421478` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x421478` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x421478` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 1843 | `0x421478` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x421478` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 1845 | `0x421478` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x421478` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 1847 | `0x421478` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x421478` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 1849 | `0x421478` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x421478` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 1851 | `0x421478` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x421478` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar21 | (register, 0x4040, 8) | ? | — | 48 | 2536 | 2488 |
| sVar20 | (unique, 0x23700, 8) | ? | — | 2731 | 6579 | 3848 |
| sVar20 | (unique, 0x23700, 8) | ? | — | 2724 | 6578 | 3854 |
| sVar20 | (unique, 0x23700, 8) | ? | — | 2717 | 6575 | 3858 |
| sVar20 | (register, 0x4000, 8) | ? | — | 349 | 6545 | 6196 |
| sVar20 | (register, 0x4000, 8) | ? | — | 563 | 4589 | 4026 |
| sVar20 | (register, 0x4000, 8) | ? | — | 642 | 6548 | 5906 |
| sVar20 | (register, 0x4000, 8) | ? | — | 741 | 6526 | 5785 |
| sVar20 | (register, 0x4000, 8) | ? | — | 1755 | 6550 | 4795 |
| sVar20 | (register, 0x4000, 8) | ? | — | 2246 | 6819 | 4573 |
| sVar20 | (register, 0x4000, 8) | ? | — | 2292 | 6820 | 4528 |
| sVar20 | (register, 0x4000, 8) | ? | — | 2403 | 6834 | 4431 |
| sVar20 | (register, 0x4000, 8) | ? | — | 2449 | 6835 | 4386 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 790 | 6689 | 5899 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 783 | 6579 | 5796 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 868 | 6698 | 5830 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 858 | 6578 | 5720 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 2661 | 6703 | 4042 |
| sVar20 | (register, 0x40b8, 8) | ? | — | 2654 | 6575 | 3921 |
| file | (register, 0x4000, 8) | ? | — | 2030 | 2145 | 115 |
| lVar18 | (register, 0x4000, 8) | ? | — | 210 | 215 | 5 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 334 | 353 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 627 | 646 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 726 | 745 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 1740 | 1759 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 2231 | 2250 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 2277 | 2296 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 2388 | 2407 | 19 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 2434 | 2453 | 19 |
| pcVar16 | (register, 0x4000, 8) | ? | — | 194 | 9680 | 9486 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 476 | 6292 | 5816 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1043 | 6288 | 5245 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1222 | 6282 | 5060 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1427 | 6280 | 4853 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1598 | 6278 | 4680 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1899 | 6287 | 4388 |
| lVar17 | (register, 0x4000, 8) | ? | — | 198 | 199 | 1 |
| lVar17 | (register, 0x4000, 8) | ? | — | 203 | 215 | 12 |
| lVar17 | (register, 0x4000, 8) | ? | — | 1706 | 4598 | 2892 |
| lVar17 | (register, 0x4000, 8) | ? | — | 1720 | 4599 | 2879 |
| lVar17 | (register, 0x4078, 8) | ? | — | 470 | 6292 | 5822 |
| lVar17 | (register, 0x4078, 8) | ? | — | 465 | 6292 | 5827 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1037 | 6288 | 5251 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1032 | 6288 | 5256 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1216 | 6282 | 5066 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1211 | 6282 | 5071 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1421 | 6280 | 4859 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1416 | 6280 | 4864 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1592 | 6278 | 4686 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1587 | 6278 | 4691 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1893 | 6287 | 4394 |
| lVar17 | (register, 0x4078, 8) | ? | — | 1888 | 6287 | 4399 |
| syscaps | (register, 0x4000, 8) | ? | — | 53 | 9676 | 9623 |
| getGLESFeatures | (register, 0x4008, 1) | ? | — | 65 | 65 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7165 | 7257 | 92 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7165 | 7266 | 101 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7166 | 7167 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7167 | 7168 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7168 | 7169 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7169 | 7170 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7170 | 7171 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7171 | 7172 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7172 | 7173 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7173 | 7174 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7174 | 7175 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7175 | 7176 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7176 | 7177 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7177 | 7178 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7178 | 7179 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7179 | 7180 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7180 | 7268 | 88 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7181 | 7268 | 87 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7182 | 7183 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7183 | 7184 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7184 | 7268 | 84 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7185 | 7268 | 83 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7185 | 7186 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7186 | 7187 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7187 | 7188 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7188 | 7189 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7189 | 7266 | 77 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7190 | 7266 | 76 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7190 | 7255 | 65 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 369 | 7255 | 6886 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7193 | 7194 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7194 | 7254 | 60 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7195 | 7254 | 59 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7254 | 7255 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7196 | 7255 | 59 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7196 | 7267 | 71 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7197 | 7198 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7198 | 7198 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 662 | 7267 | 6605 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7199 | 7267 | 68 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7200 | 7267 | 67 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7200 | 7250 | 50 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7201 | 7202 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7202 | 7202 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 759 | 7250 | 6491 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7203 | 7252 | 49 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7204 | 7205 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7205 | 7206 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7206 | 7207 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7207 | 7253 | 46 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7208 | 7209 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7209 | 7253 | 44 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7252 | 7253 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7210 | 7252 | 42 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7210 | 7211 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7211 | 7212 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7212 | 7213 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7213 | 7214 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7214 | 7215 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7215 | 7216 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7216 | 7217 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7217 | 7250 | 33 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7218 | 7219 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7219 | 7250 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7220 | 7250 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7220 | 7251 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7221 | 7222 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7222 | 7222 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1773 | 7251 | 5478 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7223 | 7251 | 28 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7224 | 7225 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7225 | 7251 | 26 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7226 | 7251 | 25 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7226 | 7265 | 39 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7227 | 7261 | 34 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7229 | 7230 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7230 | 7256 | 26 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7228 | 7260 | 32 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7228 | 7256 | 28 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7231 | 7256 | 25 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7231 | 7261 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7232 | 7261 | 29 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7232 | 7265 | 33 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7233 | 7265 | 32 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7233 | 7264 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7234 | 7235 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7235 | 7235 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 2254 | 7264 | 5010 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7236 | 7264 | 28 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7236 | 7259 | 23 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7237 | 7238 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7238 | 7238 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7239 | 7263 | 24 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7239 | 7259 | 20 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7240 | 7259 | 19 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7240 | 7262 | 22 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7241 | 7242 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7242 | 7242 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 2411 | 7262 | 4851 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7243 | 7262 | 19 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7243 | 7257 | 14 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7244 | 7245 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7245 | 7245 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7246 | 7258 | 12 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7246 | 7257 | 11 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7247 | 7257 | 10 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 7247 | 7247 | 0 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6957 | 6957 | 0 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6957 | 7058 | 101 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6958 | 6959 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6959 | 6960 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6960 | 6961 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6961 | 6962 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6962 | 6963 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6963 | 6964 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6964 | 6965 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6965 | 6966 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6966 | 6967 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6967 | 6968 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6968 | 6969 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6969 | 6970 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6970 | 6971 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6971 | 6972 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6972 | 7060 | 88 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6973 | 7060 | 87 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6974 | 6975 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6975 | 6976 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6976 | 7060 | 84 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6977 | 7060 | 83 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6977 | 6978 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6978 | 6979 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6979 | 6980 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6980 | 6981 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6981 | 7058 | 77 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6982 | 7058 | 76 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6982 | 7047 | 65 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6983 | 6984 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6984 | 7047 | 63 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6985 | 6986 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6986 | 7046 | 60 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6987 | 7046 | 59 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7046 | 7047 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6988 | 7047 | 59 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6988 | 7059 | 71 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6989 | 6990 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6990 | 7059 | 69 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6991 | 7059 | 68 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6992 | 7059 | 67 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6992 | 7042 | 50 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6993 | 6994 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6994 | 7042 | 48 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6995 | 7044 | 49 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6996 | 6997 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6997 | 6998 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6998 | 6999 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 6999 | 7045 | 46 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7000 | 7001 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7001 | 7045 | 44 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7044 | 7045 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7002 | 7044 | 42 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7002 | 7003 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7003 | 7004 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7004 | 7005 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7005 | 7006 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7006 | 7007 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7007 | 7008 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7008 | 7009 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 1688 | 7042 | 5354 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7010 | 7011 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7011 | 7042 | 31 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7012 | 7042 | 30 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7012 | 7043 | 31 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7013 | 7014 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7014 | 7043 | 29 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7015 | 7043 | 28 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7016 | 7017 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7017 | 7043 | 26 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7018 | 7043 | 25 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7018 | 7019 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7019 | 7054 | 35 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7021 | 7022 | 1 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7022 | 7048 | 26 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 2084 | 7054 | 4970 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7020 | 7048 | 28 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7023 | 7048 | 25 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | ? | — | 7023 | 7054 | 31 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7061 | 7061 | 0 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7061 | 7162 | 101 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7062 | 7063 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7063 | 7064 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7064 | 7065 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7065 | 7066 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7066 | 7067 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7067 | 7068 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7068 | 7069 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7069 | 7070 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7070 | 7071 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7071 | 7072 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7072 | 7073 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7073 | 7074 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7074 | 7075 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7075 | 7076 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7076 | 7164 | 88 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7077 | 7164 | 87 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7078 | 7079 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7079 | 7080 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7080 | 7164 | 84 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7081 | 7164 | 83 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7081 | 7082 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7082 | 7083 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7083 | 7084 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7084 | 7085 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7085 | 7162 | 77 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7086 | 7162 | 76 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7086 | 7151 | 65 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7087 | 7088 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7088 | 7151 | 63 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7089 | 7090 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7090 | 7150 | 60 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7091 | 7150 | 59 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7150 | 7151 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7092 | 7151 | 59 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7092 | 7163 | 71 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7093 | 7094 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7094 | 7163 | 69 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7095 | 7163 | 68 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7096 | 7163 | 67 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7096 | 7097 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7097 | 7098 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7098 | 7099 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7099 | 7148 | 49 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7100 | 7101 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7101 | 7102 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7102 | 7103 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7103 | 7149 | 46 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7104 | 7105 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7105 | 7149 | 44 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7148 | 7149 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7106 | 7148 | 42 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7106 | 7107 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7107 | 7108 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7108 | 7109 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7109 | 7110 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7110 | 7111 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7111 | 7112 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 7112 | 7113 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | ? | — | 1693 | 7113 | 5420 |
| cVar6 | (unique, 0x1000095d, 1) | ? | — | 1185 | 9604 | 8419 |
| cVar6 | (unique, 0x1000095e, 1) | ? | — | 1561 | 9605 | 8044 |
| cVar7 | (unique, 0x1000095f, 1) | ? | — | 1175 | 9606 | 8431 |
| cVar7 | (unique, 0x10000960, 1) | ? | — | 1551 | 9607 | 8056 |
| lVar4 | (unique, 0x100002eb, 8) | ? | — | 47 | 2917 | 2870 |
| cVar5 | (unique, 0x1000095b, 1) | ? | — | 1205 | 9602 | 8397 |
| cVar5 | (unique, 0x1000095c, 1) | ? | — | 1581 | 9603 | 8022 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 403 | 459 | 56 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 970 | 1026 | 56 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 1354 | 1410 | 56 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 1826 | 1882 | 56 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 471 | 534 | 63 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 1038 | 1101 | 63 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 1422 | 1485 | 63 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 1894 | 1957 | 63 |
| cVar2 | (unique, 0x10000959, 1) | ? | — | 1195 | 9600 | 8405 |
| cVar2 | (unique, 0x1000095a, 1) | ? | — | 1571 | 9601 | 8030 |
| cVar3 | (unique, 0x49f00, 1) | ? | — | 1149 | 1205 | 56 |
| cVar3 | (unique, 0x49f00, 1) | ? | — | 1525 | 1581 | 56 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 1217 | 1280 | 63 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 1593 | 1656 | 63 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 2370 | 3331 | 961 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 2527 | 3328 | 801 |
| iVar1 | (unique, 0x1000096d, 4) | ? | — | 3328 | 9614 | 6286 |
| iVar1 | (unique, 0x10000971, 4) | ? | — | 3328 | 9615 | 6287 |
| iVar1 | (unique, 0x1000097d, 4) | ? | — | 3331 | 9618 | 6287 |
| iVar1 | (unique, 0x10000981, 4) | ? | — | 3331 | 9619 | 6288 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 125 | 9675 | 9550 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 145 | 9677 | 9532 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 165 | 9678 | 9513 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 252 | 253 | 1 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 269 | 270 | 1 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 286 | 287 | 1 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 845 | 851 | 6 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 915 | 916 | 1 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 402 | 9671 | 9269 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 969 | 9663 | 8694 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 1148 | 9647 | 8499 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 1353 | 9639 | 8286 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 1524 | 9631 | 8107 |
| pcVar14 | (register, 0x4070, 8) | ? | — | 1825 | 9655 | 7830 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 192 | 9679 | 9487 |
| uVar12 | (register, 0x4000, 8) | ? | — | 68 | 93 | 25 |
| pcVar13 | (unique, 0x10000995, 8) | ? | — | 6056 | 9624 | 3568 |
| pcVar13 | (unique, 0x1000099d, 8) | ? | — | 6056 | 9625 | 3569 |
| pcVar13 | (unique, 0x100009a5, 8) | ? | — | 6056 | 9626 | 3570 |
| pcVar13 | (unique, 0x100009ad, 8) | ? | — | 6056 | 9627 | 3571 |
| pcVar13 | (unique, 0x100009b5, 8) | ? | — | 6056 | 9628 | 3572 |
| pcVar13 | (unique, 0x100009bd, 8) | ? | — | 6056 | 9629 | 3573 |
| pcVar13 | (unique, 0x100009c5, 8) | ? | — | 6056 | 9630 | 3574 |
| pcVar13 | (unique, 0x100009cd, 8) | ? | — | 6056 | 9631 | 3575 |
| pcVar13 | (unique, 0x100009d5, 8) | ? | — | 6057 | 9632 | 3575 |
| pcVar13 | (unique, 0x100009dd, 8) | ? | — | 6057 | 9633 | 3576 |
| pcVar13 | (unique, 0x100009e5, 8) | ? | — | 6057 | 9634 | 3577 |
| pcVar13 | (unique, 0x100009ed, 8) | ? | — | 6057 | 9635 | 3578 |
| pcVar13 | (unique, 0x100009f5, 8) | ? | — | 6057 | 9636 | 3579 |
| pcVar13 | (unique, 0x100009fd, 8) | ? | — | 6057 | 9637 | 3580 |
| pcVar13 | (unique, 0x10000a05, 8) | ? | — | 6057 | 9638 | 3581 |
| pcVar13 | (unique, 0x10000a0d, 8) | ? | — | 6057 | 9639 | 3582 |
| pcVar13 | (unique, 0x10000a15, 8) | ? | — | 6061 | 9640 | 3579 |
| pcVar13 | (unique, 0x10000a1d, 8) | ? | — | 6061 | 9641 | 3580 |
| pcVar13 | (unique, 0x10000a25, 8) | ? | — | 6061 | 9642 | 3581 |
| pcVar13 | (unique, 0x10000a2d, 8) | ? | — | 6061 | 9643 | 3582 |
| pcVar13 | (unique, 0x10000a35, 8) | ? | — | 6061 | 9644 | 3583 |
| pcVar13 | (unique, 0x10000a3d, 8) | ? | — | 6061 | 9645 | 3584 |
| pcVar13 | (unique, 0x10000a45, 8) | ? | — | 6061 | 9646 | 3585 |
| pcVar13 | (unique, 0x10000a4d, 8) | ? | — | 6061 | 9647 | 3586 |
| pcVar13 | (unique, 0x10000a55, 8) | ? | — | 6073 | 9648 | 3575 |
| pcVar13 | (unique, 0x10000a5d, 8) | ? | — | 6073 | 9649 | 3576 |
| pcVar13 | (unique, 0x10000a65, 8) | ? | — | 6073 | 9650 | 3577 |
| pcVar13 | (unique, 0x10000a6d, 8) | ? | — | 6073 | 9651 | 3578 |
| pcVar13 | (unique, 0x10000a75, 8) | ? | — | 6073 | 9652 | 3579 |
| pcVar13 | (unique, 0x10000a7d, 8) | ? | — | 6073 | 9653 | 3580 |
| pcVar13 | (unique, 0x10000a85, 8) | ? | — | 6073 | 9654 | 3581 |
| pcVar13 | (unique, 0x10000a8d, 8) | ? | — | 6073 | 9655 | 3582 |
| pcVar13 | (unique, 0x10000a95, 8) | ? | — | 6075 | 9656 | 3581 |
| pcVar13 | (unique, 0x10000a9d, 8) | ? | — | 6075 | 9657 | 3582 |
| pcVar13 | (unique, 0x10000aa5, 8) | ? | — | 6075 | 9658 | 3583 |
| pcVar13 | (unique, 0x10000aad, 8) | ? | — | 6075 | 9659 | 3584 |
| pcVar13 | (unique, 0x10000ab5, 8) | ? | — | 6075 | 9660 | 3585 |
| pcVar13 | (unique, 0x10000abd, 8) | ? | — | 6075 | 9661 | 3586 |
| pcVar13 | (unique, 0x10000ac5, 8) | ? | — | 6075 | 9662 | 3587 |
| pcVar13 | (unique, 0x10000acd, 8) | ? | — | 6075 | 9663 | 3588 |
| pcVar13 | (unique, 0x10000ad5, 8) | ? | — | 6079 | 9664 | 3585 |
| pcVar13 | (unique, 0x10000add, 8) | ? | — | 6079 | 9665 | 3586 |
| pcVar13 | (unique, 0x10000ae5, 8) | ? | — | 6079 | 9666 | 3587 |
| pcVar13 | (unique, 0x10000aed, 8) | ? | — | 6079 | 9667 | 3588 |
| pcVar13 | (unique, 0x10000af5, 8) | ? | — | 6079 | 9668 | 3589 |
| pcVar13 | (unique, 0x10000afd, 8) | ? | — | 6079 | 9669 | 3590 |
| pcVar13 | (unique, 0x10000b05, 8) | ? | — | 6079 | 9670 | 3591 |
| pcVar13 | (unique, 0x10000b0d, 8) | ? | — | 6079 | 9671 | 3592 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 95 | 9673 | 9578 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 113 | 9674 | 9561 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 303 | 304 | 1 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 779 | 2689 | 1910 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2708 | 2709 | 1 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 939 | 946 | 7 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 1326 | 1348 | 22 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 1793 | 1802 | 9 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2044 | 2045 | 1 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2099 | 2100 | 1 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2610 | 2616 | 6 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2636 | 2642 | 6 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 2112 | 2113 | 1 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 402 | 9670 | 9268 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 969 | 9662 | 8693 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 1148 | 9646 | 8498 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 1353 | 9638 | 8285 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 1524 | 9630 | 8106 |
| pcVar13 | (register, 0x4070, 8) | ? | — | 1825 | 9654 | 7829 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 3239 | 6790 | 3551 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 2633 | 3239 | 606 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 708 | 3334 | 2626 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 2009 | 3326 | 1317 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 2350 | 3333 | 983 |
| iVar10 | (unique, 0x3c500, 4) | ? | — | 606 | 6669 | 6063 |
| iVar10 | (unique, 0x10000574, 4) | ? | — | 9469 | 9472 | 3 |
| iVar10 | (unique, 0x1000057c, 4) | ? | — | 9469 | 9471 | 2 |
| iVar10 | (unique, 0x10000965, 4) | ? | — | 3326 | 9612 | 6286 |
| iVar10 | (unique, 0x10000969, 4) | ? | — | 3326 | 9613 | 6287 |
| iVar10 | (unique, 0x10000985, 4) | ? | — | 3333 | 9620 | 6287 |
| iVar10 | (unique, 0x10000989, 4) | ? | — | 3333 | 9621 | 6288 |
| iVar10 | (unique, 0x1000098d, 4) | ? | — | 3334 | 9622 | 6288 |
| iVar10 | (unique, 0x10000991, 4) | ? | — | 3334 | 9623 | 6289 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2598 | 9469 | 6871 |
| iVar10 | (register, 0x4000, 4) | ? | — | 6850 | 9469 | 2619 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2407 | 6850 | 4443 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2453 | 6850 | 4397 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2481 | 9617 | 7136 |
| iVar10 | (register, 0x4000, 4) | ? | — | 207 | 210 | 3 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 760 | 6526 | 5766 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 2301 | 6821 | 4520 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 2257 | 6821 | 4564 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 6820 | 6821 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 609 | 6669 | 6060 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 6669 | 6670 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 6546 | 6669 | 123 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 2633 | 6790 | 4157 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 6788 | 6789 | 1 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 2137 | 6790 | 4653 |
| iVar11 | (unique, 0x34700, 4) | ? | — | 2651 | 6794 | 4143 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 2507 | 3330 | 823 |
| iVar11 | (unique, 0x10000975, 4) | ? | — | 3330 | 9616 | 6286 |
| iVar11 | (unique, 0x10000979, 4) | ? | — | 3330 | 9617 | 6287 |
| iVar11 | (register, 0x4000, 4) | ? | — | 584 | 606 | 22 |
| iVar11 | (register, 0x4000, 4) | ? | — | 674 | 6851 | 6177 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1986 | 9613 | 7627 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2324 | 9621 | 7297 |
| iVar11 | (register, 0x4040, 4) | ? | — | 921 | 6706 | 5785 |
| iVar11 | (register, 0x4040, 4) | ? | — | 6706 | 6707 | 1 |
| iVar11 | (register, 0x4040, 4) | ? | — | 6705 | 6706 | 1 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2458 | 6836 | 4378 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 2414 | 6836 | 4422 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 6835 | 6836 | 1 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 2651 | 6794 | 4143 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 6792 | 6793 | 1 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 2125 | 6794 | 4669 |
| cVar8 | (unique, 0x10000961, 1) | ? | — | 1165 | 9608 | 8443 |
| cVar8 | (unique, 0x10000962, 1) | ? | — | 1541 | 9609 | 8068 |
| cVar9 | (unique, 0x10000963, 1) | ? | — | 1155 | 9610 | 8455 |
| cVar9 | (unique, 0x10000964, 1) | ? | — | 1531 | 9611 | 8080 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| syscaps | NvSysCaps * | 1 |
| getGLESFeatures | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar20 | (register, 0x40b8, 8) | 0x420c60 | PTRADD@0x420c60, INT_ADD@0x420c5c, CALL@0x420c8c, SUBPIECE@0x420ca4, PTRADD@0x420ca0 |
| sVar20 | (register, 0x40b8, 8) | 0x420cc8 | PTRADD@0x420cc8, INT_ADD@0x420cc4, CALL@0x420cec, SUBPIECE@0x420d04, PTRADD@0x420d00 |
| sVar20 | (register, 0x40b8, 8) | 0x420d28 | PTRADD@0x420d28, INT_ADD@0x420d24, CALL@0x420d4c, SUBPIECE@0x420d64, PTRADD@0x420d60 |
| lVar17 | (register, 0x4078, 8) | 0x420af0 | PTRADD@0x420af0, INT_ADD@0x420af4 |
| lVar17 | (register, 0x4078, 8) | 0x420de8 | PTRADD@0x420de8, INT_ADD@0x420dec |
| lVar17 | (register, 0x4078, 8) | 0x420e94 | PTRADD@0x420e94, INT_ADD@0x420e98 |
| lVar17 | (register, 0x4078, 8) | 0x420f58 | PTRADD@0x420f58, INT_ADD@0x420f5c |
| lVar17 | (register, 0x4078, 8) | 0x420ffc | PTRADD@0x420ffc, INT_ADD@0x421000 |
| lVar17 | (register, 0x4078, 8) | 0x42114c | PTRADD@0x42114c, INT_ADD@0x421150 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x4209b4 | INDIRECT@0x4209c0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420a40 | INDIRECT@0x420a54 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420b6c | MULTIEQUAL@0x420b70 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420b70 | INDIRECT@0x420b80 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420be8 | INDIRECT@0x420bf8 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420d70 | MULTIEQUAL@0x420d74 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x420d74 | INDIRECT@0x420d84 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x42108c | INDIRECT@0x42109c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x4211bc | INDIRECT@0x4211cc |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x42123c | INDIRECT@0x421250, MULTIEQUAL@0x421258 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x421258 | INDIRECT@0x421264 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x421284 | INDIRECT@0x421288 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x42128c | INDIRECT@0x4212e4 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x421318 | INDIRECT@0x421328 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x42138c | INDIRECT@0x42139c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x4213d0 | INDIRECT@0x4213e0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x421444 | INDIRECT@0x421478 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x4209b4 | INDIRECT@0x4209c0 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420a40 | INDIRECT@0x420a54 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420b6c | MULTIEQUAL@0x420b70 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420b70 | INDIRECT@0x420b80 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420be8 | INDIRECT@0x420bf8 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420d70 | MULTIEQUAL@0x420d74 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x420d74 | INDIRECT@0x420d84 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x42108c | INDIRECT@0x42109c |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x4211bc | INDIRECT@0x4211cc |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x42123c | INT_NOTEQUAL@0x421240, INDIRECT@0x421250, MULTIEQUAL@0x421258 |
| local_1288 | (stack, 0xffffffffffffed78, 1) | 0x421258 | INDIRECT@0x421264 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x4209b4 | INDIRECT@0x4209c0 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420a40 | INDIRECT@0x420a54 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420b6c | MULTIEQUAL@0x420b70 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420b70 | INDIRECT@0x420b80 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420be8 | INDIRECT@0x420bf8 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420d70 | MULTIEQUAL@0x420d74 |
| local_1088 | (stack, 0xffffffffffffef78, 1) | 0x420d74 | INDIRECT@0x420d84 |
| iVar1 | (unique, 0x3b200, 4) | 0x421384 | STORE@0x421388 |
| iVar1 | (unique, 0x3b200, 4) | 0x42143c | STORE@0x421440 |
| pcVar13 | (unique, 0x100009cd, 8) | 0x420fc0 | COPY@0x420fc0 |
| pcVar13 | (unique, 0x10000a0d, 8) | 0x420f1c | COPY@0x420f1c |
| pcVar13 | (unique, 0x10000a4d, 8) | 0x420e58 | COPY@0x420e58 |
| pcVar13 | (unique, 0x10000a8d, 8) | 0x421110 | COPY@0x421110 |
| pcVar13 | (unique, 0x10000acd, 8) | 0x420dac | COPY@0x420dac |
| pcVar13 | (unique, 0x10000b0d, 8) | 0x420ab4 | COPY@0x420ab4 |
| iVar10 | (unique, 0x34700, 4) | 0x421228 | MULTIEQUAL@0x421258, MULTIEQUAL@0x421258 |
| iVar10 | (unique, 0x3b200, 4) | 0x420be0 | STORE@0x420be4 |
| iVar10 | (unique, 0x3b200, 4) | 0x4211b0 | INT_SRIGHT@0x4211b4 |
| iVar10 | (unique, 0x3b200, 4) | 0x421378 | INT_SRIGHT@0x42137c |
| iVar10 | (register, 0x4000, 4) | 0x421444 | CALL@0x421478 |
| iVar10 | (register, 0x4000, 4) | 0x421410 | MULTIEQUAL@0x421444 |
| iVar10 | (register, 0x40a0, 4) | 0x421358 | INT_SUB@0x421358 |
| iVar10 | (register, 0x40a8, 4) | 0x420b6c | STORE@0x420b6c |
| iVar10 | (register, 0x40d0, 4) | 0x42123c | INT_ADD@0x421228, MULTIEQUAL@0x421228, MULTIEQUAL@0x421258, MULTIEQUAL@0x421258 |
| iVar10 | (register, 0x40d0, 4) | 0x421258 | MULTIEQUAL@0x42123c, INT_SLESS@0x421278 |
| iVar11 | (unique, 0x3b200, 4) | 0x421430 | INT_SRIGHT@0x421434 |
| iVar11 | (register, 0x4040, 4) | 0x420d70 | STORE@0x420d70 |
| iVar11 | (register, 0x40a0, 4) | 0x421410 | INT_SUB@0x421410 |
| iVar11 | (register, 0x40d8, 4) | 0x42123c | INT_ADD@0x421234, MULTIEQUAL@0x421258, MULTIEQUAL@0x421258, MULTIEQUAL@0x421258 |
| iVar11 | (register, 0x40d8, 4) | 0x421258 | MULTIEQUAL@0x42123c, INT_SLESS@0x421270 |

### SSA Def-Use Graph

Nodes: 463 | Edges: 1225

## Decompiler AST

Nodes: 3892 | Edges: 3891

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420860 | — |
| block_1 | BlockNode | B1 | 0x42089c | — |
| block_2 | BlockNode | B2 | 0x4208b0 | — |
| block_3 | BlockNode | B3 | 0x420984 | — |
| block_4 | BlockNode | B4 | 0x420988 | — |
| block_5 | BlockNode | B5 | 0x420990 | — |
| block_6 | BlockNode | B6 | 0x4209ac | — |
| block_7 | BlockNode | B7 | 0x4209b4 | — |
| block_8 | BlockNode | B8 | 0x4209c8 | — |
| block_9 | BlockNode | B9 | 0x4209d0 | — |
| block_10 | BlockNode | B10 | 0x4209e4 | — |
| block_11 | BlockNode | B11 | 0x4209ec | — |
| block_12 | BlockNode | B12 | 0x420a00 | — |
| block_13 | BlockNode | B13 | 0x420a08 | — |
| block_14 | BlockNode | B14 | 0x420a1c | — |
| block_15 | BlockNode | B15 | 0x420a24 | — |
| block_16 | BlockNode | B16 | 0x420a38 | — |
| block_17 | BlockNode | B17 | 0x420a40 | — |
| block_18 | BlockNode | B18 | 0x420a60 | — |
| block_19 | BlockNode | B19 | 0x420a90 | — |
| block_20 | BlockNode | B20 | 0x420ab4 | — |
| block_21 | BlockNode | B21 | 0x420ac0 | — |
| block_22 | BlockNode | B22 | 0x420ac8 | — |
| block_23 | BlockNode | B23 | 0x420ad0 | — |
| block_24 | BlockNode | B24 | 0x420ad8 | — |
| block_25 | BlockNode | B25 | 0x420ae0 | — |
| block_26 | BlockNode | B26 | 0x420ae8 | — |
| block_27 | BlockNode | B27 | 0x420af0 | — |
| block_28 | BlockNode | B28 | 0x420b00 | — |
| block_29 | BlockNode | B29 | 0x420b08 | — |
| block_30 | BlockNode | B30 | 0x420b10 | — |
| block_31 | BlockNode | B31 | 0x420b18 | — |
| block_32 | BlockNode | B32 | 0x420b20 | — |
| block_33 | BlockNode | B33 | 0x420b28 | — |
| block_34 | BlockNode | B34 | 0x420b58 | — |
| block_35 | BlockNode | B35 | 0x420b68 | — |
| block_36 | BlockNode | B36 | 0x420b6c | — |
| block_37 | BlockNode | B37 | 0x420b70 | — |
| block_38 | BlockNode | B38 | 0x420b8c | — |
| block_39 | BlockNode | B39 | 0x420bbc | — |
| block_40 | BlockNode | B40 | 0x420be0 | — |
| block_41 | BlockNode | B41 | 0x420be0 | — |
| block_42 | BlockNode | B42 | 0x420be8 | — |
| block_43 | BlockNode | B43 | 0x420c04 | — |
| block_44 | BlockNode | B44 | 0x420c30 | — |
| block_45 | BlockNode | B45 | 0x420c4c | — |
| block_46 | BlockNode | B46 | 0x420c60 | — |
| block_47 | BlockNode | B47 | 0x420c6c | — |
| block_48 | BlockNode | B48 | 0x420c5c | — |
| block_49 | BlockNode | B49 | 0x420c78 | — |
| block_50 | BlockNode | B50 | 0x420cc8 | — |
| block_51 | BlockNode | B51 | 0x420cd4 | — |
| block_52 | BlockNode | B52 | 0x420cc4 | — |
| block_53 | BlockNode | B53 | 0x420ce0 | — |
| block_54 | BlockNode | B54 | 0x420d14 | — |
| block_55 | BlockNode | B55 | 0x420d28 | — |
| block_56 | BlockNode | B56 | 0x420d34 | — |
| block_57 | BlockNode | B57 | 0x420d24 | — |
| block_58 | BlockNode | B58 | 0x420d40 | — |
| block_59 | BlockNode | B59 | 0x420d6c | — |
| block_60 | BlockNode | B60 | 0x420d0c | — |
| block_61 | BlockNode | B61 | 0x420d70 | — |
| block_62 | BlockNode | B62 | 0x420d74 | — |
| block_63 | BlockNode | B63 | 0x420dac | — |
| block_64 | BlockNode | B64 | 0x420db8 | — |
| block_65 | BlockNode | B65 | 0x420dc0 | — |
| block_66 | BlockNode | B66 | 0x420dc8 | — |
| block_67 | BlockNode | B67 | 0x420dd0 | — |
| block_68 | BlockNode | B68 | 0x420dd8 | — |
| block_69 | BlockNode | B69 | 0x420de0 | — |
| block_70 | BlockNode | B70 | 0x420de8 | — |
| block_71 | BlockNode | B71 | 0x420df8 | — |
| block_72 | BlockNode | B72 | 0x420e00 | — |
| block_73 | BlockNode | B73 | 0x420e08 | — |
| block_74 | BlockNode | B74 | 0x420e10 | — |
| block_75 | BlockNode | B75 | 0x420e18 | — |
| block_76 | BlockNode | B76 | 0x420e20 | — |
| block_77 | BlockNode | B77 | 0x420e58 | — |
| block_78 | BlockNode | B78 | 0x420e64 | — |
| block_79 | BlockNode | B79 | 0x420e6c | — |
| block_80 | BlockNode | B80 | 0x420e74 | — |
| block_81 | BlockNode | B81 | 0x420e7c | — |
| block_82 | BlockNode | B82 | 0x420e84 | — |
| block_83 | BlockNode | B83 | 0x420e8c | — |
| block_84 | BlockNode | B84 | 0x420e94 | — |
| block_85 | BlockNode | B85 | 0x420ea4 | — |
| block_86 | BlockNode | B86 | 0x420eac | — |
| block_87 | BlockNode | B87 | 0x420eb4 | — |
| block_88 | BlockNode | B88 | 0x420ebc | — |
| block_89 | BlockNode | B89 | 0x420ec4 | — |
| block_90 | BlockNode | B90 | 0x420ecc | — |
| block_91 | BlockNode | B91 | 0x420f1c | — |
| block_92 | BlockNode | B92 | 0x420f28 | — |
| block_93 | BlockNode | B93 | 0x420f30 | — |
| block_94 | BlockNode | B94 | 0x420f38 | — |
| block_95 | BlockNode | B95 | 0x420f40 | — |
| block_96 | BlockNode | B96 | 0x420f48 | — |
| block_97 | BlockNode | B97 | 0x420f50 | — |
| block_98 | BlockNode | B98 | 0x420f58 | — |
| block_99 | BlockNode | B99 | 0x420f68 | — |
| block_100 | BlockNode | B100 | 0x420f70 | — |
| block_101 | BlockNode | B101 | 0x420f78 | — |
| block_102 | BlockNode | B102 | 0x420f80 | — |
| block_103 | BlockNode | B103 | 0x420f88 | — |
| block_104 | BlockNode | B104 | 0x420f90 | — |
| block_105 | BlockNode | B105 | 0x420fc0 | — |
| block_106 | BlockNode | B106 | 0x420fcc | — |
| block_107 | BlockNode | B107 | 0x420fd4 | — |
| block_108 | BlockNode | B108 | 0x420fdc | — |
| block_109 | BlockNode | B109 | 0x420fe4 | — |
| block_110 | BlockNode | B110 | 0x420fec | — |
| block_111 | BlockNode | B111 | 0x420ff4 | — |
| block_112 | BlockNode | B112 | 0x420ffc | — |
| block_113 | BlockNode | B113 | 0x42100c | — |
| block_114 | BlockNode | B114 | 0x421014 | — |
| block_115 | BlockNode | B115 | 0x42101c | — |
| block_116 | BlockNode | B116 | 0x421024 | — |
| block_117 | BlockNode | B117 | 0x42102c | — |
| block_118 | BlockNode | B118 | 0x421034 | — |
| block_119 | BlockNode | B119 | 0x42105c | — |
| block_120 | BlockNode | B120 | 0x421064 | — |
| block_121 | BlockNode | B121 | 0x42108c | — |
| block_122 | BlockNode | B122 | 0x4210a8 | — |
| block_123 | BlockNode | B123 | 0x4210d4 | — |
| block_124 | BlockNode | B124 | 0x4210ec | — |
| block_125 | BlockNode | B125 | 0x421110 | — |
| block_126 | BlockNode | B126 | 0x42111c | — |
| block_127 | BlockNode | B127 | 0x421124 | — |
| block_128 | BlockNode | B128 | 0x42112c | — |
| block_129 | BlockNode | B129 | 0x421134 | — |
| block_130 | BlockNode | B130 | 0x42113c | — |
| block_131 | BlockNode | B131 | 0x421144 | — |
| block_132 | BlockNode | B132 | 0x42114c | — |
| block_133 | BlockNode | B133 | 0x42115c | — |
| block_134 | BlockNode | B134 | 0x421164 | — |
| block_135 | BlockNode | B135 | 0x42116c | — |
| block_136 | BlockNode | B136 | 0x421174 | — |
| block_137 | BlockNode | B137 | 0x42117c | — |
| block_138 | BlockNode | B138 | 0x421184 | — |
| block_139 | BlockNode | B139 | 0x4211b0 | — |
| block_140 | BlockNode | B140 | 0x4211b0 | — |
| block_141 | BlockNode | B141 | 0x4211bc | — |
| block_142 | BlockNode | B142 | 0x4211d8 | — |
| block_143 | BlockNode | B143 | 0x4211ec | — |
| block_144 | BlockNode | B144 | 0x42123c | — |
| block_145 | BlockNode | B145 | 0x421248 | — |
| block_146 | BlockNode | B146 | 0x421210 | — |
| block_147 | BlockNode | B147 | 0x421228 | — |
| block_148 | BlockNode | B148 | 0x421228 | — |
| block_149 | BlockNode | B149 | 0x421234 | — |
| block_150 | BlockNode | B150 | 0x421258 | — |
| block_151 | BlockNode | B151 | 0x42126c | — |
| block_152 | BlockNode | B152 | 0x421274 | — |
| block_153 | BlockNode | B153 | 0x42127c | — |
| block_154 | BlockNode | B154 | 0x421284 | — |
| block_155 | BlockNode | B155 | 0x42128c | — |
| block_156 | BlockNode | B156 | 0x421294 | — |
| block_157 | BlockNode | B157 | 0x42129c | — |
| block_158 | BlockNode | B158 | 0x4212a4 | — |
| block_159 | BlockNode | B159 | 0x4212b0 | — |
| block_160 | BlockNode | B160 | 0x4212c0 | — |
| block_161 | BlockNode | B161 | 0x4212cc | — |
| block_162 | BlockNode | B162 | 0x4212d4 | — |
| block_163 | BlockNode | B163 | 0x4212f0 | — |
| block_164 | BlockNode | B164 | 0x421318 | — |
| block_165 | BlockNode | B165 | 0x421334 | — |
| block_166 | BlockNode | B166 | 0x421358 | — |
| block_167 | BlockNode | B167 | 0x421364 | — |
| block_168 | BlockNode | B168 | 0x421378 | — |
| block_169 | BlockNode | B169 | 0x421378 | — |
| block_170 | BlockNode | B170 | 0x421384 | — |
| block_171 | BlockNode | B171 | 0x421384 | — |
| block_172 | BlockNode | B172 | 0x42138c | — |
| block_173 | BlockNode | B173 | 0x4213a8 | — |
| block_174 | BlockNode | B174 | 0x4213d0 | — |
| block_175 | BlockNode | B175 | 0x4213ec | — |
| block_176 | BlockNode | B176 | 0x421410 | — |
| block_177 | BlockNode | B177 | 0x42141c | — |
| block_178 | BlockNode | B178 | 0x421430 | — |
| block_179 | BlockNode | B179 | 0x421430 | — |
| block_180 | BlockNode | B180 | 0x42143c | — |
| block_181 | BlockNode | B181 | 0x42143c | — |
| block_182 | BlockNode | B182 | 0x421444 | — |
| block_183 | BlockNode | B183 | 0x421454 | — |
| block_184 | BlockNode | B184 | 0x421478 | — |
| stmt_0 | StmtNode | call | 0x420884 | 0 |
| expr_1 | ExprNode | (unique, 0x100002eb, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x420888 | 1 |
| expr_3 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x100002eb, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x420888 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x420888 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b15, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x420898 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x420898 | 5 |
| expr_11 | ExprNode | None (ram, 0x421444, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x420898 | 6 |
| expr_13 | ExprNode | (unique, 0x10000574, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4208a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x32... | — | — |
| stmt_16 | StmtNode | assignment | 0x4208a8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4208a8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4208a8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4208a8 | 11 |
| expr_23 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4208a8 | 12 |
| expr_25 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4208a8 | 13 |
| expr_27 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4208a8 | 14 |
| expr_29 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4208a8 | 15 |
| expr_31 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4208a8 | 16 |
| expr_33 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4208ac | 17 |
| expr_35 | ExprNode | None (ram, 0x420a40, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4208b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x325110, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4208b4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4208b4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4208b4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4208b4 | 22 |
| expr_45 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4208b4 | 23 |
| expr_47 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4208b4 | 24 |
| expr_49 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4208b4 | 25 |
| expr_51 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4208b4 | 26 |
| expr_53 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4208b4 | 27 |
| expr_55 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4208d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005ac, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4208d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4208d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4208d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4208d4 | 32 |
| expr_65 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4208d4 | 33 |
| expr_67 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4208d4 | 34 |
| expr_69 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4208d4 | 35 |
| expr_71 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4208d4 | 36 |
| expr_73 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4208d4 | 37 |
| expr_75 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4208d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100005ac, 8) (const, 0x837bf5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4208d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100005bc, 8) (const, 0x837c00, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4208e0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000b1d, 8) (ram, 0x328e10, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x4208e0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4208e0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4208e0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4208e0 | 44 |
| expr_89 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4208e0 | 45 |
| expr_91 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4208e0 | 46 |
| expr_93 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4208e0 | 47 |
| expr_95 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4208e0 | 48 |
| expr_97 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4208e0 | 49 |
| expr_99 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4208e0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b1d, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4208e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x431eec, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4208e4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4208e4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4208e4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4208e4 | 55 |
| expr_111 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4208e4 | 56 |
| expr_113 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4208e4 | 57 |
| expr_115 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4208e4 | 58 |
| expr_117 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4208e4 | 59 |
| expr_119 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x5f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4208e4 | 60 |
| expr_121 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x5f, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4208f8 | 61 |
| expr_123 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005b4, 8), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x4208f8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4208f8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4208f8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4208f8 | 65 |
| expr_131 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x6b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4208f8 | 66 |
| expr_133 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4208f8 | 67 |
| expr_135 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x6b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4208f8 | 68 |
| expr_137 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x6b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4208f8 | 69 |
| expr_139 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x6b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4208f8 | 70 |
| expr_141 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4208f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100005b4, 8) (const, 0x837bf5, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4208f8 | 72 |
| expr_145 | ExprNode | (unique, 0x100005c4, 8) (const, 0x837c15, 8) | — | — |
| stmt_146 | StmtNode | call | 0x420900 | 73 |
| expr_147 | ExprNode | (unique, 0x10000b25, 8) (ram, 0x3202c0, 8), (const, 0x1f03, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x420900 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x420900 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x420900 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x420900 | 77 |
| expr_155 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x420900 | 78 |
| expr_157 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x420900 | 79 |
| expr_159 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x420900 | 80 |
| expr_161 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x420900 | 81 |
| expr_163 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x420900 | 82 |
| expr_165 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x420900 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b25, 8) | — | — |
| stmt_168 | StmtNode | call | 0x420908 | 84 |
| expr_169 | ExprNode | None (ram, 0x431eec, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x420908 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x420908 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x420908 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x420908 | 88 |
| expr_177 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x71, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x420908 | 89 |
| expr_179 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x420908 | 90 |
| expr_181 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x71, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x420908 | 91 |
| expr_183 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x71, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x420908 | 92 |
| expr_185 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x71, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x420908 | 93 |
| expr_187 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | call | 0x420910 | 94 |
| expr_189 | ExprNode | (unique, 0x10000b2d, 8) (ram, 0x3202c0, 8), (const, 0x1f00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x420910 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x76, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x420910 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x76, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x420910 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x76, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x420910 | 98 |
| expr_197 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x76, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x420910 | 99 |
| expr_199 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x76, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x420910 | 100 |
| expr_201 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x76, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x420910 | 101 |
| expr_203 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x76, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x420910 | 102 |
| expr_205 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x76, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x420910 | 103 |
| expr_207 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x76, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x420910 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b2d, 8) | — | — |
| stmt_210 | StmtNode | call | 0x420920 | 105 |
| expr_211 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000b35, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_212 | StmtNode | assignment | 0x420920 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x7d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x420920 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x7d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x420920 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x7d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x420920 | 109 |
| expr_219 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x7d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x420920 | 110 |
| expr_221 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x7d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x420920 | 111 |
| expr_223 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x7d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x420920 | 112 |
| expr_225 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x7d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x420920 | 113 |
| expr_227 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x7d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x420920 | 114 |
| expr_229 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x7d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x420920 | 115 |
| expr_231 | ExprNode | (unique, 0x10000b35, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x420928 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x420928 | 117 |
| expr_235 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x420928 | 118 |
| expr_237 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x420928 | 119 |
| expr_239 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x420928 | 120 |
| expr_241 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x82, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x420928 | 121 |
| expr_243 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x82, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x420928 | 122 |
| expr_245 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x82, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x420928 | 123 |
| expr_247 | ExprNode | (unique, 0x10000794, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x420928 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000794, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | call | 0x42092c | 125 |
| expr_251 | ExprNode | (unique, 0x10000b3d, 8) (ram, 0x3202c0, 8), (const, 0x1f01, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x42092c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x84, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x42092c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x84, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x42092c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x84, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42092c | 129 |
| expr_259 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x84, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42092c | 130 |
| expr_261 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x84, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x42092c | 131 |
| expr_263 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x84, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x42092c | 132 |
| expr_265 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x84, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x42092c | 133 |
| expr_267 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x84, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42092c | 134 |
| expr_269 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x84, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x42092c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b3d, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x420934 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_274 | StmtNode | call | 0x42093c | 137 |
| expr_275 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x42093c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffed78, 1) (stack, 0xffffffffffffed78, 1), (const, 0x91, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42093c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffef78, 1) (stack, 0xffffffffffffef78, 1), (const, 0x91, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42093c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x91, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42093c | 141 |
| expr_283 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x91, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x42093c | 142 |
| expr_285 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x91, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x42093c | 143 |
| expr_287 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x91, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x42093c | 144 |
| expr_289 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x91, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x42093c | 145 |
| expr_291 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x91, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x42093c | 146 |
| expr_293 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x91, 4) | — | — |
| stmt_294 | StmtNode | store | 0x420944 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x420944 | 148 |
| expr_297 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x96, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x420944 | 149 |
| expr_299 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x96, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x420944 | 150 |
| expr_301 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x96, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x420944 | 151 |
| expr_303 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x96, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x420944 | 152 |
| expr_305 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x96, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x420944 | 153 |
| expr_307 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x96, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x420944 | 154 |
| expr_309 | ExprNode | (unique, 0x100007ac, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x420944 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007ac, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | call | 0x420948 | 156 |
| expr_313 | ExprNode | (unique, 0x10000b45, 8) (ram, 0x3202c0, 8), (const, 0x1f02, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420884 | (unique, 0x100002eb, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002eb, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x420888 | (unique, 0x10000b15, 8) = (unique, 0x100002eb, 8) + (const, 0x28, 8) | (unique, 0x10000b15, 8) | (unique, 0x100002eb, 8), (const, 0x28, 8) | exact |
| 2 | 0x420888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x420888 | (unique, 0xc200, 8) = cast((unique, 0x10000b15, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b15, 8) | inferred |
| 4 | 0x420898 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x420898 | if ((unique, 0x31600, 1)) goto (ram, 0x421444, 1) |  | (ram, 0x421444, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x420898 | (unique, 0x10000574, 4) = copy((const, 0x0, 4)) | (unique, 0x10000574, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4208a8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x32c, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 8 | 0x4208a8 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x3c, 4) | inferred |
| 9 | 0x4208a8 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x3c, 4) | inferred |
| 10 | 0x4208a8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x3c, 4) | inferred |
| 11 | 0x4208a8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x3c, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x4208a8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x3c, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x3c, 4) | inferred |
| 13 | 0x4208a8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x3c, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x3c, 4) | inferred |
| 14 | 0x4208a8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x3c, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x3c, 4) | inferred |
| 15 | 0x4208a8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x3c, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x4208a8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x3c, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x4208ac | if ((register, 0x4008, 1)) goto (ram, 0x420a40, 1) |  | (ram, 0x420a40, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x4208b4 | (register, 0x4000, 8) = (ram, 0x325110, 8)((const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x325110, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4208b4 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x44, 4) | inferred |
| 20 | 0x4208b4 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x44, 4) | inferred |
| 21 | 0x4208b4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x44, 4) | inferred |
| 22 | 0x4208b4 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x44, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x44, 4) | inferred |
| 23 | 0x4208b4 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x44, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x44, 4) | inferred |
| 24 | 0x4208b4 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x44, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x44, 4) | inferred |
| 25 | 0x4208b4 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x44, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x44, 4) | inferred |
| 26 | 0x4208b4 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x44, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x44, 4) | inferred |
| 27 | 0x4208b4 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x44, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x44, 4) | inferred |
| 28 | 0x4208d4 | (ram, 0x31ef90, 8)((const, 0x2, 8), (unique, 0x100005ac, 8), (unique, 0x100005bc, 8)) |  | (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005ac, 8), (uniq... | inferred |
| 29 | 0x4208d4 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x59, 4) | inferred |
| 30 | 0x4208d4 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x59, 4) | inferred |
| 31 | 0x4208d4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x59, 4) | inferred |
| 32 | 0x4208d4 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x59, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x59, 4) | inferred |
| 33 | 0x4208d4 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x59, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x59, 4) | inferred |
| 34 | 0x4208d4 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x59, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x59, 4) | inferred |
| 35 | 0x4208d4 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x59, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x59, 4) | inferred |
| 36 | 0x4208d4 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x59, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x59, 4) | inferred |
| 37 | 0x4208d4 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x59, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x59, 4) | inferred |
| 38 | 0x4208d4 | (unique, 0x100005ac, 8) = copy((const, 0x837bf5, 8)) | (unique, 0x100005ac, 8) | (const, 0x837bf5, 8) | inferred |
| 39 | 0x4208d4 | (unique, 0x100005bc, 8) = copy((const, 0x837c00, 8)) | (unique, 0x100005bc, 8) | (const, 0x837c00, 8) | inferred |
| 40 | 0x4208e0 | (unique, 0x10000b1d, 8) = (ram, 0x328e10, 8)((register, 0x4000, 8), (const, 0x3055, 8)) | (unique, 0x10000b1d, 8) | (ram, 0x328e10, 8), (register, 0x4000, 8), (const, 0x3055, 8) | inferred |
| 41 | 0x4208e0 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x4208e0 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x5d, 4) | inferred |
| 43 | 0x4208e0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5d, 4) | inferred |
| 44 | 0x4208e0 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x5d, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x5d, 4) | inferred |
| 45 | 0x4208e0 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x5d, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x5d, 4) | inferred |
| 46 | 0x4208e0 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x5d, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x5d, 4) | inferred |
| 47 | 0x4208e0 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x5d, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x5d, 4) | inferred |
| 48 | 0x4208e0 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x5d, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x5d, 4) | inferred |
| 49 | 0x4208e0 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x5d, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x5d, 4) | inferred |
| 50 | 0x4208e0 | (register, 0x4000, 8) = cast((unique, 0x10000b1d, 8)) | (register, 0x4000, 8) | (unique, 0x10000b1d, 8) | inferred |
| 51 | 0x4208e4 | (ram, 0x431eec, 8)((register, 0x4000, 8)) |  | (ram, 0x431eec, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x4208e4 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x5f, 4) | inferred |
| 53 | 0x4208e4 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x5f, 4) | inferred |
| 54 | 0x4208e4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5f, 4) | inferred |
| 55 | 0x4208e4 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x5f, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x5f, 4) | inferred |
| 56 | 0x4208e4 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x5f, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x5f, 4) | inferred |
| 57 | 0x4208e4 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x5f, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x5f, 4) | inferred |
| 58 | 0x4208e4 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x5f, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x5f, 4) | inferred |
| 59 | 0x4208e4 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x5f, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x5f, 4) | inferred |
| 60 | 0x4208e4 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x5f, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x5f, 4) | inferred |
| 61 | 0x4208f8 | (ram, 0x31ef90, 8)((const, 0x2, 8), (unique, 0x100005b4, 8), (unique, 0x100005c4, 8)) |  | (ram, 0x31ef90, 8), (const, 0x2, 8), (unique, 0x100005b4, 8), (uniq... | inferred |
| 62 | 0x4208f8 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x6b, 4) | inferred |
| 63 | 0x4208f8 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x6b, 4) | inferred |
| 64 | 0x4208f8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x6b, 4) | inferred |
| 65 | 0x4208f8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x6b, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x6b, 4) | inferred |
| 66 | 0x4208f8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x6b, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x6b, 4) | inferred |
| 67 | 0x4208f8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x6b, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x6b, 4) | inferred |
| 68 | 0x4208f8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x6b, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x6b, 4) | inferred |
| 69 | 0x4208f8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x6b, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x6b, 4) | inferred |
| 70 | 0x4208f8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x6b, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x6b, 4) | inferred |
| 71 | 0x4208f8 | (unique, 0x100005b4, 8) = copy((const, 0x837bf5, 8)) | (unique, 0x100005b4, 8) | (const, 0x837bf5, 8) | inferred |
| 72 | 0x4208f8 | (unique, 0x100005c4, 8) = copy((const, 0x837c15, 8)) | (unique, 0x100005c4, 8) | (const, 0x837c15, 8) | inferred |
| 73 | 0x420900 | (unique, 0x10000b25, 8) = (ram, 0x3202c0, 8)((const, 0x1f03, 8)) | (unique, 0x10000b25, 8) | (ram, 0x3202c0, 8), (const, 0x1f03, 8) | inferred |
| 74 | 0x420900 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x420900 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x6e, 4) | inferred |
| 76 | 0x420900 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x420900 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x6e, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x6e, 4) | inferred |
| 78 | 0x420900 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x6e, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x6e, 4) | inferred |
| 79 | 0x420900 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x6e, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x6e, 4) | inferred |
| 80 | 0x420900 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x6e, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x6e, 4) | inferred |
| 81 | 0x420900 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x6e, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x6e, 4) | inferred |
| 82 | 0x420900 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x6e, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x6e, 4) | inferred |
| 83 | 0x420900 | (register, 0x4000, 8) = cast((unique, 0x10000b25, 8)) | (register, 0x4000, 8) | (unique, 0x10000b25, 8) | inferred |
| 84 | 0x420908 | (ram, 0x431eec, 8)((register, 0x4000, 8)) |  | (ram, 0x431eec, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x420908 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x71, 4) | inferred |
| 86 | 0x420908 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x71, 4) | inferred |
| 87 | 0x420908 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x71, 4) | inferred |
| 88 | 0x420908 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x71, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x71, 4) | inferred |
| 89 | 0x420908 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x71, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x71, 4) | inferred |
| 90 | 0x420908 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x71, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x71, 4) | inferred |
| 91 | 0x420908 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x71, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x71, 4) | inferred |
| 92 | 0x420908 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x71, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x71, 4) | inferred |
| 93 | 0x420908 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x71, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x71, 4) | inferred |
| 94 | 0x420910 | (unique, 0x10000b2d, 8) = (ram, 0x3202c0, 8)((const, 0x1f00, 8)) | (unique, 0x10000b2d, 8) | (ram, 0x3202c0, 8), (const, 0x1f00, 8) | inferred |
| 95 | 0x420910 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x76, 4) | inferred |
| 96 | 0x420910 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x76, 4) | inferred |
| 97 | 0x420910 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x76, 4) | inferred |
| 98 | 0x420910 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x76, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x76, 4) | inferred |
| 99 | 0x420910 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x76, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x76, 4) | inferred |
| 100 | 0x420910 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x76, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x76, 4) | inferred |
| 101 | 0x420910 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x76, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x76, 4) | inferred |
| 102 | 0x420910 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x76, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x76, 4) | inferred |
| 103 | 0x420910 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x76, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x76, 4) | inferred |
| 104 | 0x420910 | (register, 0x4000, 8) = cast((unique, 0x10000b2d, 8)) | (register, 0x4000, 8) | (unique, 0x10000b2d, 8) | inferred |
| 105 | 0x420920 | (ram, 0x32f890, 8)((unique, 0x10000b35, 8), (register, 0x4000, 8), (const, 0xff, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000b35, 8), (register, 0x4000, 8),... | inferred |
| 106 | 0x420920 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x7d, 4) | inferred |
| 107 | 0x420920 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x7d, 4) | inferred |
| 108 | 0x420920 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x7d, 4) | inferred |
| 109 | 0x420920 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x7d, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x7d, 4) | inferred |
| 110 | 0x420920 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x7d, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x7d, 4) | inferred |
| 111 | 0x420920 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x7d, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x7d, 4) | inferred |
| 112 | 0x420920 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x7d, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x7d, 4) | inferred |
| 113 | 0x420920 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x7d, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x7d, 4) | inferred |
| 114 | 0x420920 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x7d, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x7d, 4) | inferred |
| 115 | 0x420920 | (unique, 0x10000b35, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b35, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x420928 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 117 | 0x420928 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x82, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x82, 4) | inferred |
| 118 | 0x420928 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x82, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x82, 4) | inferred |
| 119 | 0x420928 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x82, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x82, 4) | inferred |
| 120 | 0x420928 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x82, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x82, 4) | inferred |
| 121 | 0x420928 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x82, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x82, 4) | inferred |
| 122 | 0x420928 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x82, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x82, 4) | inferred |
| 123 | 0x420928 | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x420928 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000794, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000794, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 125 | 0x42092c | (unique, 0x10000b3d, 8) = (ram, 0x3202c0, 8)((const, 0x1f01, 8)) | (unique, 0x10000b3d, 8) | (ram, 0x3202c0, 8), (const, 0x1f01, 8) | inferred |
| 126 | 0x42092c | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x84, 4) | inferred |
| 127 | 0x42092c | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x84, 4) | inferred |
| 128 | 0x42092c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x84, 4) | inferred |
| 129 | 0x42092c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x84, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x84, 4) | inferred |
| 130 | 0x42092c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x84, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x84, 4) | inferred |
| 131 | 0x42092c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x84, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x84, 4) | inferred |
| 132 | 0x42092c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x84, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x84, 4) | inferred |
| 133 | 0x42092c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x84, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x84, 4) | inferred |
| 134 | 0x42092c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x84, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x84, 4) | inferred |
| 135 | 0x42092c | (register, 0x4000, 8) = cast((unique, 0x10000b3d, 8)) | (register, 0x4000, 8) | (unique, 0x10000b3d, 8) | inferred |
| 136 | 0x420934 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 137 | 0x42093c | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0xff, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 138 | 0x42093c | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x91, 4) | inferred |
| 139 | 0x42093c | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x91, 4) | inferred |
| 140 | 0x42093c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x91, 4) | inferred |
| 141 | 0x42093c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x91, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x91, 4) | inferred |
| 142 | 0x42093c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x91, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x91, 4) | inferred |
| 143 | 0x42093c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x91, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x91, 4) | inferred |
| 144 | 0x42093c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x91, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x91, 4) | inferred |
| 145 | 0x42093c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x91, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x91, 4) | inferred |
| 146 | 0x42093c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x91, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x91, 4) | inferred |
| 147 | 0x420944 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 148 | 0x420944 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x96, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x96, 4) | inferred |
| 149 | 0x420944 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x96, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x96, 4) | inferred |
| 150 | 0x420944 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x96, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x96, 4) | inferred |
| 151 | 0x420944 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x96, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x96, 4) | inferred |
| 152 | 0x420944 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x96, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x96, 4) | inferred |
| 153 | 0x420944 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x96, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x96, 4) | inferred |
| 154 | 0x420944 | (unique, 0x100007ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x100007ac, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 155 | 0x420944 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007ac, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ac, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 156 | 0x420948 | (unique, 0x10000b45, 8) = (ram, 0x3202c0, 8)((const, 0x1f02, 8)) | (unique, 0x10000b45, 8) | (ram, 0x3202c0, 8), (const, 0x1f02, 8) | inferred |
| 157 | 0x420948 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x98, 4) | inferred |
| 158 | 0x420948 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x98, 4) | inferred |
| 159 | 0x420948 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x98, 4) | inferred |
| 160 | 0x420948 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x98, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x98, 4) | inferred |
| 161 | 0x420948 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x98, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x98, 4) | inferred |
| 162 | 0x420948 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x98, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x98, 4) | inferred |
| 163 | 0x420948 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x98, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x98, 4) | inferred |
| 164 | 0x420948 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x98, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x98, 4) | inferred |
| 165 | 0x420948 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x98, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x98, 4) | inferred |
| 166 | 0x420948 | (register, 0x4000, 8) = cast((unique, 0x10000b45, 8)) | (register, 0x4000, 8) | (unique, 0x10000b45, 8) | inferred |
| 167 | 0x420950 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 168 | 0x420958 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0xff, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 169 | 0x420958 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xa5, 4) | inferred |
| 170 | 0x420958 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xa5, 4) | inferred |
| 171 | 0x420958 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xa5, 4) | inferred |
| 172 | 0x420958 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xa5, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xa5, 4) | inferred |
| 173 | 0x420958 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xa5, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xa5, 4) | inferred |
| 174 | 0x420958 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xa5, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xa5, 4) | inferred |
| 175 | 0x420958 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xa5, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xa5, 4) | inferred |
| 176 | 0x420958 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xa5, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xa5, 4) | inferred |
| 177 | 0x420958 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xa5, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xa5, 4) | inferred |
| 178 | 0x420964 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 179 | 0x420964 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xb1, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xb1, 4) | inferred |
| 180 | 0x420964 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xb1, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xb1, 4) | inferred |
| 181 | 0x420964 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xb1, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xb1, 4) | inferred |
| 182 | 0x420964 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xb1, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xb1, 4) | inferred |
| 183 | 0x420964 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xb1, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xb1, 4) | inferred |
| 184 | 0x420964 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xb1, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xb1, 4) | inferred |
| 185 | 0x420964 | (unique, 0x100007c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100007c4, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 186 | 0x420964 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007c4, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c4, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 187 | 0x420968 | (unique, 0x10000b4d, 8) = (ram, 0x3271c0, 8)((unique, 0x100005cc, 8)) | (unique, 0x10000b4d, 8) | (ram, 0x3271c0, 8), (unique, 0x100005cc, 8) | inferred |
| 188 | 0x420968 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xb3, 4) | inferred |
| 189 | 0x420968 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xb3, 4) | inferred |
| 190 | 0x420968 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xb3, 4) | inferred |
| 191 | 0x420968 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xb3, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xb3, 4) | inferred |
| 192 | 0x420968 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xb3, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xb3, 4) | inferred |
| 193 | 0x420968 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xb3, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xb3, 4) | inferred |
| 194 | 0x420968 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xb3, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xb3, 4) | inferred |
| 195 | 0x420968 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xb3, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xb3, 4) | inferred |
| 196 | 0x420968 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xb3, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xb3, 4) | inferred |
| 197 | 0x420968 | (unique, 0x100005cc, 8) = copy((const, 0x837c29, 8)) | (unique, 0x100005cc, 8) | (const, 0x837c29, 8) | inferred |
| 198 | 0x420968 | (register, 0x4000, 8) = cast((unique, 0x10000b4d, 8)) | (register, 0x4000, 8) | (unique, 0x10000b4d, 8) | inferred |
| 199 | 0x420978 | (unique, 0x10000b55, 8) = (ram, 0x3271c0, 8)((unique, 0x100005d4, 8)) | (unique, 0x10000b55, 8) | (ram, 0x3271c0, 8), (unique, 0x100005d4, 8) | inferred |
| 200 | 0x420978 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xbe, 4) | inferred |
| 201 | 0x420978 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xbe, 4) | inferred |
| 202 | 0x420978 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xbe, 4) | inferred |
| 203 | 0x420978 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xbe, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xbe, 4) | inferred |
| 204 | 0x420978 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xbe, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xbe, 4) | inferred |
| 205 | 0x420978 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xbe, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xbe, 4) | inferred |
| 206 | 0x420978 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xbe, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xbe, 4) | inferred |
| 207 | 0x420978 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xbe, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xbe, 4) | inferred |
| 208 | 0x420978 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xbe, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xbe, 4) | inferred |
| 209 | 0x420978 | (unique, 0x100005d4, 8) = copy((const, 0x837c45, 8)) | (unique, 0x100005d4, 8) | (const, 0x837c45, 8) | inferred |
| 210 | 0x420978 | (register, 0x4000, 8) = cast((unique, 0x10000b55, 8)) | (register, 0x4000, 8) | (unique, 0x10000b55, 8) | inferred |
| 211 | 0x420980 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x420980 | if ((unique, 0x31600, 1)) goto (ram, 0x4209b4, 1) |  | (ram, 0x4209b4, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x420984 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x420984 | if ((unique, 0x31600, 1)) goto (ram, 0x4209b4, 1) |  | (ram, 0x4209b4, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x420988 | (register, 0x4000, 8) = (register, 0x4000, 8)() | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x420988 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xc6, 4) | inferred |
| 217 | 0x420988 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xc6, 4) | inferred |
| 218 | 0x420988 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xc6, 4) | inferred |
| 219 | 0x420988 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xc6, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xc6, 4) | inferred |
| 220 | 0x420988 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xc6, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xc6, 4) | inferred |
| 221 | 0x420988 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xc6, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xc6, 4) | inferred |
| 222 | 0x420988 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xc6, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xc6, 4) | inferred |
| 223 | 0x420988 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xc6, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xc6, 4) | inferred |
| 224 | 0x420988 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xc6, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xc6, 4) | inferred |
| 225 | 0x42098c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x42098c | if ((unique, 0x31600, 1)) goto (ram, 0x4209b4, 1) |  | (ram, 0x4209b4, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x420990 | (register, 0x4000, 8) = (register, 0x4000, 8)() | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x420990 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xcb, 4) | inferred |
| 229 | 0x420990 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xcb, 4) | inferred |
| 230 | 0x420990 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xcb, 4) | inferred |
| 231 | 0x420990 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xcb, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xcb, 4) | inferred |
| 232 | 0x420990 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xcb, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xcb, 4) | inferred |
| 233 | 0x420990 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xcb, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xcb, 4) | inferred |
| 234 | 0x420990 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xcb, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xcb, 4) | inferred |
| 235 | 0x420990 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xcb, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xcb, 4) | inferred |
| 236 | 0x420990 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xcb, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xcb, 4) | inferred |
| 237 | 0x42099c | (register, 0x4000, 4) = (ram, 0x32f090, 8)((const, 0x7d0, 4)) | (register, 0x4000, 4) | (ram, 0x32f090, 8), (const, 0x7d0, 4) | inferred |
| 238 | 0x42099c | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xcf, 4) | inferred |
| 239 | 0x42099c | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xcf, 4) | inferred |
| 240 | 0x42099c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xcf, 4) | inferred |
| 241 | 0x42099c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xcf, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xcf, 4) | inferred |
| 242 | 0x42099c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xcf, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xcf, 4) | inferred |
| 243 | 0x42099c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xcf, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xcf, 4) | inferred |
| 244 | 0x42099c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xcf, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xcf, 4) | inferred |
| 245 | 0x42099c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xcf, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xcf, 4) | inferred |
| 246 | 0x42099c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xcf, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xcf, 4) | inferred |
| 247 | 0x4209a0 | (register, 0x4000, 8) = (register, 0x4000, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 248 | 0x4209a0 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xd2, 4) | inferred |
| 249 | 0x4209a0 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xd2, 4) | inferred |
| 250 | 0x4209a0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xd2, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xd2, 4) | inferred |
| 251 | 0x4209a0 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xd2, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xd2, 4) | inferred |
| 252 | 0x4209a0 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xd2, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xd2, 4) | inferred |
| 253 | 0x4209a0 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xd2, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xd2, 4) | inferred |
| 254 | 0x4209a0 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xd2, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xd2, 4) | inferred |
| 255 | 0x4209a0 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xd2, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xd2, 4) | inferred |
| 256 | 0x4209a0 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xd2, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xd2, 4) | inferred |
| 257 | 0x4209a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x4209a8 | if ((register, 0x108, 1)) goto (ram, 0x4209b4, 1) |  | (ram, 0x4209b4, 1), (register, 0x108, 1) | inferred |
| 259 | 0x4209b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 260 | 0x4209b0 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xe0, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xe0, 4) | inferred |
| 261 | 0x4209b0 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xe0, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xe0, 4) | inferred |
| 262 | 0x4209b0 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xe0, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xe0, 4) | inferred |
| 263 | 0x4209b0 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xe0, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xe0, 4) | inferred |
| 264 | 0x4209b0 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xe0, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xe0, 4) | inferred |
| 265 | 0x4209b0 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xe0, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xe0, 4) | inferred |
| 266 | 0x4209b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 267 | 0x4209b4 | (stack, 0xffffffffffffed78, 1) = phi((stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (st... | inferred |
| 268 | 0x4209b4 | (stack, 0xffffffffffffef78, 1) = phi((stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (st... | inferred |
| 269 | 0x4209b4 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 270 | 0x4209b4 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0... | inferred |
| 271 | 0x4209b4 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0... | inferred |
| 272 | 0x4209b4 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0... | inferred |
| 273 | 0x4209b4 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0... | inferred |
| 274 | 0x4209b4 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0... | inferred |
| 275 | 0x4209b4 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0... | inferred |
| 276 | 0x4209c0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000058c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000058c, 8) | inferred |
| 277 | 0x4209c0 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xeb, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xeb, 4) | inferred |
| 278 | 0x4209c0 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xeb, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xeb, 4) | inferred |
| 279 | 0x4209c0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xeb, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xeb, 4) | inferred |
| 280 | 0x4209c0 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xeb, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xeb, 4) | inferred |
| 281 | 0x4209c0 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xeb, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xeb, 4) | inferred |
| 282 | 0x4209c0 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xeb, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xeb, 4) | inferred |
| 283 | 0x4209c0 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xeb, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xeb, 4) | inferred |
| 284 | 0x4209c0 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xeb, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xeb, 4) | inferred |
| 285 | 0x4209c0 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xeb, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xeb, 4) | inferred |
| 286 | 0x4209c0 | (unique, 0x1000058c, 8) = copy((const, 0x810c1d, 8)) | (unique, 0x1000058c, 8) | (const, 0x810c1d, 8) | inferred |
| 287 | 0x4209c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4209c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4209d0, 1) |  | (ram, 0x4209d0, 1), (unique, 0x31600, 1) | inferred |
| 289 | 0x4209cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 290 | 0x4209cc | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xf1, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xf1, 4) | inferred |
| 291 | 0x4209cc | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xf1, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xf1, 4) | inferred |
| 292 | 0x4209cc | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xf1, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xf1, 4) | inferred |
| 293 | 0x4209cc | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xf1, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xf1, 4) | inferred |
| 294 | 0x4209cc | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xf1, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xf1, 4) | inferred |
| 295 | 0x4209cc | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xf1, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xf1, 4) | inferred |
| 296 | 0x4209cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x301, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x301, 8) | inferred |
| 297 | 0x4209d0 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 298 | 0x4209d0 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 299 | 0x4209d0 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 300 | 0x4209d0 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 301 | 0x4209d0 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 302 | 0x4209d0 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 303 | 0x4209dc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000584, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000584, 8) | inferred |
| 304 | 0x4209dc | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0xfc, 4) | inferred |
| 305 | 0x4209dc | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0xfc, 4) | inferred |
| 306 | 0x4209dc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xfc, 4) | inferred |
| 307 | 0x4209dc | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xfc, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xfc, 4) | inferred |
| 308 | 0x4209dc | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xfc, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xfc, 4) | inferred |
| 309 | 0x4209dc | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xfc, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xfc, 4) | inferred |
| 310 | 0x4209dc | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xfc, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xfc, 4) | inferred |
| 311 | 0x4209dc | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xfc, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xfc, 4) | inferred |
| 312 | 0x4209dc | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xfc, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xfc, 4) | inferred |
| 313 | 0x4209dc | (unique, 0x10000584, 8) = copy((const, 0x810be7, 8)) | (unique, 0x10000584, 8) | (const, 0x810be7, 8) | inferred |
| 314 | 0x4209e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4209e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4209ec, 1) |  | (ram, 0x4209ec, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x4209e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 317 | 0x4209e8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x102, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x102, 4) | inferred |
| 318 | 0x4209e8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x102, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x102, 4) | inferred |
| 319 | 0x4209e8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x102, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x102, 4) | inferred |
| 320 | 0x4209e8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x102, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x102, 4) | inferred |
| 321 | 0x4209e8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x102, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x102, 4) | inferred |
| 322 | 0x4209e8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x102, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x102, 4) | inferred |
| 323 | 0x4209e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x302, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x302, 8) | inferred |
| 324 | 0x4209ec | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 325 | 0x4209ec | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 326 | 0x4209ec | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 327 | 0x4209ec | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 328 | 0x4209ec | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 329 | 0x4209ec | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 330 | 0x4209f8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x100005dc, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x100005dc, 8) | inferred |
| 331 | 0x4209f8 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x10d, 4) | inferred |
| 332 | 0x4209f8 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x10d, 4) | inferred |
| 333 | 0x4209f8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x10d, 4) | inferred |
| 334 | 0x4209f8 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x10d, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x10d, 4) | inferred |
| 335 | 0x4209f8 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x10d, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x10d, 4) | inferred |
| 336 | 0x4209f8 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x10d, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x10d, 4) | inferred |
| 337 | 0x4209f8 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x10d, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x10d, 4) | inferred |
| 338 | 0x4209f8 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x10d, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x10d, 4) | inferred |
| 339 | 0x4209f8 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x10d, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x10d, 4) | inferred |
| 340 | 0x4209f8 | (unique, 0x100005dc, 8) = copy((const, 0x837c58, 8)) | (unique, 0x100005dc, 8) | (const, 0x837c58, 8) | inferred |
| 341 | 0x4209fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4209fc | if ((unique, 0x31600, 1)) goto (ram, 0x420a08, 1) |  | (ram, 0x420a08, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x420a04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 344 | 0x420a04 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x113, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x113, 4) | inferred |
| 345 | 0x420a04 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x113, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x113, 4) | inferred |
| 346 | 0x420a04 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x113, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x113, 4) | inferred |
| 347 | 0x420a04 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x113, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x113, 4) | inferred |
| 348 | 0x420a04 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x113, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x113, 4) | inferred |
| 349 | 0x420a04 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x113, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x113, 4) | inferred |
| 350 | 0x420a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x303, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x303, 8) | inferred |
| 351 | 0x420a08 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 352 | 0x420a08 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 353 | 0x420a08 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 354 | 0x420a08 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 355 | 0x420a08 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 356 | 0x420a08 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 357 | 0x420a14 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000059c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000059c, 8) | inferred |
| 358 | 0x420a14 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x11e, 4) | inferred |
| 359 | 0x420a14 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x11e, 4) | inferred |
| 360 | 0x420a14 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x11e, 4) | inferred |
| 361 | 0x420a14 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x11e, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x11e, 4) | inferred |
| 362 | 0x420a14 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x11e, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x11e, 4) | inferred |
| 363 | 0x420a14 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x11e, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x11e, 4) | inferred |
| 364 | 0x420a14 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x11e, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x11e, 4) | inferred |
| 365 | 0x420a14 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x11e, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x11e, 4) | inferred |
| 366 | 0x420a14 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x11e, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x11e, 4) | inferred |
| 367 | 0x420a14 | (unique, 0x1000059c, 8) = copy((const, 0x810c5b, 8)) | (unique, 0x1000059c, 8) | (const, 0x810c5b, 8) | inferred |
| 368 | 0x420a18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x420a18 | if ((unique, 0x31600, 1)) goto (ram, 0x420a24, 1) |  | (ram, 0x420a24, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x420a20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 371 | 0x420a20 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x124, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x124, 4) | inferred |
| 372 | 0x420a20 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x124, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x124, 4) | inferred |
| 373 | 0x420a20 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x124, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x124, 4) | inferred |
| 374 | 0x420a20 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x124, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x124, 4) | inferred |
| 375 | 0x420a20 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x124, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x124, 4) | inferred |
| 376 | 0x420a20 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x124, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x124, 4) | inferred |
| 377 | 0x420a20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 378 | 0x420a24 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 379 | 0x420a24 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 380 | 0x420a24 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 381 | 0x420a24 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 382 | 0x420a24 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 383 | 0x420a24 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 384 | 0x420a30 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000594, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000594, 8) | inferred |
| 385 | 0x420a30 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x12f, 4) | inferred |
| 386 | 0x420a30 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x12f, 4) | inferred |
| 387 | 0x420a30 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x12f, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x12f, 4) | inferred |
| 388 | 0x420a30 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x12f, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x12f, 4) | inferred |
| 389 | 0x420a30 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x12f, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x12f, 4) | inferred |
| 390 | 0x420a30 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x12f, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x12f, 4) | inferred |
| 391 | 0x420a30 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x12f, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x12f, 4) | inferred |
| 392 | 0x420a30 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x12f, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x12f, 4) | inferred |
| 393 | 0x420a30 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x12f, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x12f, 4) | inferred |
| 394 | 0x420a30 | (unique, 0x10000594, 8) = copy((const, 0x810c3d, 8)) | (unique, 0x10000594, 8) | (const, 0x810c3d, 8) | inferred |
| 395 | 0x420a34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x420a34 | if ((unique, 0x31600, 1)) goto (ram, 0x420a40, 1) |  | (ram, 0x420a40, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x420a3c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 398 | 0x420a3c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x135, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x135, 4) | inferred |
| 399 | 0x420a3c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x135, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x135, 4) | inferred |
| 400 | 0x420a3c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x135, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x135, 4) | inferred |
| 401 | 0x420a3c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x135, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x135, 4) | inferred |
| 402 | 0x420a3c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x135, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x135, 4) | inferred |
| 403 | 0x420a3c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x135, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x135, 4) | inferred |
| 404 | 0x420a3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x305, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x305, 8) | inferred |
| 405 | 0x420a40 | (stack, 0xffffffffffffed78, 1) = phi((stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (stack, 0xffffffffffffed78, 1), (st... | inferred |
| 406 | 0x420a40 | (stack, 0xffffffffffffef78, 1) = phi((stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (stack, 0xffffffffffffef78, 1), (st... | inferred |
| 407 | 0x420a40 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 408 | 0x420a40 | (ram, 0x95dce0, 1) = phi((ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (ram, 0x95dce0, 1), (ram, 0x95dce0, 1) | inferred |
| 409 | 0x420a40 | (ram, 0x95dce1, 1) = phi((ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (ram, 0x95dce1, 1), (ram, 0x95dce1, 1) | inferred |
| 410 | 0x420a40 | (ram, 0x95dce2, 1) = phi((ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (ram, 0x95dce2, 1), (ram, 0x95dce2, 1) | inferred |
| 411 | 0x420a40 | (ram, 0x95dce3, 1) = phi((ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (ram, 0x95dce3, 1), (ram, 0x95dce3, 1) | inferred |
| 412 | 0x420a40 | (ram, 0x95dce4, 1) = phi((ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (ram, 0x95dce4, 1), (ram, 0x95dce4, 1) | inferred |
| 413 | 0x420a40 | (ram, 0x95dce5, 1) = phi((ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (ram, 0x95dce5, 1), (ram, 0x95dce5, 1) | inferred |
| 414 | 0x420a54 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x100005e4, 8), (unique, 0x10000674, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x100005e4, 8), (unique, 0x10000674, 8) | inferred |
| 415 | 0x420a54 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x14e, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x14e, 4) | inferred |
| 416 | 0x420a54 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x14e, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x14e, 4) | inferred |
| 417 | 0x420a54 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x14e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x14e, 4) | inferred |
| 418 | 0x420a54 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x14e, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x14e, 4) | inferred |
| 419 | 0x420a54 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x14e, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x14e, 4) | inferred |
| 420 | 0x420a54 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x14e, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x14e, 4) | inferred |
| 421 | 0x420a54 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x14e, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x14e, 4) | inferred |
| 422 | 0x420a54 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x14e, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x14e, 4) | inferred |
| 423 | 0x420a54 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x14e, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x14e, 4) | inferred |
| 424 | 0x420a54 | (unique, 0x100005e4, 8) = copy((const, 0x837c6e, 8)) | (unique, 0x100005e4, 8) | (const, 0x837c6e, 8) | inferred |
| 425 | 0x420a54 | (unique, 0x10000674, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000674, 8) | (const, 0x845fd1, 8) | inferred |
| 426 | 0x420a5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x420a5c | if ((unique, 0x31600, 1)) goto (ram, 0x420b70, 1) |  | (ram, 0x420b70, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x420a60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 429 | 0x420a70 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x1000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, ... | inferred |
| 430 | 0x420a70 | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x15d, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x15d, 4) | inferred |
| 431 | 0x420a70 | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x15d, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x15d, 4) | inferred |
| 432 | 0x420a70 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x15d, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x15d, 4) | inferred |
| 433 | 0x420a70 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x15d, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x15d, 4) | inferred |
| 434 | 0x420a70 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x15d, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x15d, 4) | inferred |
| 435 | 0x420a70 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x15d, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x15d, 4) | inferred |
| 436 | 0x420a70 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x15d, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x15d, 4) | inferred |
| 437 | 0x420a70 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x15d, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x15d, 4) | inferred |
| 438 | 0x420a7c | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 439 | 0x420a7c | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x161, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x161, 4) | inferred |
| 440 | 0x420a7c | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x161, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x161, 4) | inferred |
| 441 | 0x420a7c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x161, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x161, 4) | inferred |
| 442 | 0x420a7c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x161, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x161, 4) | inferred |
| 443 | 0x420a7c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x161, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x161, 4) | inferred |
| 444 | 0x420a7c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x161, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x161, 4) | inferred |
| 445 | 0x420a7c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x161, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x161, 4) | inferred |
| 446 | 0x420a7c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x161, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x161, 4) | inferred |
| 447 | 0x420a80 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x2, 4) | exact |
| 448 | 0x420a80 | (register, 0x40a8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 449 | 0x420a88 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 450 | 0x420a8c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 451 | 0x420a8c | if ((unique, 0x1d00, 1)) goto (ram, 0x420b70, 1) |  | (ram, 0x420b70, 1), (unique, 0x1d00, 1) | inferred |
| 452 | 0x420a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 453 | 0x420ab0 | (unique, 0x10000ad5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x420ab4 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 455 | 0x420ab4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 456 | 0x420ab4 | (unique, 0x10000b0d, 8) = phi((unique, 0x10000ad5, 8), (unique, 0x10000add, 8), (unique, 0x10000ae5, 8), (unique, 0x10000aed, 8), (unique, 0x10000af5, 8), (unique, 0x10000afd, 8), (unique, 0x10000b05, 8)) | (unique, 0x10000b0d, 8) | (unique, 0x10000ad5, 8), (unique, 0x10000add, 8), (unique, 0x10000a... | inferred |
| 457 | 0x420ab4 | (register, 0x4070, 8) = copy((unique, 0x10000b0d, 8)) | (register, 0x4070, 8) | (unique, 0x10000b0d, 8) | inferred |
| 458 | 0x420ab8 | (register, 0x108, 1) = int_equal((ram, 0x95dce5, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x49f00, 1) | inferred |
| 459 | 0x420abc | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 460 | 0x420abc | (unique, 0x10000add, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000add, 8) | (register, 0x4070, 8) | inferred |
| 461 | 0x420ac0 | (register, 0x108, 1) = int_equal((ram, 0x95dce4, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x49f00, 1) | inferred |
| 462 | 0x420ac4 | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 463 | 0x420ac4 | (unique, 0x10000ae5, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000ae5, 8) | (register, 0x4070, 8) | inferred |
| 464 | 0x420ac8 | (register, 0x108, 1) = int_equal((ram, 0x95dce3, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x49f00, 1) | inferred |
| 465 | 0x420acc | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 466 | 0x420acc | (unique, 0x10000aed, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000aed, 8) | (register, 0x4070, 8) | inferred |
| 467 | 0x420ad0 | (register, 0x108, 1) = int_equal((ram, 0x95dce2, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x49f00, 1) | inferred |
| 468 | 0x420ad4 | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 469 | 0x420ad4 | (unique, 0x10000af5, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000af5, 8) | (register, 0x4070, 8) | inferred |
| 470 | 0x420ad8 | (register, 0x108, 1) = int_equal((ram, 0x95dce0, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x49f00, 1) | inferred |
| 471 | 0x420adc | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 472 | 0x420adc | (unique, 0x10000afd, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000afd, 8) | (register, 0x4070, 8) | inferred |
| 473 | 0x420ae0 | (register, 0x108, 1) = int_equal((ram, 0x95dce1, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x49f00, 1) | inferred |
| 474 | 0x420ae4 | if ((register, 0x108, 1)) goto (ram, 0x420ab4, 1) |  | (ram, 0x420ab4, 1), (register, 0x108, 1) | inferred |
| 475 | 0x420ae4 | (unique, 0x10000b05, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000b05, 8) | (register, 0x4070, 8) | inferred |
| 476 | 0x420ae8 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 477 | 0x420af0 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 478 | 0x420af0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 479 | 0x420af0 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 480 | 0x420af4 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 481 | 0x420af8 | (register, 0x108, 1) = int_equal((ram, 0x95dce5, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x4a300, 1) | inferred |
| 482 | 0x420afc | if ((register, 0x108, 1)) goto (ram, 0x420b28, 1) |  | (ram, 0x420b28, 1), (register, 0x108, 1) | inferred |
| 483 | 0x420b00 | (register, 0x108, 1) = int_equal((ram, 0x95dce4, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x4a300, 1) | inferred |
| 484 | 0x420b04 | if ((register, 0x108, 1)) goto (ram, 0x420b28, 1) |  | (ram, 0x420b28, 1), (register, 0x108, 1) | inferred |
| 485 | 0x420b08 | (register, 0x108, 1) = int_equal((ram, 0x95dce3, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x4a300, 1) | inferred |
| 486 | 0x420b0c | if ((register, 0x108, 1)) goto (ram, 0x420b28, 1) |  | (ram, 0x420b28, 1), (register, 0x108, 1) | inferred |
| 487 | 0x420b10 | (register, 0x108, 1) = int_equal((ram, 0x95dce2, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x4a300, 1) | inferred |
| 488 | 0x420b14 | if ((register, 0x108, 1)) goto (ram, 0x420b28, 1) |  | (ram, 0x420b28, 1), (register, 0x108, 1) | inferred |
| 489 | 0x420b18 | (register, 0x108, 1) = int_equal((ram, 0x95dce0, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x4a300, 1) | inferred |
| 490 | 0x420b1c | if ((register, 0x108, 1)) goto (ram, 0x420b28, 1) |  | (ram, 0x420b28, 1), (register, 0x108, 1) | inferred |
| 491 | 0x420b20 | (register, 0x108, 1) = int_notequal((ram, 0x95dce1, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x4a300, 1) | inferred |
| 492 | 0x420b24 | if ((register, 0x108, 1)) goto (ram, 0x420af0, 1) |  | (ram, 0x420af0, 1), (register, 0x108, 1) | inferred |
| 493 | 0x420b2c | (register, 0x40a8, 8) = int_sext((register, 0x4078, 4)) | (register, 0x40a8, 8) | (register, 0x4078, 4) | inferred |
| 494 | 0x420b2c | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 495 | 0x420b3c | (ram, 0x32f890, 8)((unique, 0x100006bc, 8), (register, 0x4070, 8), (register, 0x40a8, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100006bc, 8), (register, 0x4070, 8),... | inferred |
| 496 | 0x420b3c | (stack, 0xffffffffffffed78, 1) = indirect((stack, 0xffffffffffffed78, 1), (const, 0x229, 4)) | (stack, 0xffffffffffffed78, 1) | (stack, 0xffffffffffffed78, 1), (const, 0x229, 4) | inferred |
| 497 | 0x420b3c | (stack, 0xffffffffffffef78, 1) = indirect((stack, 0xffffffffffffef78, 1), (const, 0x229, 4)) | (stack, 0xffffffffffffef78, 1) | (stack, 0xffffffffffffef78, 1), (const, 0x229, 4) | inferred |
| 498 | 0x420b3c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x229, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x229, 4) | inferred |
| 499 | 0x420b3c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x229, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x229, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4752 | local_1290 | undefined8 | local | 0 | 0 | 0 |
| -4744 | local_1288 | undefined1 | local | 0 | 0 | 0 |
| -4232 | local_1088 | undefined1 | local | 0 | 0 | 0 |
| -4199 | local_1067 | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 185 | **Edges:** 317

```mermaid
flowchart TD
    BB0["Block 0\n0x420860\n0x420898"]
    BB1["Block 1\n0x42089c\n0x4208ac"]
    BB2["Block 2\n0x4208b0\n0x420980"]
    BB3["Block 3\n0x420984\n0x420984"]
    BB4["Block 4\n0x420988\n0x42098c"]
    BB5["Block 5\n0x420990\n0x4209a8"]
    BB6["Block 6\n0x4209ac\n0x4209b0"]
    BB7["Block 7\n0x4209b4\n0x4209c4"]
    BB8["Block 8\n0x4209c8\n0x4209cc"]
    BB9["Block 9\n0x4209d0\n0x4209e0"]
    BB10["Block 10\n0x4209e4\n0x4209e8"]
    BB11["Block 11\n0x4209ec\n0x4209fc"]
    BB12["Block 12\n0x420a00\n0x420a04"]
    BB13["Block 13\n0x420a08\n0x420a18"]
    BB14["Block 14\n0x420a1c\n0x420a20"]
    BB15["Block 15\n0x420a24\n0x420a34"]
    BB16["Block 16\n0x420a38\n0x420a3c"]
    BB17["Block 17\n0x420a40\n0x420a5c"]
    BB18["Block 18\n0x420a60\n0x420a8c"]
    BB19["Block 19\n0x420a90\n0x420ab0"]
    BB20["Block 20\n0x420ab4\n0x420abc"]
    BB21["Block 21\n0x420ac0\n0x420ac4"]
    BB22["Block 22\n0x420ac8\n0x420acc"]
    BB23["Block 23\n0x420ad0\n0x420ad4"]
    BB24["Block 24\n0x420ad8\n0x420adc"]
    BB25["Block 25\n0x420ae0\n0x420ae4"]
    BB26["Block 26\n0x420ae8\n0x420aec"]
    BB27["Block 27\n0x420af0\n0x420afc"]
    BB28["Block 28\n0x420b00\n0x420b04"]
    BB29["Block 29\n0x420b08\n0x420b0c"]
    BB30["Block 30\n0x420b10\n0x420b14"]
    BB31["Block 31\n0x420b18\n0x420b1c"]
    BB32["Block 32\n0x420b20\n0x420b24"]
    BB33["Block 33\n0x420b28\n0x420b54"]
    BB34["Block 34\n0x420b58\n0x420b68"]
    BB35["Block 35\n0x420b68\n0x420b68"]
    BB36["Block 36\n0x420b6c\n0x420b6c"]
    BB37["Block 37\n0x420b70\n0x420b88"]
    BB38["Block 38\n0x420b8c\n0x420bb8"]
    BB39["Block 39\n0x420bbc\n0x420be0"]
    BB40["Block 40\n0x420be0\n0x420be0"]
    BB41["Block 41\n0x420be0\n0x420be4"]
    BB42["Block 42\n0x420be8\n0x420c00"]
    BB43["Block 43\n0x420c04\n0x420c2c"]
    BB44["Block 44\n0x420c30\n0x420c48"]
    BB45["Block 45\n0x420c4c\n0x420c58"]
    BB46["Block 46\n0x420c60\n0x420c68"]
    BB47["Block 47\n0x420c6c\n0x420c74"]
    BB48["Block 48\n0x420c5c\n0x420c5c"]
    BB49["Block 49\n0x420c78\n0x420cc0"]
    BB50["Block 50\n0x420cc8\n0x420cd0"]
    BB51["Block 51\n0x420cd4\n0x420cdc"]
    BB52["Block 52\n0x420cc4\n0x420cc4"]
    BB53["Block 53\n0x420ce0\n0x420d08"]
    BB54["Block 54\n0x420d14\n0x420d20"]
    BB55["Block 55\n0x420d28\n0x420d30"]
    BB56["Block 56\n0x420d34\n0x420d3c"]
    BB57["Block 57\n0x420d24\n0x420d24"]
    BB58["Block 58\n0x420d40\n0x420d68"]
    BB59["Block 59\n0x420d6c\n0x420d6c"]
    BB60["Block 60\n0x420d0c\n0x420d10"]
    BB61["Block 61\n0x420d70\n0x420d70"]
    BB62["Block 62\n0x420d74\n0x420da8"]
    BB63["Block 63\n0x420dac\n0x420db4"]
    BB64["Block 64\n0x420db8\n0x420dbc"]
    BB65["Block 65\n0x420dc0\n0x420dc4"]
    BB66["Block 66\n0x420dc8\n0x420dcc"]
    BB67["Block 67\n0x420dd0\n0x420dd4"]
    BB68["Block 68\n0x420dd8\n0x420ddc"]
    BB69["Block 69\n0x420de0\n0x420de4"]
    BB70["Block 70\n0x420de8\n0x420df4"]
    BB71["Block 71\n0x420df8\n0x420dfc"]
    BB72["Block 72\n0x420e00\n0x420e04"]
    BB73["Block 73\n0x420e08\n0x420e0c"]
    BB74["Block 74\n0x420e10\n0x420e14"]
    BB75["Block 75\n0x420e18\n0x420e1c"]
    BB76["Block 76\n0x420e20\n0x420e54"]
    BB77["Block 77\n0x420e58\n0x420e60"]
    BB78["Block 78\n0x420e64\n0x420e68"]
    BB79["Block 79\n0x420e6c\n0x420e70"]
    BB80["Block 80\n0x420e74\n0x420e78"]
    BB81["Block 81\n0x420e7c\n0x420e80"]
    BB82["Block 82\n0x420e84\n0x420e88"]
    BB83["Block 83\n0x420e8c\n0x420e90"]
    BB84["Block 84\n0x420e94\n0x420ea0"]
    BB85["Block 85\n0x420ea4\n0x420ea8"]
    BB86["Block 86\n0x420eac\n0x420eb0"]
    BB87["Block 87\n0x420eb4\n0x420eb8"]
    BB88["Block 88\n0x420ebc\n0x420ec0"]
    BB89["Block 89\n0x420ec4\n0x420ec8"]
    BB90["Block 90\n0x420ecc\n0x420f18"]
    BB91["Block 91\n0x420f1c\n0x420f24"]
    BB92["Block 92\n0x420f28\n0x420f2c"]
    BB93["Block 93\n0x420f30\n0x420f34"]
    BB94["Block 94\n0x420f38\n0x420f3c"]
    BB95["Block 95\n0x420f40\n0x420f44"]
    BB96["Block 96\n0x420f48\n0x420f4c"]
    BB97["Block 97\n0x420f50\n0x420f54"]
    BB98["Block 98\n0x420f58\n0x420f64"]
    BB99["Block 99\n0x420f68\n0x420f6c"]
    BB100["Block 100\n0x420f70\n0x420f74"]
    BB101["Block 101\n0x420f78\n0x420f7c"]
    BB102["Block 102\n0x420f80\n0x420f84"]
    BB103["Block 103\n0x420f88\n0x420f8c"]
    BB104["Block 104\n0x420f90\n0x420fbc"]
    BB105["Block 105\n0x420fc0\n0x420fc8"]
    BB106["Block 106\n0x420fcc\n0x420fd0"]
    BB107["Block 107\n0x420fd4\n0x420fd8"]
    BB108["Block 108\n0x420fdc\n0x420fe0"]
    BB109["Block 109\n0x420fe4\n0x420fe8"]
    BB110["Block 110\n0x420fec\n0x420ff0"]
    BB111["Block 111\n0x420ff4\n0x420ff8"]
    BB112["Block 112\n0x420ffc\n0x421008"]
    BB113["Block 113\n0x42100c\n0x421010"]
    BB114["Block 114\n0x421014\n0x421018"]
    BB115["Block 115\n0x42101c\n0x421020"]
    BB116["Block 116\n0x421024\n0x421028"]
    BB117["Block 117\n0x42102c\n0x421030"]
    BB118["Block 118\n0x421034\n0x421058"]
    BB119["Block 119\n0x42105c\n0x421060"]
    BB120["Block 120\n0x421064\n0x421088"]
    BB121["Block 121\n0x42108c\n0x4210a4"]
    BB122["Block 122\n0x4210a8\n0x4210d0"]
    BB123["Block 123\n0x4210d4\n0x4210e8"]
    BB124["Block 124\n0x4210ec\n0x42110c"]
    BB125["Block 125\n0x421110\n0x421118"]
    BB126["Block 126\n0x42111c\n0x421120"]
    BB127["Block 127\n0x421124\n0x421128"]
    BB128["Block 128\n0x42112c\n0x421130"]
    BB129["Block 129\n0x421134\n0x421138"]
    BB130["Block 130\n0x42113c\n0x421140"]
    BB131["Block 131\n0x421144\n0x421148"]
    BB132["Block 132\n0x42114c\n0x421158"]
    BB133["Block 133\n0x42115c\n0x421160"]
    BB134["Block 134\n0x421164\n0x421168"]
    BB135["Block 135\n0x42116c\n0x421170"]
    BB136["Block 136\n0x421174\n0x421178"]
    BB137["Block 137\n0x42117c\n0x421180"]
    BB138["Block 138\n0x421184\n0x4211b0"]
    BB139["Block 139\n0x4211b0\n0x4211b0"]
    BB140["Block 140\n0x4211b0\n0x4211b8"]
    BB141["Block 141\n0x4211bc\n0x4211d4"]
    BB142["Block 142\n0x4211d8\n0x4211e8"]
    BB143["Block 143\n0x4211ec\n0x42120c"]
    BB144["Block 144\n0x42123c\n0x421244"]
    BB145["Block 145\n0x421248\n0x421254"]
    BB146["Block 146\n0x421210\n0x421228"]
    BB147["Block 147\n0x421228\n0x421228"]
    BB148["Block 148\n0x421228\n0x421234"]
    BB149["Block 149\n0x421234\n0x421234"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB20
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB27
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB121
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB121
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB62
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB46
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB50
    BB53 -->|"branch false"| BB60
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB55
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB63
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB63
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB63
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB63
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB63
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB76
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB76
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB76
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB76
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch false"| BB70
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB77
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB77
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB77
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB77
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB77
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB90
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB90
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB90
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB84
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB91
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB91
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB91
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB91
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB91
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB104
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB104
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB104
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB104
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB98
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB105
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB105
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB105
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB105
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB105
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB105
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB118
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB118
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB118
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB118
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
    BB117 -->|"branch false"| BB112
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB121
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB141
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB141
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB141
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB125
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB125
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB125
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB125
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB125
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB125
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB138
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB138
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB138
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB138
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
    BB137 -->|"branch false"| BB132
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 35 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420860 | 0x420898 | 0 | 2 |
| 1 | 0x42089c | 0x4208ac | 1 | 2 |
| 2 | 0x4208b0 | 0x420980 | 1 | 2 |
| 3 | 0x420984 | 0x420984 | 1 | 2 |
| 4 | 0x420988 | 0x42098c | 1 | 2 |
| 5 | 0x420990 | 0x4209a8 | 1 | 2 |
| 6 | 0x4209ac | 0x4209b0 | 1 | 1 |
| 7 | 0x4209b4 | 0x4209c4 | 5 | 2 |
| 8 | 0x4209c8 | 0x4209cc | 1 | 1 |
| 9 | 0x4209d0 | 0x4209e0 | 2 | 2 |
| 10 | 0x4209e4 | 0x4209e8 | 1 | 1 |
| 11 | 0x4209ec | 0x4209fc | 2 | 2 |
| 12 | 0x420a00 | 0x420a04 | 1 | 1 |
| 13 | 0x420a08 | 0x420a18 | 2 | 2 |
| 14 | 0x420a1c | 0x420a20 | 1 | 1 |
| 15 | 0x420a24 | 0x420a34 | 2 | 2 |
| 16 | 0x420a38 | 0x420a3c | 1 | 1 |
| 17 | 0x420a40 | 0x420a5c | 3 | 2 |
| 18 | 0x420a60 | 0x420a8c | 1 | 2 |
| 19 | 0x420a90 | 0x420ab0 | 1 | 1 |
| 20 | 0x420ab4 | 0x420abc | 7 | 2 |
| 21 | 0x420ac0 | 0x420ac4 | 1 | 2 |
| 22 | 0x420ac8 | 0x420acc | 1 | 2 |
| 23 | 0x420ad0 | 0x420ad4 | 1 | 2 |
| 24 | 0x420ad8 | 0x420adc | 1 | 2 |
| 25 | 0x420ae0 | 0x420ae4 | 1 | 2 |
| 26 | 0x420ae8 | 0x420aec | 1 | 1 |
| 27 | 0x420af0 | 0x420afc | 2 | 2 |
| 28 | 0x420b00 | 0x420b04 | 1 | 2 |
| 29 | 0x420b08 | 0x420b0c | 1 | 2 |
| 30 | 0x420b10 | 0x420b14 | 1 | 2 |
| 31 | 0x420b18 | 0x420b1c | 1 | 2 |
| 32 | 0x420b20 | 0x420b24 | 1 | 2 |
| 33 | 0x420b28 | 0x420b54 | 6 | 2 |
| 34 | 0x420b58 | 0x420b68 | 1 | 2 |
| 35 | 0x420b68 | 0x420b68 | 1 | 1 |
| 36 | 0x420b6c | 0x420b6c | 3 | 1 |
| 37 | 0x420b70 | 0x420b88 | 3 | 2 |
| 38 | 0x420b8c | 0x420bb8 | 1 | 2 |
| 39 | 0x420bbc | 0x420be0 | 1 | 2 |
| 40 | 0x420be0 | 0x420be0 | 1 | 1 |
| 41 | 0x420be0 | 0x420be4 | 2 | 1 |
| 42 | 0x420be8 | 0x420c00 | 3 | 2 |
| 43 | 0x420c04 | 0x420c2c | 1 | 2 |
| 44 | 0x420c30 | 0x420c48 | 1 | 2 |
| 45 | 0x420c4c | 0x420c58 | 1 | 1 |
| 46 | 0x420c60 | 0x420c68 | 2 | 2 |
| 47 | 0x420c6c | 0x420c74 | 1 | 2 |
| 48 | 0x420c5c | 0x420c5c | 2 | 1 |
| 49 | 0x420c78 | 0x420cc0 | 1 | 1 |
| 50 | 0x420cc8 | 0x420cd0 | 2 | 2 |
| 51 | 0x420cd4 | 0x420cdc | 1 | 2 |
| 52 | 0x420cc4 | 0x420cc4 | 2 | 1 |
| 53 | 0x420ce0 | 0x420d08 | 1 | 2 |
| 54 | 0x420d14 | 0x420d20 | 1 | 1 |
| 55 | 0x420d28 | 0x420d30 | 2 | 2 |
| 56 | 0x420d34 | 0x420d3c | 1 | 2 |
| 57 | 0x420d24 | 0x420d24 | 2 | 1 |
| 58 | 0x420d40 | 0x420d68 | 1 | 2 |
| 59 | 0x420d6c | 0x420d6c | 1 | 1 |
| 60 | 0x420d0c | 0x420d10 | 1 | 1 |
| 61 | 0x420d70 | 0x420d70 | 2 | 1 |
| 62 | 0x420d74 | 0x420da8 | 3 | 1 |
| 63 | 0x420dac | 0x420db4 | 7 | 2 |
| 64 | 0x420db8 | 0x420dbc | 1 | 2 |
| 65 | 0x420dc0 | 0x420dc4 | 1 | 2 |
| 66 | 0x420dc8 | 0x420dcc | 1 | 2 |
| 67 | 0x420dd0 | 0x420dd4 | 1 | 2 |
| 68 | 0x420dd8 | 0x420ddc | 1 | 2 |
| 69 | 0x420de0 | 0x420de4 | 1 | 1 |
| 70 | 0x420de8 | 0x420df4 | 2 | 2 |
| 71 | 0x420df8 | 0x420dfc | 1 | 2 |
| 72 | 0x420e00 | 0x420e04 | 1 | 2 |
| 73 | 0x420e08 | 0x420e0c | 1 | 2 |
| 74 | 0x420e10 | 0x420e14 | 1 | 2 |
| 75 | 0x420e18 | 0x420e1c | 1 | 2 |
| 76 | 0x420e20 | 0x420e54 | 6 | 1 |
| 77 | 0x420e58 | 0x420e60 | 7 | 2 |
| 78 | 0x420e64 | 0x420e68 | 1 | 2 |
| 79 | 0x420e6c | 0x420e70 | 1 | 2 |
| 80 | 0x420e74 | 0x420e78 | 1 | 2 |
| 81 | 0x420e7c | 0x420e80 | 1 | 2 |
| 82 | 0x420e84 | 0x420e88 | 1 | 2 |
| 83 | 0x420e8c | 0x420e90 | 1 | 1 |
| 84 | 0x420e94 | 0x420ea0 | 2 | 2 |
| 85 | 0x420ea4 | 0x420ea8 | 1 | 2 |
| 86 | 0x420eac | 0x420eb0 | 1 | 2 |
| 87 | 0x420eb4 | 0x420eb8 | 1 | 2 |
| 88 | 0x420ebc | 0x420ec0 | 1 | 2 |
| 89 | 0x420ec4 | 0x420ec8 | 1 | 2 |
| 90 | 0x420ecc | 0x420f18 | 6 | 1 |
| 91 | 0x420f1c | 0x420f24 | 7 | 2 |
| 92 | 0x420f28 | 0x420f2c | 1 | 2 |
| 93 | 0x420f30 | 0x420f34 | 1 | 2 |
| 94 | 0x420f38 | 0x420f3c | 1 | 2 |
| 95 | 0x420f40 | 0x420f44 | 1 | 2 |
| 96 | 0x420f48 | 0x420f4c | 1 | 2 |
| 97 | 0x420f50 | 0x420f54 | 1 | 1 |
| 98 | 0x420f58 | 0x420f64 | 2 | 2 |
| 99 | 0x420f68 | 0x420f6c | 1 | 2 |
| 100 | 0x420f70 | 0x420f74 | 1 | 2 |
| 101 | 0x420f78 | 0x420f7c | 1 | 2 |
| 102 | 0x420f80 | 0x420f84 | 1 | 2 |
| 103 | 0x420f88 | 0x420f8c | 1 | 2 |
| 104 | 0x420f90 | 0x420fbc | 6 | 1 |
| 105 | 0x420fc0 | 0x420fc8 | 7 | 2 |
| 106 | 0x420fcc | 0x420fd0 | 1 | 2 |
| 107 | 0x420fd4 | 0x420fd8 | 1 | 2 |
| 108 | 0x420fdc | 0x420fe0 | 1 | 2 |
| 109 | 0x420fe4 | 0x420fe8 | 1 | 2 |
| 110 | 0x420fec | 0x420ff0 | 1 | 2 |
| 111 | 0x420ff4 | 0x420ff8 | 1 | 1 |
| 112 | 0x420ffc | 0x421008 | 2 | 2 |
| 113 | 0x42100c | 0x421010 | 1 | 2 |
| 114 | 0x421014 | 0x421018 | 1 | 2 |
| 115 | 0x42101c | 0x421020 | 1 | 2 |
| 116 | 0x421024 | 0x421028 | 1 | 2 |
| 117 | 0x42102c | 0x421030 | 1 | 2 |
| 118 | 0x421034 | 0x421058 | 6 | 2 |
| 119 | 0x42105c | 0x421060 | 1 | 2 |
| 120 | 0x421064 | 0x421088 | 1 | 1 |
| 121 | 0x42108c | 0x4210a4 | 5 | 2 |
| 122 | 0x4210a8 | 0x4210d0 | 1 | 2 |
| 123 | 0x4210d4 | 0x4210e8 | 1 | 2 |
| 124 | 0x4210ec | 0x42110c | 1 | 1 |
| 125 | 0x421110 | 0x421118 | 7 | 2 |
| 126 | 0x42111c | 0x421120 | 1 | 2 |
| 127 | 0x421124 | 0x421128 | 1 | 2 |
| 128 | 0x42112c | 0x421130 | 1 | 2 |
| 129 | 0x421134 | 0x421138 | 1 | 2 |
| 130 | 0x42113c | 0x421140 | 1 | 2 |
| 131 | 0x421144 | 0x421148 | 1 | 1 |
| 132 | 0x42114c | 0x421158 | 2 | 2 |
| 133 | 0x42115c | 0x421160 | 1 | 2 |
| 134 | 0x421164 | 0x421168 | 1 | 2 |
| 135 | 0x42116c | 0x421170 | 1 | 2 |
| 136 | 0x421174 | 0x421178 | 1 | 2 |
| 137 | 0x42117c | 0x421180 | 1 | 2 |
| 138 | 0x421184 | 0x4211b0 | 6 | 2 |
| 139 | 0x4211b0 | 0x4211b0 | 1 | 1 |
| 140 | 0x4211b0 | 0x4211b8 | 2 | 1 |
| 141 | 0x4211bc | 0x4211d4 | 4 | 2 |
| 142 | 0x4211d8 | 0x4211e8 | 1 | 2 |
| 143 | 0x4211ec | 0x42120c | 1 | 1 |
| 144 | 0x42123c | 0x421244 | 2 | 2 |
| 145 | 0x421248 | 0x421254 | 1 | 2 |
| 146 | 0x421210 | 0x421228 | 1 | 2 |
| 147 | 0x421228 | 0x421228 | 1 | 1 |
| 148 | 0x421228 | 0x421234 | 2 | 2 |
| 149 | 0x421234 | 0x421234 | 1 | 1 |
| 150 | 0x421258 | 0x421268 | 4 | 2 |
| 151 | 0x42126c | 0x421270 | 1 | 2 |
| 152 | 0x421274 | 0x421278 | 1 | 2 |
| 153 | 0x42127c | 0x421280 | 1 | 1 |
| 154 | 0x421284 | 0x421288 | 4 | 1 |
| 155 | 0x42128c | 0x421290 | 2 | 2 |
| 156 | 0x421294 | 0x421298 | 1 | 2 |
| 157 | 0x42129c | 0x4212a0 | 1 | 1 |
| 158 | 0x4212a4 | 0x4212ac | 2 | 2 |
| 159 | 0x4212b0 | 0x4212bc | 1 | 2 |
| 160 | 0x4212c0 | 0x4212c8 | 1 | 2 |
| 161 | 0x4212cc | 0x4212d0 | 3 | 1 |
| 162 | 0x4212d4 | 0x4212ec | 3 | 2 |
| 163 | 0x4212f0 | 0x421314 | 1 | 2 |
| 164 | 0x421318 | 0x421330 | 2 | 2 |
| 165 | 0x421334 | 0x421354 | 1 | 1 |
| 166 | 0x421358 | 0x421360 | 2 | 2 |
| 167 | 0x421364 | 0x421378 | 1 | 2 |
| 168 | 0x421378 | 0x421378 | 1 | 1 |
| 169 | 0x421378 | 0x421384 | 2 | 2 |
| 170 | 0x421384 | 0x421384 | 1 | 1 |
| 171 | 0x421384 | 0x421388 | 2 | 1 |
| 172 | 0x42138c | 0x4213a4 | 3 | 2 |
| 173 | 0x4213a8 | 0x4213cc | 1 | 2 |
| 174 | 0x4213d0 | 0x4213e8 | 2 | 2 |
| 175 | 0x4213ec | 0x42140c | 1 | 1 |
| 176 | 0x421410 | 0x421418 | 2 | 2 |
| 177 | 0x42141c | 0x421430 | 1 | 2 |
| 178 | 0x421430 | 0x421430 | 1 | 1 |
| 179 | 0x421430 | 0x42143c | 2 | 2 |
| 180 | 0x42143c | 0x42143c | 1 | 1 |
| 181 | 0x42143c | 0x421440 | 2 | 1 |
| 182 | 0x421444 | 0x421450 | 4 | 2 |
| 183 | 0x421454 | 0x421474 | 1 | 0 |
| 184 | 0x421478 | 0x421478 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 169 | **Edges:** 292

```mermaid
flowchart TD
    BB0["Block 0\n0x420860\n0x42089b"]
    BB1["Block 1\n0x42089c\n0x4208af"]
    BB2["Block 2\n0x4208b0\n0x420983"]
    BB3["Block 3\n0x420984\n0x420987"]
    BB4["Block 4\n0x420988\n0x42098f"]
    BB5["Block 5\n0x420990\n0x4209ab"]
    BB6["Block 6\n0x4209ac\n0x4209b3"]
    BB7["Block 7\n0x4209b4\n0x4209c7"]
    BB8["Block 8\n0x4209c8\n0x4209cf"]
    BB9["Block 9\n0x4209d0\n0x4209e3"]
    BB10["Block 10\n0x4209e4\n0x4209eb"]
    BB11["Block 11\n0x4209ec\n0x4209ff"]
    BB12["Block 12\n0x420a00\n0x420a07"]
    BB13["Block 13\n0x420a08\n0x420a1b"]
    BB14["Block 14\n0x420a1c\n0x420a23"]
    BB15["Block 15\n0x420a24\n0x420a37"]
    BB16["Block 16\n0x420a38\n0x420a3f"]
    BB17["Block 17\n0x420a40\n0x420a5f"]
    BB18["Block 18\n0x420a60\n0x420a8f"]
    BB19["Block 19\n0x420a90\n0x420ab3"]
    BB20["Block 20\n0x420ab4\n0x420abf"]
    BB21["Block 21\n0x420ac0\n0x420ac7"]
    BB22["Block 22\n0x420ac8\n0x420acf"]
    BB23["Block 23\n0x420ad0\n0x420ad7"]
    BB24["Block 24\n0x420ad8\n0x420adf"]
    BB25["Block 25\n0x420ae0\n0x420ae7"]
    BB26["Block 26\n0x420ae8\n0x420aef"]
    BB27["Block 27\n0x420af0\n0x420aff"]
    BB28["Block 28\n0x420b00\n0x420b07"]
    BB29["Block 29\n0x420b08\n0x420b0f"]
    BB30["Block 30\n0x420b10\n0x420b17"]
    BB31["Block 31\n0x420b18\n0x420b1f"]
    BB32["Block 32\n0x420b20\n0x420b27"]
    BB33["Block 33\n0x420b28\n0x420b57"]
    BB34["Block 34\n0x420b58\n0x420b6b"]
    BB35["Block 35\n0x420b6c\n0x420b6f"]
    BB36["Block 36\n0x420b70\n0x420b8b"]
    BB37["Block 37\n0x420b8c\n0x420bbb"]
    BB38["Block 38\n0x420bbc\n0x420be7"]
    BB39["Block 39\n0x420be8\n0x420c03"]
    BB40["Block 40\n0x420c04\n0x420c2f"]
    BB41["Block 41\n0x420c30\n0x420c4b"]
    BB42["Block 42\n0x420c4c\n0x420c5b"]
    BB43["Block 43\n0x420c5c\n0x420c5f"]
    BB44["Block 44\n0x420c60\n0x420c6b"]
    BB45["Block 45\n0x420c6c\n0x420c77"]
    BB46["Block 46\n0x420c78\n0x420cc3"]
    BB47["Block 47\n0x420cc4\n0x420cc7"]
    BB48["Block 48\n0x420cc8\n0x420cd3"]
    BB49["Block 49\n0x420cd4\n0x420cdf"]
    BB50["Block 50\n0x420ce0\n0x420d0b"]
    BB51["Block 51\n0x420d0c\n0x420d13"]
    BB52["Block 52\n0x420d14\n0x420d23"]
    BB53["Block 53\n0x420d24\n0x420d27"]
    BB54["Block 54\n0x420d28\n0x420d33"]
    BB55["Block 55\n0x420d34\n0x420d3f"]
    BB56["Block 56\n0x420d40\n0x420d6b"]
    BB57["Block 57\n0x420d6c\n0x420d6f"]
    BB58["Block 58\n0x420d70\n0x420d73"]
    BB59["Block 59\n0x420d74\n0x420dab"]
    BB60["Block 60\n0x420dac\n0x420db7"]
    BB61["Block 61\n0x420db8\n0x420dbf"]
    BB62["Block 62\n0x420dc0\n0x420dc7"]
    BB63["Block 63\n0x420dc8\n0x420dcf"]
    BB64["Block 64\n0x420dd0\n0x420dd7"]
    BB65["Block 65\n0x420dd8\n0x420ddf"]
    BB66["Block 66\n0x420de0\n0x420de7"]
    BB67["Block 67\n0x420de8\n0x420df7"]
    BB68["Block 68\n0x420df8\n0x420dff"]
    BB69["Block 69\n0x420e00\n0x420e07"]
    BB70["Block 70\n0x420e08\n0x420e0f"]
    BB71["Block 71\n0x420e10\n0x420e17"]
    BB72["Block 72\n0x420e18\n0x420e1f"]
    BB73["Block 73\n0x420e20\n0x420e57"]
    BB74["Block 74\n0x420e58\n0x420e63"]
    BB75["Block 75\n0x420e64\n0x420e6b"]
    BB76["Block 76\n0x420e6c\n0x420e73"]
    BB77["Block 77\n0x420e74\n0x420e7b"]
    BB78["Block 78\n0x420e7c\n0x420e83"]
    BB79["Block 79\n0x420e84\n0x420e8b"]
    BB80["Block 80\n0x420e8c\n0x420e93"]
    BB81["Block 81\n0x420e94\n0x420ea3"]
    BB82["Block 82\n0x420ea4\n0x420eab"]
    BB83["Block 83\n0x420eac\n0x420eb3"]
    BB84["Block 84\n0x420eb4\n0x420ebb"]
    BB85["Block 85\n0x420ebc\n0x420ec3"]
    BB86["Block 86\n0x420ec4\n0x420ecb"]
    BB87["Block 87\n0x420ecc\n0x420f1b"]
    BB88["Block 88\n0x420f1c\n0x420f27"]
    BB89["Block 89\n0x420f28\n0x420f2f"]
    BB90["Block 90\n0x420f30\n0x420f37"]
    BB91["Block 91\n0x420f38\n0x420f3f"]
    BB92["Block 92\n0x420f40\n0x420f47"]
    BB93["Block 93\n0x420f48\n0x420f4f"]
    BB94["Block 94\n0x420f50\n0x420f57"]
    BB95["Block 95\n0x420f58\n0x420f67"]
    BB96["Block 96\n0x420f68\n0x420f6f"]
    BB97["Block 97\n0x420f70\n0x420f77"]
    BB98["Block 98\n0x420f78\n0x420f7f"]
    BB99["Block 99\n0x420f80\n0x420f87"]
    BB100["Block 100\n0x420f88\n0x420f8f"]
    BB101["Block 101\n0x420f90\n0x420fbf"]
    BB102["Block 102\n0x420fc0\n0x420fcb"]
    BB103["Block 103\n0x420fcc\n0x420fd3"]
    BB104["Block 104\n0x420fd4\n0x420fdb"]
    BB105["Block 105\n0x420fdc\n0x420fe3"]
    BB106["Block 106\n0x420fe4\n0x420feb"]
    BB107["Block 107\n0x420fec\n0x420ff3"]
    BB108["Block 108\n0x420ff4\n0x420ffb"]
    BB109["Block 109\n0x420ffc\n0x42100b"]
    BB110["Block 110\n0x42100c\n0x421013"]
    BB111["Block 111\n0x421014\n0x42101b"]
    BB112["Block 112\n0x42101c\n0x421023"]
    BB113["Block 113\n0x421024\n0x42102b"]
    BB114["Block 114\n0x42102c\n0x421033"]
    BB115["Block 115\n0x421034\n0x42105b"]
    BB116["Block 116\n0x42105c\n0x421063"]
    BB117["Block 117\n0x421064\n0x42108b"]
    BB118["Block 118\n0x42108c\n0x4210a7"]
    BB119["Block 119\n0x4210a8\n0x4210d3"]
    BB120["Block 120\n0x4210d4\n0x4210eb"]
    BB121["Block 121\n0x4210ec\n0x42110f"]
    BB122["Block 122\n0x421110\n0x42111b"]
    BB123["Block 123\n0x42111c\n0x421123"]
    BB124["Block 124\n0x421124\n0x42112b"]
    BB125["Block 125\n0x42112c\n0x421133"]
    BB126["Block 126\n0x421134\n0x42113b"]
    BB127["Block 127\n0x42113c\n0x421143"]
    BB128["Block 128\n0x421144\n0x42114b"]
    BB129["Block 129\n0x42114c\n0x42115b"]
    BB130["Block 130\n0x42115c\n0x421163"]
    BB131["Block 131\n0x421164\n0x42116b"]
    BB132["Block 132\n0x42116c\n0x421173"]
    BB133["Block 133\n0x421174\n0x42117b"]
    BB134["Block 134\n0x42117c\n0x421183"]
    BB135["Block 135\n0x421184\n0x4211bb"]
    BB136["Block 136\n0x4211bc\n0x4211d7"]
    BB137["Block 137\n0x4211d8\n0x4211eb"]
    BB138["Block 138\n0x4211ec\n0x42120f"]
    BB139["Block 139\n0x421210\n0x42123b"]
    BB140["Block 140\n0x42123c\n0x421247"]
    BB141["Block 141\n0x421248\n0x421257"]
    BB142["Block 142\n0x421258\n0x42126b"]
    BB143["Block 143\n0x42126c\n0x421273"]
    BB144["Block 144\n0x421274\n0x42127b"]
    BB145["Block 145\n0x42127c\n0x421283"]
    BB146["Block 146\n0x421284\n0x42128b"]
    BB147["Block 147\n0x42128c\n0x421293"]
    BB148["Block 148\n0x421294\n0x42129b"]
    BB149["Block 149\n0x42129c\n0x4212a3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB36
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB20
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB20
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB27
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB118
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB118
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB59
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB47
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB58
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB53
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB60
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB60
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB60
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB60
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB67
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB74
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB74
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB74
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB74
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB81
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB88
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB88
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB88
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB88
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB88
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB101
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB101
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB95
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB102
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB102
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB102
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB102
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB102
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB115
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB115
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB109
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB118
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB136
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB136
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB136
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB122
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB122
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB122
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB122
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB122
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB135
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB135
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB135
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB135
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB129
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB147
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB146
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB140
    BB139 -->|"UNCONDITIONAL JUMP"| BB142
    BB140 -->|"CONDITIONAL JUMP"| BB142
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB139
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB140
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB146
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB146
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 19 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420860 | 0x42089b | 15 |
| 1 | 0x42089c | 0x4208af | 5 |
| 2 | 0x4208b0 | 0x420983 | 53 |
| 3 | 0x420984 | 0x420987 | 1 |
| 4 | 0x420988 | 0x42098f | 2 |
| 5 | 0x420990 | 0x4209ab | 7 |
| 6 | 0x4209ac | 0x4209b3 | 2 |
| 7 | 0x4209b4 | 0x4209c7 | 5 |
| 8 | 0x4209c8 | 0x4209cf | 2 |
| 9 | 0x4209d0 | 0x4209e3 | 5 |
| 10 | 0x4209e4 | 0x4209eb | 2 |
| 11 | 0x4209ec | 0x4209ff | 5 |
| 12 | 0x420a00 | 0x420a07 | 2 |
| 13 | 0x420a08 | 0x420a1b | 5 |
| 14 | 0x420a1c | 0x420a23 | 2 |
| 15 | 0x420a24 | 0x420a37 | 5 |
| 16 | 0x420a38 | 0x420a3f | 2 |
| 17 | 0x420a40 | 0x420a5f | 8 |
| 18 | 0x420a60 | 0x420a8f | 12 |
| 19 | 0x420a90 | 0x420ab3 | 9 |
| 20 | 0x420ab4 | 0x420abf | 3 |
| 21 | 0x420ac0 | 0x420ac7 | 2 |
| 22 | 0x420ac8 | 0x420acf | 2 |
| 23 | 0x420ad0 | 0x420ad7 | 2 |
| 24 | 0x420ad8 | 0x420adf | 2 |
| 25 | 0x420ae0 | 0x420ae7 | 2 |
| 26 | 0x420ae8 | 0x420aef | 2 |
| 27 | 0x420af0 | 0x420aff | 4 |
| 28 | 0x420b00 | 0x420b07 | 2 |
| 29 | 0x420b08 | 0x420b0f | 2 |
| 30 | 0x420b10 | 0x420b17 | 2 |
| 31 | 0x420b18 | 0x420b1f | 2 |
| 32 | 0x420b20 | 0x420b27 | 2 |
| 33 | 0x420b28 | 0x420b57 | 12 |
| 34 | 0x420b58 | 0x420b6b | 5 |
| 35 | 0x420b6c | 0x420b6f | 1 |
| 36 | 0x420b70 | 0x420b8b | 7 |
| 37 | 0x420b8c | 0x420bbb | 12 |
| 38 | 0x420bbc | 0x420be7 | 11 |
| 39 | 0x420be8 | 0x420c03 | 7 |
| 40 | 0x420c04 | 0x420c2f | 11 |
| 41 | 0x420c30 | 0x420c4b | 7 |
| 42 | 0x420c4c | 0x420c5b | 4 |
| 43 | 0x420c5c | 0x420c5f | 1 |
| 44 | 0x420c60 | 0x420c6b | 3 |
| 45 | 0x420c6c | 0x420c77 | 3 |
| 46 | 0x420c78 | 0x420cc3 | 19 |
| 47 | 0x420cc4 | 0x420cc7 | 1 |
| 48 | 0x420cc8 | 0x420cd3 | 3 |
| 49 | 0x420cd4 | 0x420cdf | 3 |
| 50 | 0x420ce0 | 0x420d0b | 11 |
| 51 | 0x420d0c | 0x420d13 | 2 |
| 52 | 0x420d14 | 0x420d23 | 4 |
| 53 | 0x420d24 | 0x420d27 | 1 |
| 54 | 0x420d28 | 0x420d33 | 3 |
| 55 | 0x420d34 | 0x420d3f | 3 |
| 56 | 0x420d40 | 0x420d6b | 11 |
| 57 | 0x420d6c | 0x420d6f | 1 |
| 58 | 0x420d70 | 0x420d73 | 1 |
| 59 | 0x420d74 | 0x420dab | 14 |
| 60 | 0x420dac | 0x420db7 | 3 |
| 61 | 0x420db8 | 0x420dbf | 2 |
| 62 | 0x420dc0 | 0x420dc7 | 2 |
| 63 | 0x420dc8 | 0x420dcf | 2 |
| 64 | 0x420dd0 | 0x420dd7 | 2 |
| 65 | 0x420dd8 | 0x420ddf | 2 |
| 66 | 0x420de0 | 0x420de7 | 2 |
| 67 | 0x420de8 | 0x420df7 | 4 |
| 68 | 0x420df8 | 0x420dff | 2 |
| 69 | 0x420e00 | 0x420e07 | 2 |
| 70 | 0x420e08 | 0x420e0f | 2 |
| 71 | 0x420e10 | 0x420e17 | 2 |
| 72 | 0x420e18 | 0x420e1f | 2 |
| 73 | 0x420e20 | 0x420e57 | 14 |
| 74 | 0x420e58 | 0x420e63 | 3 |
| 75 | 0x420e64 | 0x420e6b | 2 |
| 76 | 0x420e6c | 0x420e73 | 2 |
| 77 | 0x420e74 | 0x420e7b | 2 |
| 78 | 0x420e7c | 0x420e83 | 2 |
| 79 | 0x420e84 | 0x420e8b | 2 |
| 80 | 0x420e8c | 0x420e93 | 2 |
| 81 | 0x420e94 | 0x420ea3 | 4 |
| 82 | 0x420ea4 | 0x420eab | 2 |
| 83 | 0x420eac | 0x420eb3 | 2 |
| 84 | 0x420eb4 | 0x420ebb | 2 |
| 85 | 0x420ebc | 0x420ec3 | 2 |
| 86 | 0x420ec4 | 0x420ecb | 2 |
| 87 | 0x420ecc | 0x420f1b | 20 |
| 88 | 0x420f1c | 0x420f27 | 3 |
| 89 | 0x420f28 | 0x420f2f | 2 |
| 90 | 0x420f30 | 0x420f37 | 2 |
| 91 | 0x420f38 | 0x420f3f | 2 |
| 92 | 0x420f40 | 0x420f47 | 2 |
| 93 | 0x420f48 | 0x420f4f | 2 |
| 94 | 0x420f50 | 0x420f57 | 2 |
| 95 | 0x420f58 | 0x420f67 | 4 |
| 96 | 0x420f68 | 0x420f6f | 2 |
| 97 | 0x420f70 | 0x420f77 | 2 |
| 98 | 0x420f78 | 0x420f7f | 2 |
| 99 | 0x420f80 | 0x420f87 | 2 |
| 100 | 0x420f88 | 0x420f8f | 2 |
| 101 | 0x420f90 | 0x420fbf | 12 |
| 102 | 0x420fc0 | 0x420fcb | 3 |
| 103 | 0x420fcc | 0x420fd3 | 2 |
| 104 | 0x420fd4 | 0x420fdb | 2 |
| 105 | 0x420fdc | 0x420fe3 | 2 |
| 106 | 0x420fe4 | 0x420feb | 2 |
| 107 | 0x420fec | 0x420ff3 | 2 |
| 108 | 0x420ff4 | 0x420ffb | 2 |
| 109 | 0x420ffc | 0x42100b | 4 |
| 110 | 0x42100c | 0x421013 | 2 |
| 111 | 0x421014 | 0x42101b | 2 |
| 112 | 0x42101c | 0x421023 | 2 |
| 113 | 0x421024 | 0x42102b | 2 |
| 114 | 0x42102c | 0x421033 | 2 |
| 115 | 0x421034 | 0x42105b | 10 |
| 116 | 0x42105c | 0x421063 | 2 |
| 117 | 0x421064 | 0x42108b | 10 |
| 118 | 0x42108c | 0x4210a7 | 7 |
| 119 | 0x4210a8 | 0x4210d3 | 11 |
| 120 | 0x4210d4 | 0x4210eb | 6 |
| 121 | 0x4210ec | 0x42110f | 9 |
| 122 | 0x421110 | 0x42111b | 3 |
| 123 | 0x42111c | 0x421123 | 2 |
| 124 | 0x421124 | 0x42112b | 2 |
| 125 | 0x42112c | 0x421133 | 2 |
| 126 | 0x421134 | 0x42113b | 2 |
| 127 | 0x42113c | 0x421143 | 2 |
| 128 | 0x421144 | 0x42114b | 2 |
| 129 | 0x42114c | 0x42115b | 4 |
| 130 | 0x42115c | 0x421163 | 2 |
| 131 | 0x421164 | 0x42116b | 2 |
| 132 | 0x42116c | 0x421173 | 2 |
| 133 | 0x421174 | 0x42117b | 2 |
| 134 | 0x42117c | 0x421183 | 2 |
| 135 | 0x421184 | 0x4211bb | 14 |
| 136 | 0x4211bc | 0x4211d7 | 7 |
| 137 | 0x4211d8 | 0x4211eb | 5 |
| 138 | 0x4211ec | 0x42120f | 9 |
| 139 | 0x421210 | 0x42123b | 11 |
| 140 | 0x42123c | 0x421247 | 3 |
| 141 | 0x421248 | 0x421257 | 4 |
| 142 | 0x421258 | 0x42126b | 5 |
| 143 | 0x42126c | 0x421273 | 2 |
| 144 | 0x421274 | 0x42127b | 2 |
| 145 | 0x42127c | 0x421283 | 2 |
| 146 | 0x421284 | 0x42128b | 2 |
| 147 | 0x42128c | 0x421293 | 2 |
| 148 | 0x421294 | 0x42129b | 2 |
| 149 | 0x42129c | 0x4212a3 | 2 |
| 150 | 0x4212a4 | 0x4212af | 3 |
| 151 | 0x4212b0 | 0x4212bf | 4 |
| 152 | 0x4212c0 | 0x4212cb | 3 |
| 153 | 0x4212cc | 0x4212d3 | 2 |
| 154 | 0x4212d4 | 0x4212ef | 7 |
| 155 | 0x4212f0 | 0x421317 | 10 |
| 156 | 0x421318 | 0x421333 | 7 |
| 157 | 0x421334 | 0x421357 | 9 |
| 158 | 0x421358 | 0x421363 | 3 |
| 159 | 0x421364 | 0x42138b | 10 |
| 160 | 0x42138c | 0x4213a7 | 7 |
| 161 | 0x4213a8 | 0x4213cf | 10 |
| 162 | 0x4213d0 | 0x4213eb | 7 |
| 163 | 0x4213ec | 0x42140f | 9 |
| 164 | 0x421410 | 0x42141b | 3 |
| 165 | 0x42141c | 0x421443 | 10 |
| 166 | 0x421444 | 0x421453 | 4 |
| 167 | 0x421454 | 0x421477 | 9 |
| 168 | 0x421478 | 0x42147b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 17 | 37 |
| 37 | 38 |
| 38 | 39 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 56 | 58 |
| 58 | 59 |
| 53 | 60 |
| 53 | 61 |
| 44 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 70 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 84 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 98 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 112 | 118 |
| 118 | 119 |
| 119 | 120 |
| 42 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 133 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 132 | 138 |
| 141 | 142 |
| 142 | 143 |
| 144 | 145 |
| 145 | 146 |
| 148 | 149 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 155 | 156 |
| 156 | 157 |
| 156 | 158 |
| 158 | 159 |
| 159 | 160 |
| 158 | 161 |
| 155 | 162 |
| 162 | 163 |
| 162 | 164 |
| 164 | 165 |
| 162 | 166 |
| 166 | 167 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 172 | 176 |
| 176 | 177 |
| 182 | 183 |
| 182 | 184 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | syscaps | NvSysCaps * |
| parameter | getGLESFeatures | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x325110, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x328e10, 8) |
| call_arg | callee: (ram, 0x431eec, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x431eec, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3271c0, 8) |
| call_arg | callee: (ram, 0x3271c0, 8) |
| call_arg | callee: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32f090, 8) |
| call_arg | callee: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    nvGetSystemCapabilities["nvGetSystemCapabilities"]
    AND_SystemInitialize_caller["AND_SystemInitialize"]
    AND_SystemInitialize_caller --> nvGetSystemCapabilities
    None_callee[""]
    nvGetSystemCapabilities -->|"call"| None_callee
    memset_callee["memset"]
    nvGetSystemCapabilities -->|"call"| memset_callee
    eglGetDisplay_callee["eglGetDisplay"]
    nvGetSystemCapabilities -->|"call"| eglGetDisplay_callee
    __android_log_print_callee["__android_log_print"]
    nvGetSystemCapabilities -->|"call"| __android_log_print_callee
    eglQueryString_callee["eglQueryString"]
    nvGetSystemCapabilities -->|"call"| eglQueryString_callee
    logExtensionsStrings_callee["logExtensionsStrings"]
    nvGetSystemCapabilities -->|"call"| logExtensionsStrings_callee
    __android_log_print_callee["__android_log_print"]
    nvGetSystemCapabilities -->|"call"| __android_log_print_callee
    glGetString_callee["glGetString"]
    nvGetSystemCapabilities -->|"call"| glGetString_callee
    logExtensionsStrings_callee["logExtensionsStrings"]
    nvGetSystemCapabilities -->|"call"| logExtensionsStrings_callee
    glGetString_callee["glGetString"]
    nvGetSystemCapabilities -->|"call"| glGetString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    glGetString_callee["glGetString"]
    nvGetSystemCapabilities -->|"call"| glGetString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    glGetString_callee["glGetString"]
    nvGetSystemCapabilities -->|"call"| glGetString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    eglGetProcAddress_callee["eglGetProcAddress"]
    nvGetSystemCapabilities -->|"call"| eglGetProcAddress_callee
    eglGetProcAddress_callee["eglGetProcAddress"]
    nvGetSystemCapabilities -->|"call"| eglGetProcAddress_callee
    None_callee[""]
    nvGetSystemCapabilities --->|"indirect"| None_callee
    None_callee[""]
    nvGetSystemCapabilities --->|"indirect"| None_callee
    usleep_callee["usleep"]
    nvGetSystemCapabilities -->|"call"| usleep_callee
    None_callee[""]
    nvGetSystemCapabilities --->|"indirect"| None_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    fopen_callee["fopen"]
    nvGetSystemCapabilities -->|"call"| fopen_callee
    fread_callee["fread"]
    nvGetSystemCapabilities -->|"call"| fread_callee
    fclose_callee["fclose"]
    nvGetSystemCapabilities -->|"call"| fclose_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    strlen_callee["strlen"]
    nvGetSystemCapabilities -->|"call"| strlen_callee
    atoi_callee["atoi"]
    nvGetSystemCapabilities -->|"call"| atoi_callee
    fopen_callee["fopen"]
    nvGetSystemCapabilities -->|"call"| fopen_callee
    fread_callee["fread"]
    nvGetSystemCapabilities -->|"call"| fread_callee
    fclose_callee["fclose"]
    nvGetSystemCapabilities -->|"call"| fclose_callee
    atoi_callee["atoi"]
    nvGetSystemCapabilities -->|"call"| atoi_callee
    fopen_callee["fopen"]
    nvGetSystemCapabilities -->|"call"| fopen_callee
    fread_callee["fread"]
    nvGetSystemCapabilities -->|"call"| fread_callee
    fclose_callee["fclose"]
    nvGetSystemCapabilities -->|"call"| fclose_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    strcpy_callee["strcpy"]
    nvGetSystemCapabilities -->|"call"| strcpy_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    strcpy_callee["strcpy"]
    nvGetSystemCapabilities -->|"call"| strcpy_callee
    strtol_callee["strtol"]
    nvGetSystemCapabilities -->|"call"| strtol_callee
    strtol_callee["strtol"]
    nvGetSystemCapabilities -->|"call"| strtol_callee
    fopen_callee["fopen"]
    nvGetSystemCapabilities -->|"call"| fopen_callee
    fread_callee["fread"]
    nvGetSystemCapabilities -->|"call"| fread_callee
    fclose_callee["fclose"]
    nvGetSystemCapabilities -->|"call"| fclose_callee
    findDataString_callee["findDataString"]
    nvGetSystemCapabilities -->|"call"| findDataString_callee
    strncpy_callee["strncpy"]
    nvGetSystemCapabilities -->|"call"| strncpy_callee
    atoi_callee["atoi"]
    nvGetSystemCapabilities -->|"call"| atoi_callee
    gzopen_callee["gzopen"]
    nvGetSystemCapabilities -->|"call"| gzopen_callee
    gzgets_callee["gzgets"]
    nvGetSystemCapabilities -->|"call"| gzgets_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
    strstr_callee["strstr"]
    nvGetSystemCapabilities -->|"call"| strstr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x420884` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4208a8` | No | Yes | memset |
| `eglGetDisplay` | `<EXTERNAL>` | `0x325110` | `0x4208b4` | No | Yes | eglGetDisplay |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4208d4` | No | Yes | __android_log_print |
| `eglQueryString` | `<EXTERNAL>` | `0x328e10` | `0x4208e0` | No | Yes | eglQueryString |
| `logExtensionsStrings` | `—` | `0x431eec` | `0x4208e4` | No | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4208f8` | No | Yes | __android_log_print |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x420900` | No | Yes | glGetString |
| `logExtensionsStrings` | `—` | `0x431eec` | `0x420908` | No | No |  |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x420910` | No | Yes | glGetString |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420920` | No | Yes | strncpy |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x42092c` | No | Yes | glGetString |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x42093c` | No | Yes | strncpy |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x420948` | No | Yes | glGetString |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420958` | No | Yes | strncpy |
| `eglGetProcAddress` | `<EXTERNAL>` | `0x3271c0` | `0x420968` | No | Yes | eglGetProcAddress |
| `eglGetProcAddress` | `<EXTERNAL>` | `0x3271c0` | `0x420978` | No | Yes | eglGetProcAddress |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x420988` | Yes | No |  |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x420990` | Yes | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x42099c` | No | Yes | usleep |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x4209a0` | Yes | No |  |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4209c0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4209dc` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4209f8` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x420a14` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x420a30` | No | Yes | strstr |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x420a54` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x420a70` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x420a7c` | No | Yes | fclose |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420b3c` | No | Yes | strncpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x420b48` | No | Yes | strlen |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x420b5c` | No | Yes | atoi |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x420b80` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x420b9c` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x420ba8` | No | Yes | fclose |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x420bc0` | No | Yes | atoi |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x420bf8` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x420c14` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x420c20` | No | Yes | fclose |
| `findDataString` | `—` | `0x431cb8` | `0x420c40` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420c8c` | No | Yes | strncpy |
| `findDataString` | `—` | `0x431cb8` | `0x420ca4` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420cec` | No | Yes | strncpy |
| `findDataString` | `—` | `0x431cb8` | `0x420d04` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420d4c` | No | Yes | strncpy |
| `findDataString` | `—` | `0x431cb8` | `0x420d64` | No | No |  |
| `findDataString` | `—` | `0x431cb8` | `0x420d84` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420e34` | No | Yes | strncpy |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420ed8` | No | Yes | strncpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x420ee8` | No | Yes | strcpy |
| `findDataString` | `—` | `0x431cb8` | `0x420efc` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x420f9c` | No | Yes | strncpy |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x421040` | No | Yes | strncpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x421050` | No | Yes | strcpy |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x421070` | No | Yes | strtol |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x421084` | No | Yes | strtol |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x42109c` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x4210b8` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x4210c4` | No | Yes | fclose |
| `findDataString` | `—` | `0x431cb8` | `0x4210e4` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x421198` | No | Yes | strncpy |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x4211a4` | No | Yes | atoi |
| `gzopen` | `—` | `0x32aec0` | `0x4211cc` | No | Yes | gzopen |
| `gzgets` | `—` | `0x32e2b0` | `0x4211e4` | No | Yes | gzgets |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x421218` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x42122c` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x421250` | No | Yes | strstr |
| `gzgets` | `—` | `0x32e2b0` | `0x421264` | No | Yes | gzgets |
| `gzclose` | `—` | `0x32e170` | `0x421288` | No | Yes | gzclose |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x4212e4` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x421300` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42130c` | No | Yes | fclose |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x421328` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x421344` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x421350` | No | Yes | fclose |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x421368` | No | Yes | atoi |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x42139c` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x4213b8` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x4213c4` | No | Yes | fclose |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x4213e0` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x4213fc` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x421408` | No | Yes | fclose |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x421420` | No | Yes | atoi |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x421478` | No | Yes | __stack_chk_fail |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dce0` |  	  | utf-8 | 11 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d268` | — | — | INDIRECTION | No | Yes |
| `0x8a1a60` | — | — | DATA | No | Yes |
| `0x41f628` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | nvGetSystemCapabilities | — | WRITE | Yes | Yes |
