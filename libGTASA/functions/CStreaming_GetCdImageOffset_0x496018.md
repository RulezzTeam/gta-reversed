# Function: `GetCdImageOffset`

> **Qualified Name:** `CStreaming::GetCdImageOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496018` |
| **Signature** | `int32 GetCdImageOffset(int32 cdPosn)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x496018` .. `0x4963bf` |

## Function Metadata

**Comment:**

streaming.cpp:2498
DWARF DIE: 489c78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496018
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetCdImageOffset(int32 cdPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:2498
   DWARF DIE: 489c78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStreaming::GetCdImageOffset(int32 cdPosn)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint32 uVar4;
  uint32 uVar5;
  
                    /* Unresolved local var: int32 nearestDist@[???]
                       Unresolved local var: int32 nearestImg@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 dist@[???] */
  uVar1 = ms_imageOffsets[ms_lastImageRead];
  if ((uVar1 < (uint)cdPosn) && ((uint)cdPosn <= ms_imageSize + uVar1)) {
    return uVar1;
  }
                    /* Begin: inline int32 IsDVDDualLayer(void) */
  if (CFileMgr::ms_dualLayer == 0) {
    iVar2 = 0x7fffffff;
    if (ms_imageOffsets[0] != 0xffffffff) goto LAB_004962c0;
LAB_00496104:
    uVar4 = 0xffffffff;
    iVar3 = iVar2;
  }
  else {
    if (ms_imageOffsets[0] == 0xffffffff) {
LAB_004960a8:
      ms_lastImageRead = 0xffffffff;
      iVar2 = 0x7fffffff;
    }
    else {
      iVar3 = (cdPosn - ms_imageOffsets[0]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[0]) {
        iVar3 = ms_imageOffsets[0] - cdPosn;
      }
      if (((uint)cdPosn < CFileMgr::ms_layerStart) && (CFileMgr::ms_layerStart < ms_imageOffsets[0])
         ) goto LAB_004960a8;
      if (CFileMgr::ms_layerStart < (uint)cdPosn) {
        ms_lastImageRead = 0xffffffff;
        iVar2 = 0x7fffffff;
        if ((iVar3 != 0x7fffffff) &&
           (iVar2 = 0x7fffffff, CFileMgr::ms_layerStart <= ms_imageOffsets[0])) goto LAB_00496190;
      }
      else {
        if (iVar3 == 0x7fffffff) goto LAB_004960a8;
LAB_00496190:
        ms_lastImageRead = 0;
        iVar2 = iVar3;
      }
    }
    if (ms_imageOffsets[1] != 0xffffffff) {
      iVar3 = (cdPosn - ms_imageOffsets[1]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[1]) {
        iVar3 = ms_imageOffsets[1] - cdPosn;
      }
      if ((CFileMgr::ms_layerStart <= (uint)cdPosn) ||
         (ms_imageOffsets[1] <= CFileMgr::ms_layerStart)) {
        if (CFileMgr::ms_layerStart < (uint)cdPosn) {
          if ((iVar3 < iVar2) && (CFileMgr::ms_layerStart <= ms_imageOffsets[1])) {
LAB_00496138:
            ms_lastImageRead = 1;
            iVar2 = iVar3;
          }
        }
        else if (iVar3 < iVar2) goto LAB_00496138;
      }
    }
    if (ms_imageOffsets[2] != 0xffffffff) {
      iVar3 = (cdPosn - ms_imageOffsets[2]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[2]) {
        iVar3 = ms_imageOffsets[2] - cdPosn;
      }
      if ((CFileMgr::ms_layerStart <= (uint)cdPosn) ||
         (ms_imageOffsets[2] <= CFileMgr::ms_layerStart)) {
        if (CFileMgr::ms_layerStart < (uint)cdPosn) {
          if ((iVar3 < iVar2) && (CFileMgr::ms_layerStart <= ms_imageOffsets[2])) {
LAB_004961a4:
            ms_lastImageRead = 2;
            iVar2 = iVar3;
          }
        }
        else if (iVar3 < iVar2) goto LAB_004961a4;
      }
    }
    if (ms_imageOffsets[3] != 0xffffffff) {
      iVar3 = (cdPosn - ms_imageOffsets[3]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[3]) {
        iVar3 = ms_imageOffsets[3] - cdPosn;
      }
      if ((CFileMgr::ms_layerStart <= (uint)cdPosn) ||
         (ms_imageOffsets[3] <= CFileMgr::ms_layerStart)) {
        if (CFileMgr::ms_layerStart < (uint)cdPosn) {
          if ((iVar3 < iVar2) && (CFileMgr::ms_layerStart <= ms_imageOffsets[3])) {
LAB_004961fc:
            ms_lastImageRead = 3;
            iVar2 = iVar3;
          }
        }
        else if (iVar3 < iVar2) goto LAB_004961fc;
      }
    }
    if (ms_imageOffsets[4] != 0xffffffff) {
      iVar3 = (cdPosn - ms_imageOffsets[4]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[4]) {
        iVar3 = ms_imageOffsets[4] - cdPosn;
      }
      if ((CFileMgr::ms_layerStart <= (uint)cdPosn) ||
         (ms_imageOffsets[4] <= CFileMgr::ms_layerStart)) {
        if (CFileMgr::ms_layerStart < (uint)cdPosn) {
          if ((iVar3 < iVar2) && (CFileMgr::ms_layerStart <= ms_imageOffsets[4])) {
LAB_00496254:
            ms_lastImageRead = 4;
            iVar2 = iVar3;
          }
        }
        else if (iVar3 < iVar2) goto LAB_00496254;
      }
    }
    if (ms_imageOffsets[5] != 0xffffffff) {
      iVar3 = (cdPosn - ms_imageOffsets[5]) - ms_imageSize;
      if ((uint)cdPosn <= ms_imageOffsets[5]) {
        iVar3 = ms_imageOffsets[5] - cdPosn;
      }
      if ((CFileMgr::ms_layerStart <= (uint)cdPosn) ||
         (ms_imageOffsets[5] <= CFileMgr::ms_layerStart)) {
        if (CFileMgr::ms_layerStart < (uint)cdPosn) {
          if ((iVar2 <= iVar3) || (ms_imageOffsets[5] < CFileMgr::ms_layerStart)) goto LAB_004962b0;
        }
        else if (iVar2 <= iVar3) goto LAB_004962b0;
        ms_lastImageRead = 5;
        goto LAB_004963b0;
      }
    }
LAB_004962b0:
    if (ms_lastImageRead != 0xffffffff) goto LAB_004963b0;
    if (ms_imageOffsets[0] == 0xffffffff) goto LAB_00496104;
LAB_004962c0:
    iVar3 = (cdPosn - ms_imageOffsets[0]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[0]) {
      iVar3 = ms_imageOffsets[0] - cdPosn;
    }
    uVar4 = -(uint)(iVar2 <= iVar3);
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
  }
  if (ms_imageOffsets[1] != 0xffffffff) {
    iVar2 = (cdPosn - ms_imageOffsets[1]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[1]) {
      iVar2 = ms_imageOffsets[1] - cdPosn;
    }
    if (iVar2 < iVar3) {
      uVar4 = 1;
      iVar3 = iVar2;
    }
  }
  iVar2 = iVar3;
  uVar5 = uVar4;
  if (ms_imageOffsets[2] != 0xffffffff) {
    iVar2 = (cdPosn - ms_imageOffsets[2]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[2]) {
      iVar2 = ms_imageOffsets[2] - cdPosn;
    }
    uVar5 = 2;
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
      uVar5 = uVar4;
    }
  }
  iVar3 = iVar2;
  uVar4 = uVar5;
  if (ms_imageOffsets[3] != 0xffffffff) {
    iVar3 = (cdPosn - ms_imageOffsets[3]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[3]) {
      iVar3 = ms_imageOffsets[3] - cdPosn;
    }
    uVar4 = 3;
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
      uVar4 = uVar5;
    }
  }
  iVar2 = iVar3;
  uVar5 = uVar4;
  if (ms_imageOffsets[4] != 0xffffffff) {
    iVar2 = (cdPosn - ms_imageOffsets[4]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[4]) {
      iVar2 = ms_imageOffsets[4] - cdPosn;
    }
    uVar5 = 4;
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
      uVar5 = uVar4;
    }
  }
  ms_lastImageRead = uVar5;
  if (ms_imageOffsets[5] != 0xffffffff) {
    iVar3 = (cdPosn - ms_imageOffsets[5]) - ms_imageSize;
    if ((uint)cdPosn <= ms_imageOffsets[5]) {
      iVar3 = ms_imageOffsets[5] - cdPosn;
    }
    ms_lastImageRead = 5;
    if (iVar2 <= iVar3) {
      ms_lastImageRead = uVar5;
    }
  }
LAB_004963b0:
  return ms_imageOffsets[(int)ms_lastImageRead];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496024` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xa729b0, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x49602c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x49602c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xa72974, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49602c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x496030` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x1000028c, 4)` | Unsigned integer less-than (<) |
| 5 | `0x496030` | **CAST** | `(unique, 0x1000028c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x496034` | **CBRANCH** | `` | `(ram, 0x496050, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x496044` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa729ac, 4), (unique, 0x49a00, 4)` | Integer addition |
| 8 | `0x496048` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000290, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x496048` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 10 | `0x49604c` | **CBRANCH** | `` | `(ram, 0x4963b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x496068` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc12cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x496068` | **CBRANCH** | `` | `(ram, 0x4960f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x496078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72974, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x496080` | **CBRANCH** | `` | `(ram, 0x4960a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x496084` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72974, 4)` | Integer subtraction |
| 16 | `0x496088` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000294, 4), (ram, 0xa72974, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x496088` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72974, 4), (register, 0x4000, 4)` | Integer subtraction |
| 18 | `0x496088` | **CAST** | `(unique, 0x10000294, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 19 | `0x49608c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 20 | `0x496090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x496090` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x496090` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 23 | `0x496090` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 24 | `0x496098` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000298, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than (<) |
| 25 | `0x496098` | **CBRANCH** | `` | `(ram, 0x49610c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x496098` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 27 | `0x4960a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa72974, 4)` | Unsigned integer less-than (<) |
| 28 | `0x4960a0` | **CBRANCH** | `` | `(ram, 0x49610c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4960a8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x4960a8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x4960a8` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 32 | `0x4960ac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (unique, 0x100001d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4960ac` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4960b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72978, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4960b4` | **CBRANCH** | `` | `(ram, 0x496140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4960b4` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 37 | `0x4960b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72978, 4)` | Integer subtraction |
| 38 | `0x4960bc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002a0, 4), (ram, 0xa72978, 4)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x4960bc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72978, 4), (register, 0x4000, 4)` | Integer subtraction |
| 40 | `0x4960bc` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 41 | `0x4960c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 42 | `0x4960c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4960c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4960c4` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 45 | `0x4960c4` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 46 | `0x4960cc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002a4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x4960cc` | **CBRANCH** | `` | `(ram, 0x4960d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4960cc` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 49 | `0x4960d4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa72978, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 50 | `0x4960d4` | **CBRANCH** | `` | `(ram, 0x496140, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4960d4` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 52 | `0x4960d8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002a8, 4)` | Unsigned integer less-than (<) |
| 53 | `0x4960d8` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 54 | `0x4960dc` | **CBRANCH** | `` | `(ram, 0x496130, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4960e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 56 | `0x4960e4` | **CBRANCH** | `` | `(ram, 0x496140, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4960e4` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 58 | `0x4960e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa72978, 4)` | Unsigned integer less-than-or-equal (<=) |
| 59 | `0x4960ec` | **CBRANCH** | `` | `(ram, 0x496138, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4960f8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 61 | `0x4960fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72974, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 62 | `0x496100` | **CBRANCH** | `` | `(ram, 0x4962c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x496104` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x496104` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 65 | `0x496108` | **BRANCH** | `` | `(ram, 0x4962dc, 1)` | Unconditional jump to target address |
| 66 | `0x496108` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 67 | `0x49610c` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x49610c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 69 | `0x496110` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x1000029c, 4)` | Unsigned integer less-than (<) |
| 70 | `0x496110` | **CAST** | `(unique, 0x1000029c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 71 | `0x496114` | **CBRANCH** | `` | `(ram, 0x496188, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x496118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x7fffffff, 4)` | Integer inequality comparison (!=) |
| 73 | `0x49611c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 74 | `0x496120` | **CBRANCH** | `` | `(ram, 0x4960ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x496120` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 76 | `0x496124` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa72974, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x496128` | **CBRANCH** | `` | `(ram, 0x496190, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x496128` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 79 | `0x496134` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 80 | `0x496134` | **CBRANCH** | `` | `(ram, 0x496140, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 81 | `0x496138` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 82 | `0x49613c` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 83 | `0x496140` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x496140` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x496144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7297c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 86 | `0x496148` | **CBRANCH** | `` | `(ram, 0x4961ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x496148` | **COPY** | `(unique, 0x100001ec, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 88 | `0x49614c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa7297c, 4)` | Integer subtraction |
| 89 | `0x496150` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002ac, 4), (ram, 0xa7297c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 90 | `0x496150` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa7297c, 4), (register, 0x4000, 4)` | Integer subtraction |
| 91 | `0x496150` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 92 | `0x496154` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 93 | `0x496158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x496158` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x496158` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 96 | `0x496158` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 97 | `0x496160` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002b0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 98 | `0x496160` | **CBRANCH** | `` | `(ram, 0x49616c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x496160` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 100 | `0x496168` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa7297c, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 101 | `0x496168` | **CBRANCH** | `` | `(ram, 0x4961ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x496168` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 103 | `0x49616c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002b4, 4)` | Unsigned integer less-than (<) |
| 104 | `0x49616c` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 105 | `0x496170` | **CBRANCH** | `` | `(ram, 0x49619c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x496178` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 107 | `0x496178` | **CBRANCH** | `` | `(ram, 0x4961ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x496178` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 109 | `0x49617c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa7297c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 110 | `0x496180` | **CBRANCH** | `` | `(ram, 0x4961a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x496188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x7fffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x49618c` | **CBRANCH** | `` | `(ram, 0x4960a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x496190` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x496198` | **BRANCH** | `` | `(ram, 0x4960ac, 1)` | Unconditional jump to target address |
| 115 | `0x496198` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 116 | `0x4961a0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 117 | `0x4961a0` | **CBRANCH** | `` | `(ram, 0x4961ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4961a4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 119 | `0x4961a8` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 120 | `0x4961ac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (unique, 0x100001f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4961ac` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4961b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72980, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 123 | `0x4961b4` | **CBRANCH** | `` | `(ram, 0x496204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4961b4` | **COPY** | `(unique, 0x100001fc, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 125 | `0x4961b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72980, 4)` | Integer subtraction |
| 126 | `0x4961bc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002b8, 4), (ram, 0xa72980, 4)` | Unsigned integer less-than-or-equal (<=) |
| 127 | `0x4961bc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72980, 4), (register, 0x4000, 4)` | Integer subtraction |
| 128 | `0x4961bc` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 129 | `0x4961c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 130 | `0x4961c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4961c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4961c4` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 133 | `0x4961c4` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 134 | `0x4961cc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002bc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x4961cc` | **CBRANCH** | `` | `(ram, 0x4961d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4961cc` | **CAST** | `(unique, 0x100002bc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 137 | `0x4961d4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa72980, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 138 | `0x4961d4` | **CBRANCH** | `` | `(ram, 0x496204, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4961d4` | **COPY** | `(unique, 0x10000200, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 140 | `0x4961d8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002c0, 4)` | Unsigned integer less-than (<) |
| 141 | `0x4961d8` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 142 | `0x4961dc` | **CBRANCH** | `` | `(ram, 0x4961f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4961e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 144 | `0x4961e4` | **CBRANCH** | `` | `(ram, 0x496204, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4961e4` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 146 | `0x4961e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa72980, 4)` | Unsigned integer less-than-or-equal (<=) |
| 147 | `0x4961ec` | **CBRANCH** | `` | `(ram, 0x4961fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4961f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 149 | `0x4961f8` | **CBRANCH** | `` | `(ram, 0x496204, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4961fc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 151 | `0x496200` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 152 | `0x496204` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000200, 4), (unique, 0x10000204...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x496204` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x496208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72984, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 155 | `0x49620c` | **CBRANCH** | `` | `(ram, 0x49625c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x49620c` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 157 | `0x496210` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72984, 4)` | Integer subtraction |
| 158 | `0x496214` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002c4, 4), (ram, 0xa72984, 4)` | Unsigned integer less-than-or-equal (<=) |
| 159 | `0x496214` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72984, 4), (register, 0x4000, 4)` | Integer subtraction |
| 160 | `0x496214` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 161 | `0x496218` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 162 | `0x49621c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x49621c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x49621c` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 165 | `0x49621c` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 166 | `0x496224` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002c8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 167 | `0x496224` | **CBRANCH** | `` | `(ram, 0x496230, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x496224` | **CAST** | `(unique, 0x100002c8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 169 | `0x49622c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa72984, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 170 | `0x49622c` | **CBRANCH** | `` | `(ram, 0x49625c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x49622c` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 172 | `0x496230` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002cc, 4)` | Unsigned integer less-than (<) |
| 173 | `0x496230` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 174 | `0x496234` | **CBRANCH** | `` | `(ram, 0x49624c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 175 | `0x49623c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 176 | `0x49623c` | **CBRANCH** | `` | `(ram, 0x49625c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x49623c` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 178 | `0x496240` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (ram, 0xa72984, 4)` | Unsigned integer less-than-or-equal (<=) |
| 179 | `0x496244` | **CBRANCH** | `` | `(ram, 0x496254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 180 | `0x496250` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 181 | `0x496250` | **CBRANCH** | `` | `(ram, 0x49625c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 182 | `0x496254` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 183 | `0x496258` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 184 | `0x49625c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4), (unique, 0x10000214...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x49625c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x496260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72988, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 187 | `0x496264` | **CBRANCH** | `` | `(ram, 0x4962b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x496268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72988, 4)` | Integer subtraction |
| 189 | `0x49626c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002d0, 4), (ram, 0xa72988, 4)` | Unsigned integer less-than-or-equal (<=) |
| 190 | `0x49626c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72988, 4), (register, 0x4000, 4)` | Integer subtraction |
| 191 | `0x49626c` | **CAST** | `(unique, 0x100002d0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 192 | `0x496270` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 193 | `0x496274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 194 | `0x496274` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x496274` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 196 | `0x496274` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 197 | `0x49627c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002d4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 198 | `0x49627c` | **CBRANCH** | `` | `(ram, 0x496288, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 199 | `0x49627c` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 200 | `0x496284` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(ram, 0xa72988, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 201 | `0x496284` | **CBRANCH** | `` | `(ram, 0x4962b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x496288` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcc12d0, 4), (unique, 0x100002d8, 4)` | Unsigned integer less-than (<) |
| 203 | `0x496288` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 204 | `0x49628c` | **CBRANCH** | `` | `(ram, 0x4962a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x496294` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 206 | `0x496294` | **CBRANCH** | `` | `(ram, 0x4962b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 207 | `0x496298` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xa72988, 4), (ram, 0xcc12d0, 4)` | Unsigned integer less-than (<) |
| 208 | `0x49629c` | **CBRANCH** | `` | `(ram, 0x4962b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4962a0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 210 | `0x4962a4` | **BRANCH** | `` | `(ram, 0x4963b0, 1)` | Unconditional jump to target address |
| 211 | `0x4962a4` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 212 | `0x4962ac` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 213 | `0x4962ac` | **CBRANCH** | `` | `(ram, 0x4962a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4962b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 215 | `0x4962b4` | **CBRANCH** | `` | `(ram, 0x4963b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4962b4` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 217 | `0x4962b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72974, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 218 | `0x4962bc` | **CBRANCH** | `` | `(ram, 0x496104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x4962c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72974, 4)` | Integer subtraction |
| 220 | `0x4962c0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4962c4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002dc, 4), (ram, 0xa72974, 4)` | Unsigned integer less-than-or-equal (<=) |
| 222 | `0x4962c4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72974, 4), (register, 0x4000, 4)` | Integer subtraction |
| 223 | `0x4962c4` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 224 | `0x4962c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 225 | `0x4962cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4962cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4962cc` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 228 | `0x4962cc` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 229 | `0x4962d4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 230 | `0x4962d4` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5400, 1)` | Zero-extend integer to a larger bit-width |
| 231 | `0x4962d4` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 232 | `0x4962d8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 233 | `0x4962d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4962d8` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 235 | `0x4962d8` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 236 | `0x4962dc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000021c, 4), (unique, 0x10000220, 4), (unique, 0x10000224...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4962dc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4962e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72978, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 239 | `0x4962e4` | **CBRANCH** | `` | `(ram, 0x496304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4962e4` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 241 | `0x4962e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72978, 4)` | Integer subtraction |
| 242 | `0x4962ec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002e0, 4), (ram, 0xa72978, 4)` | Unsigned integer less-than-or-equal (<=) |
| 243 | `0x4962ec` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72978, 4), (register, 0x4000, 4)` | Integer subtraction |
| 244 | `0x4962ec` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 245 | `0x4962f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 246 | `0x4962f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4962f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4962f4` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 249 | `0x4962f4` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 250 | `0x4962fc` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 251 | `0x4962fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4962fc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 253 | `0x4962fc` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 254 | `0x496304` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000022c, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x496304` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x3c500, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x496308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7297c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 257 | `0x49630c` | **CBRANCH** | `` | `(ram, 0x496330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x49630c` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 259 | `0x49630c` | **COPY** | `(unique, 0x10000280, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 260 | `0x496310` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa7297c, 4)` | Integer subtraction |
| 261 | `0x496314` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002e4, 4), (ram, 0xa7297c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 262 | `0x496314` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa7297c, 4), (register, 0x4000, 4)` | Integer subtraction |
| 263 | `0x496314` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 264 | `0x496318` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 265 | `0x49631c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 266 | `0x49631c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x49631c` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 268 | `0x49631c` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 269 | `0x496328` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 270 | `0x496328` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x496328` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 272 | `0x496328` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 273 | `0x496328` | **COPY** | `(unique, 0x10000284, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 274 | `0x49632c` | **COPY** | `(unique, 0x10000238, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 275 | `0x49632c` | **COPY** | `(unique, 0x10000288, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 276 | `0x496330` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000234, 4), (unique, 0x10000238...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x496330` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000284, 4), (unique, 0x10000288...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x496334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72980, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 279 | `0x496338` | **CBRANCH** | `` | `(ram, 0x49635c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x496338` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 281 | `0x496338` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 282 | `0x49633c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72980, 4)` | Integer subtraction |
| 283 | `0x496340` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002e8, 4), (ram, 0xa72980, 4)` | Unsigned integer less-than-or-equal (<=) |
| 284 | `0x496340` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72980, 4), (register, 0x4000, 4)` | Integer subtraction |
| 285 | `0x496340` | **CAST** | `(unique, 0x100002e8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 286 | `0x496344` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 287 | `0x496348` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 288 | `0x496348` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x496348` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 290 | `0x496348` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 291 | `0x49634c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 292 | `0x496354` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 293 | `0x496354` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x496354` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 295 | `0x496354` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 296 | `0x496358` | **COPY** | `(unique, 0x10000244, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 297 | `0x496358` | **COPY** | `(unique, 0x1000027c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 298 | `0x49635c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000240, 4), (unique, 0x10000244...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x49635c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000278, 4), (unique, 0x1000027c...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x496360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72984, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 301 | `0x496364` | **CBRANCH** | `` | `(ram, 0x496388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x496364` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 303 | `0x496364` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 304 | `0x496368` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72984, 4)` | Integer subtraction |
| 305 | `0x49636c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002ec, 4), (ram, 0xa72984, 4)` | Unsigned integer less-than-or-equal (<=) |
| 306 | `0x49636c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72984, 4), (register, 0x4000, 4)` | Integer subtraction |
| 307 | `0x49636c` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 308 | `0x496370` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 309 | `0x496374` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 310 | `0x496374` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x496374` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 312 | `0x496374` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 313 | `0x496380` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 314 | `0x496380` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x496380` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 316 | `0x496380` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 317 | `0x496380` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 318 | `0x496384` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 319 | `0x496384` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 320 | `0x496388` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4), (unique, 0x10000250...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x496388` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000026c, 4), (unique, 0x10000270...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x49638c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72988, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 323 | `0x496390` | **CBRANCH** | `` | `(ram, 0x4963b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x496390` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 325 | `0x496394` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0xa72988, 4)` | Integer subtraction |
| 326 | `0x496398` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002f0, 4), (ram, 0xa72988, 4)` | Unsigned integer less-than-or-equal (<=) |
| 327 | `0x496398` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xa72988, 4), (register, 0x4000, 4)` | Integer subtraction |
| 328 | `0x496398` | **CAST** | `(unique, 0x100002f0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 329 | `0x49639c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa729ac, 4)` | Integer subtraction |
| 330 | `0x4963a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 331 | `0x4963a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4963a0` | **COPY** | `(unique, 0x10000174, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 333 | `0x4963a0` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 334 | `0x4963ac` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 335 | `0x4963ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x4963ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 337 | `0x4963ac` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 338 | `0x4963ac` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 339 | `0x4963b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002f4, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x4963b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 341 | `0x4963b0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4), (unique, 0x1000025c...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4963b0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xa72974, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4963b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4963b0` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 345 | `0x4963b8` | **COPY** | `(ram, 0xa729b0, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 346 | `0x4963bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 347 | `0x4963bc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 348 | `0x4963bc` | **COPY** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4)` | Direct copy/assignment of a value |
| 349 | `0x4963bc` | **COPY** | `(ram, 0xa72978, 4)` | `(ram, 0xa72978, 4)` | Direct copy/assignment of a value |
| 350 | `0x4963bc` | **COPY** | `(ram, 0xa7297c, 4)` | `(ram, 0xa7297c, 4)` | Direct copy/assignment of a value |
| 351 | `0x4963bc` | **COPY** | `(ram, 0xa72980, 4)` | `(ram, 0xa72980, 4)` | Direct copy/assignment of a value |
| 352 | `0x4963bc` | **COPY** | `(ram, 0xa72984, 4)` | `(ram, 0xa72984, 4)` | Direct copy/assignment of a value |
| 353 | `0x4963bc` | **COPY** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4)` | Direct copy/assignment of a value |
| 354 | `0x4963bc` | **COPY** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4)` | Direct copy/assignment of a value |
| 355 | `0x4963bc` | **COPY** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4)` | Direct copy/assignment of a value |
| 356 | `0x4963bc` | **COPY** | `(ram, 0xcc12cc, 4)` | `(ram, 0xcc12cc, 4)` | Direct copy/assignment of a value |
| 357 | `0x4963bc` | **COPY** | `(ram, 0xcc12d0, 4)` | `(ram, 0xcc12d0, 4)` | Direct copy/assignment of a value |
| 358 | `0x4963bc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 359 | `0x4963bc` | **COPY** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4)` | Direct copy/assignment of a value |
| 360 | `0x4963bc` | **COPY** | `(ram, 0xa72978, 4)` | `(ram, 0xa72978, 4)` | Direct copy/assignment of a value |
| 361 | `0x4963bc` | **COPY** | `(ram, 0xa7297c, 4)` | `(ram, 0xa7297c, 4)` | Direct copy/assignment of a value |
| 362 | `0x4963bc` | **COPY** | `(ram, 0xa72980, 4)` | `(ram, 0xa72980, 4)` | Direct copy/assignment of a value |
| 363 | `0x4963bc` | **COPY** | `(ram, 0xa72984, 4)` | `(ram, 0xa72984, 4)` | Direct copy/assignment of a value |
| 364 | `0x4963bc` | **COPY** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4)` | Direct copy/assignment of a value |
| 365 | `0x4963bc` | **COPY** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4)` | Direct copy/assignment of a value |
| 366 | `0x4963bc` | **COPY** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4)` | Direct copy/assignment of a value |
| 367 | `0x4963bc` | **COPY** | `(ram, 0xcc12cc, 4)` | `(ram, 0xcc12cc, 4)` | Direct copy/assignment of a value |
| 368 | `0x4963bc` | **COPY** | `(ram, 0xcc12d0, 4)` | `(ram, 0xcc12d0, 4)` | Direct copy/assignment of a value |
| 369 | `0x4963bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x3be00, 4) | ? | — | 650 | 2253 | 1603 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 704 | 2251 | 1547 |
| uVar4 | (unique, 0x10000274, 4) | ? | — | 2247 | 2505 | 258 |
| uVar4 | (unique, 0x10000278, 4) | ? | — | 2247 | 2506 | 259 |
| uVar4 | (unique, 0x1000027c, 4) | ? | — | 2247 | 2507 | 260 |
| uVar4 | (register, 0x4060, 4) | ? | — | 2251 | 2510 | 259 |
| uVar4 | (register, 0x4060, 4) | ? | — | 2251 | 2253 | 2 |
| uVar4 | (register, 0x4060, 4) | ? | — | 2253 | 2254 | 1 |
| uVar4 | (register, 0x4060, 4) | ? | — | 2247 | 2504 | 257 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 1008 | 2465 | 1457 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 207 | 2470 | 2263 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 297 | 2474 | 2177 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 387 | 2478 | 2091 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 477 | 2482 | 2005 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 567 | 1266 | 699 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 647 | 2484 | 1837 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 811 | 2492 | 1681 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 919 | 1270 | 351 |
| iVar3 | (unique, 0x1000016c, 4) | ? | — | 1266 | 2439 | 1173 |
| iVar3 | (unique, 0x10000170, 4) | ? | — | 1266 | 2440 | 1174 |
| iVar3 | (unique, 0x10000174, 4) | ? | — | 1270 | 2441 | 1171 |
| iVar3 | (unique, 0x10000178, 4) | ? | — | 1270 | 2442 | 1172 |
| iVar3 | (unique, 0x1000017c, 4) | ? | — | 1274 | 2443 | 1169 |
| iVar3 | (unique, 0x10000180, 4) | ? | — | 1274 | 2444 | 1170 |
| iVar3 | (unique, 0x1000018c, 4) | ? | — | 1280 | 2447 | 1167 |
| iVar3 | (unique, 0x10000190, 4) | ? | — | 1280 | 2448 | 1168 |
| iVar3 | (unique, 0x10000194, 4) | ? | — | 1282 | 2449 | 1167 |
| iVar3 | (unique, 0x10000198, 4) | ? | — | 1282 | 2450 | 1168 |
| iVar3 | (unique, 0x1000019c, 4) | ? | — | 1286 | 2451 | 1165 |
| iVar3 | (unique, 0x100001a0, 4) | ? | — | 1286 | 2452 | 1166 |
| iVar3 | (unique, 0x100001ac, 4) | ? | — | 1289 | 2455 | 1166 |
| iVar3 | (unique, 0x100001b0, 4) | ? | — | 1289 | 2456 | 1167 |
| iVar3 | (unique, 0x100001bc, 4) | ? | — | 1294 | 2459 | 1165 |
| iVar3 | (unique, 0x100001c0, 4) | ? | — | 1294 | 2460 | 1166 |
| iVar3 | (unique, 0x100001c4, 4) | ? | — | 1298 | 2461 | 1163 |
| iVar3 | (unique, 0x100001c8, 4) | ? | — | 1298 | 2462 | 1164 |
| iVar3 | (unique, 0x1000021c, 4) | ? | — | 2195 | 2483 | 288 |
| iVar3 | (unique, 0x10000220, 4) | ? | — | 2195 | 2484 | 289 |
| iVar3 | (unique, 0x10000224, 4) | ? | — | 2195 | 2485 | 290 |
| iVar3 | (unique, 0x10000228, 4) | ? | — | 2196 | 2486 | 290 |
| iVar3 | (unique, 0x1000022c, 4) | ? | — | 2196 | 2487 | 291 |
| iVar3 | (unique, 0x1000023c, 4) | ? | — | 2198 | 2491 | 293 |
| iVar3 | (unique, 0x10000240, 4) | ? | — | 2198 | 2492 | 294 |
| iVar3 | (unique, 0x10000244, 4) | ? | — | 2198 | 2493 | 295 |
| iVar3 | (register, 0x4058, 4) | ? | — | 755 | 2490 | 1735 |
| iVar3 | (register, 0x4058, 4) | ? | — | 700 | 2486 | 1786 |
| iVar3 | (register, 0x4058, 4) | ? | — | 865 | 2496 | 1631 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 700 | 2487 | 1787 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 755 | 2489 | 1734 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 865 | 2495 | 1630 |
| iVar2 | (unique, 0x10000184, 4) | ? | — | 1276 | 2445 | 1169 |
| iVar2 | (unique, 0x10000188, 4) | ? | — | 1276 | 2446 | 1170 |
| iVar2 | (unique, 0x100001a4, 4) | ? | — | 1288 | 2453 | 1165 |
| iVar2 | (unique, 0x100001a8, 4) | ? | — | 1288 | 2454 | 1166 |
| iVar2 | (unique, 0x100001b4, 4) | ? | — | 1291 | 2457 | 1166 |
| iVar2 | (unique, 0x100001b8, 4) | ? | — | 1291 | 2458 | 1167 |
| iVar2 | (unique, 0x100001cc, 4) | ? | — | 2188 | 2463 | 275 |
| iVar2 | (unique, 0x100001d0, 4) | ? | — | 2188 | 2464 | 276 |
| iVar2 | (unique, 0x100001d4, 4) | ? | — | 2188 | 2465 | 277 |
| iVar2 | (unique, 0x100001d8, 4) | ? | — | 2188 | 2466 | 278 |
| iVar2 | (unique, 0x100001dc, 4) | ? | — | 2189 | 2467 | 278 |
| iVar2 | (unique, 0x100001e0, 4) | ? | — | 2189 | 2468 | 279 |
| iVar2 | (unique, 0x100001e4, 4) | ? | — | 2189 | 2469 | 280 |
| iVar2 | (unique, 0x100001e8, 4) | ? | — | 2189 | 2470 | 281 |
| iVar2 | (unique, 0x100001ec, 4) | ? | — | 2190 | 2471 | 281 |
| iVar2 | (unique, 0x100001f0, 4) | ? | — | 2190 | 2472 | 282 |
| iVar2 | (unique, 0x100001f4, 4) | ? | — | 2190 | 2473 | 283 |
| iVar2 | (unique, 0x100001f8, 4) | ? | — | 2190 | 2474 | 284 |
| iVar2 | (unique, 0x100001fc, 4) | ? | — | 2191 | 2475 | 284 |
| iVar2 | (unique, 0x10000200, 4) | ? | — | 2191 | 2476 | 285 |
| iVar2 | (unique, 0x10000204, 4) | ? | — | 2191 | 2477 | 286 |
| iVar2 | (unique, 0x10000208, 4) | ? | — | 2191 | 2478 | 287 |
| iVar2 | (unique, 0x1000020c, 4) | ? | — | 2192 | 2479 | 287 |
| iVar2 | (unique, 0x10000210, 4) | ? | — | 2192 | 2480 | 288 |
| iVar2 | (unique, 0x10000214, 4) | ? | — | 2192 | 2481 | 289 |
| iVar2 | (unique, 0x10000218, 4) | ? | — | 2192 | 2482 | 290 |
| iVar2 | (unique, 0x10000230, 4) | ? | — | 2197 | 2488 | 291 |
| iVar2 | (unique, 0x10000234, 4) | ? | — | 2197 | 2489 | 292 |
| iVar2 | (unique, 0x10000238, 4) | ? | — | 2197 | 2490 | 293 |
| iVar2 | (unique, 0x10000248, 4) | ? | — | 2199 | 2494 | 295 |
| iVar2 | (unique, 0x1000024c, 4) | ? | — | 2199 | 2495 | 296 |
| iVar2 | (unique, 0x10000250, 4) | ? | — | 2199 | 2496 | 297 |
| iVar2 | (register, 0x4058, 4) | ? | — | 2194 | 2483 | 289 |
| iVar2 | (register, 0x4058, 4) | ? | — | 647 | 2485 | 1838 |
| iVar2 | (register, 0x4058, 4) | ? | — | 567 | 2194 | 1627 |
| iVar2 | (register, 0x4058, 4) | ? | — | 477 | 2481 | 2004 |
| iVar2 | (register, 0x4058, 4) | ? | — | 387 | 2477 | 2090 |
| iVar2 | (register, 0x4058, 4) | ? | — | 297 | 2473 | 2176 |
| iVar2 | (register, 0x4058, 4) | ? | — | 207 | 2469 | 2262 |
| iVar2 | (register, 0x4058, 4) | ? | — | 2193 | 2205 | 12 |
| iVar2 | (register, 0x4058, 4) | ? | — | 811 | 2493 | 1682 |
| iVar2 | (register, 0x4058, 4) | ? | — | 919 | 2199 | 1280 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 13 | 2423 | 2410 |
| uVar5 | (unique, 0x10000268, 4) | ? | — | 2245 | 2502 | 257 |
| uVar5 | (unique, 0x1000026c, 4) | ? | — | 2245 | 2503 | 258 |
| uVar5 | (unique, 0x10000270, 4) | ? | — | 2245 | 2504 | 259 |
| uVar5 | (unique, 0x10000280, 4) | ? | — | 2249 | 2508 | 259 |
| uVar5 | (unique, 0x10000284, 4) | ? | — | 2249 | 2509 | 260 |
| uVar5 | (unique, 0x10000288, 4) | ? | — | 2249 | 2510 | 261 |
| uVar5 | (register, 0x4060, 4) | ? | — | 2249 | 2507 | 258 |
| uVar5 | (register, 0x4060, 4) | ? | — | 2245 | 2501 | 256 |
| cdPosn | (register, 0x4000, 4) | ? | — | 82 | 2536 | 2454 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cdPosn | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cdPosn | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4060, 4) | 0x496304 | COPY@0x49630c, COPY@0x49632c |
| uVar4 | (register, 0x4060, 4) | 0x4962dc | MULTIEQUAL@0x496304, MULTIEQUAL@0x496304 |
| uVar4 | (register, 0x4060, 4) | 0x49635c | COPY@0x496364, COPY@0x496384 |
| iVar3 | (unique, 0x3b200, 4) | 0x496090 | INT_EQUAL@0x496188, INT_NOTEQUAL@0x496118, COPY@0x496198 |
| iVar3 | (unique, 0x3b200, 4) | 0x4960c4 | INT_SLESS@0x496134, INT_SLESS@0x4960e4, COPY@0x49613c |
| iVar3 | (unique, 0x3b200, 4) | 0x496158 | INT_SLESS@0x4961a0, INT_SLESS@0x496178, COPY@0x4961a8 |
| iVar3 | (unique, 0x3b200, 4) | 0x4961c4 | INT_SLESS@0x4961f8, INT_SLESS@0x4961e4, COPY@0x496200 |
| iVar3 | (unique, 0x3b200, 4) | 0x49621c | INT_SLESS@0x496250, INT_SLESS@0x49623c, COPY@0x496258 |
| iVar3 | (unique, 0x3b200, 4) | 0x496274 | INT_SLESSEQUAL@0x4962ac, INT_SLESSEQUAL@0x496294 |
| iVar3 | (unique, 0x3b200, 4) | 0x4962cc | INT_SLESSEQUAL@0x4962d4, INT_SLESSEQUAL@0x4962d8, COPY@0x4962d8 |
| iVar3 | (unique, 0x3b200, 4) | 0x496348 | INT_SLESSEQUAL@0x496354, COPY@0x496354 |
| iVar3 | (unique, 0x3b200, 4) | 0x4963a0 | INT_SLESSEQUAL@0x4963ac |
| iVar3 | (register, 0x4058, 4) | 0x496304 | COPY@0x49630c, INT_SLESSEQUAL@0x496328, COPY@0x49632c |
| iVar3 | (register, 0x4058, 4) | 0x4962dc | COPY@0x4962e4, INT_SLESS@0x4962fc, MULTIEQUAL@0x496304 |
| iVar3 | (register, 0x4058, 4) | 0x49635c | COPY@0x496364, INT_SLESSEQUAL@0x496380, COPY@0x496384 |
| iVar2 | (unique, 0x3b200, 4) | 0x4962f4 | INT_SLESS@0x4962fc, COPY@0x4962fc |
| iVar2 | (unique, 0x3b200, 4) | 0x49631c | INT_SLESSEQUAL@0x496328, COPY@0x496328 |
| iVar2 | (unique, 0x3b200, 4) | 0x496374 | INT_SLESSEQUAL@0x496380, COPY@0x496380 |
| iVar2 | (register, 0x4058, 4) | 0x496104 | COPY@0x496108 |
| iVar2 | (register, 0x4058, 4) | 0x4962c0 | INT_SLESSEQUAL@0x4962d4, INT_SLESSEQUAL@0x4962d8, COPY@0x4962d8 |
| iVar2 | (register, 0x4058, 4) | 0x49625c | INT_SLESSEQUAL@0x4962ac, INT_SLESSEQUAL@0x496294, MULTIEQUAL@0x496104, MULTIEQUAL@0x4962c0 |
| iVar2 | (register, 0x4058, 4) | 0x496204 | COPY@0x49620c, COPY@0x49622c, INT_SLESS@0x496250, INT_SLESS@0x49623c, COPY@0x49623c, MU... |
| iVar2 | (register, 0x4058, 4) | 0x4961ac | COPY@0x4961b4, COPY@0x4961d4, INT_SLESS@0x4961f8, INT_SLESS@0x4961e4, COPY@0x4961e4, MU... |
| iVar2 | (register, 0x4058, 4) | 0x496140 | COPY@0x496148, COPY@0x496168, INT_SLESS@0x4961a0, INT_SLESS@0x496178, COPY@0x496178, MU... |
| iVar2 | (register, 0x4058, 4) | 0x4960ac | COPY@0x4960b4, COPY@0x4960d4, INT_SLESS@0x496134, INT_SLESS@0x4960e4, COPY@0x4960e4, MU... |
| iVar2 | (register, 0x4058, 4) | 0x496330 | COPY@0x496338, INT_SLESSEQUAL@0x496354, COPY@0x496358 |
| iVar2 | (register, 0x4058, 4) | 0x496388 | INT_SLESSEQUAL@0x4963ac |
| uVar5 | (register, 0x4060, 4) | 0x496330 | COPY@0x496338, COPY@0x496358 |
| uVar5 | (register, 0x4060, 4) | 0x496388 | COPY@0x496390, COPY@0x4963ac |

### SSA Def-Use Graph

Nodes: 102 | Edges: 315

## Decompiler AST

Nodes: 840 | Edges: 839

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496018 | — |
| block_1 | BlockNode | B1 | 0x496038 | — |
| block_2 | BlockNode | B2 | 0x4963b8 | — |
| block_3 | BlockNode | B3 | 0x496050 | — |
| block_4 | BlockNode | B4 | 0x4960f4 | — |
| block_5 | BlockNode | B5 | 0x49606c | — |
| block_6 | BlockNode | B6 | 0x496084 | — |
| block_7 | BlockNode | B7 | 0x496090 | — |
| block_8 | BlockNode | B8 | 0x496090 | — |
| block_9 | BlockNode | B9 | 0x49609c | — |
| block_10 | BlockNode | B10 | 0x49610c | — |
| block_11 | BlockNode | B11 | 0x496188 | — |
| block_12 | BlockNode | B12 | 0x4960a8 | — |
| block_13 | BlockNode | B13 | 0x496118 | — |
| block_14 | BlockNode | B14 | 0x496124 | — |
| block_15 | BlockNode | B15 | 0x496190 | — |
| block_16 | BlockNode | B16 | 0x4960ac | — |
| block_17 | BlockNode | B17 | 0x4960b8 | — |
| block_18 | BlockNode | B18 | 0x4960c4 | — |
| block_19 | BlockNode | B19 | 0x4960c4 | — |
| block_20 | BlockNode | B20 | 0x4960d0 | — |
| block_21 | BlockNode | B21 | 0x4960d8 | — |
| block_22 | BlockNode | B22 | 0x496130 | — |
| block_23 | BlockNode | B23 | 0x4960e0 | — |
| block_24 | BlockNode | B24 | 0x4960e8 | — |
| block_25 | BlockNode | B25 | 0x496138 | — |
| block_26 | BlockNode | B26 | 0x496140 | — |
| block_27 | BlockNode | B27 | 0x49614c | — |
| block_28 | BlockNode | B28 | 0x496158 | — |
| block_29 | BlockNode | B29 | 0x496158 | — |
| block_30 | BlockNode | B30 | 0x496164 | — |
| block_31 | BlockNode | B31 | 0x49616c | — |
| block_32 | BlockNode | B32 | 0x49619c | — |
| block_33 | BlockNode | B33 | 0x496174 | — |
| block_34 | BlockNode | B34 | 0x49617c | — |
| block_35 | BlockNode | B35 | 0x4961a4 | — |
| block_36 | BlockNode | B36 | 0x4961ac | — |
| block_37 | BlockNode | B37 | 0x4961b8 | — |
| block_38 | BlockNode | B38 | 0x4961c4 | — |
| block_39 | BlockNode | B39 | 0x4961c4 | — |
| block_40 | BlockNode | B40 | 0x4961d0 | — |
| block_41 | BlockNode | B41 | 0x4961d8 | — |
| block_42 | BlockNode | B42 | 0x4961f4 | — |
| block_43 | BlockNode | B43 | 0x4961e0 | — |
| block_44 | BlockNode | B44 | 0x4961e8 | — |
| block_45 | BlockNode | B45 | 0x4961fc | — |
| block_46 | BlockNode | B46 | 0x496204 | — |
| block_47 | BlockNode | B47 | 0x496210 | — |
| block_48 | BlockNode | B48 | 0x49621c | — |
| block_49 | BlockNode | B49 | 0x49621c | — |
| block_50 | BlockNode | B50 | 0x496228 | — |
| block_51 | BlockNode | B51 | 0x496230 | — |
| block_52 | BlockNode | B52 | 0x49624c | — |
| block_53 | BlockNode | B53 | 0x496238 | — |
| block_54 | BlockNode | B54 | 0x496240 | — |
| block_55 | BlockNode | B55 | 0x496254 | — |
| block_56 | BlockNode | B56 | 0x49625c | — |
| block_57 | BlockNode | B57 | 0x496268 | — |
| block_58 | BlockNode | B58 | 0x496274 | — |
| block_59 | BlockNode | B59 | 0x496274 | — |
| block_60 | BlockNode | B60 | 0x496280 | — |
| block_61 | BlockNode | B61 | 0x496288 | — |
| block_62 | BlockNode | B62 | 0x4962a8 | — |
| block_63 | BlockNode | B63 | 0x496290 | — |
| block_64 | BlockNode | B64 | 0x496298 | — |
| block_65 | BlockNode | B65 | 0x4962b0 | — |
| block_66 | BlockNode | B66 | 0x4962b8 | — |
| block_67 | BlockNode | B67 | 0x496104 | — |
| block_68 | BlockNode | B68 | 0x4962c0 | — |
| block_69 | BlockNode | B69 | 0x4962cc | — |
| block_70 | BlockNode | B70 | 0x4962cc | — |
| block_71 | BlockNode | B71 | 0x4962d8 | — |
| block_72 | BlockNode | B72 | 0x4962dc | — |
| block_73 | BlockNode | B73 | 0x4962e8 | — |
| block_74 | BlockNode | B74 | 0x4962f4 | — |
| block_75 | BlockNode | B75 | 0x4962f4 | — |
| block_76 | BlockNode | B76 | 0x4962fc | — |
| block_77 | BlockNode | B77 | 0x496304 | — |
| block_78 | BlockNode | B78 | 0x496310 | — |
| block_79 | BlockNode | B79 | 0x49631c | — |
| block_80 | BlockNode | B80 | 0x49631c | — |
| block_81 | BlockNode | B81 | 0x496328 | — |
| block_82 | BlockNode | B82 | 0x496330 | — |
| block_83 | BlockNode | B83 | 0x49633c | — |
| block_84 | BlockNode | B84 | 0x496348 | — |
| block_85 | BlockNode | B85 | 0x496348 | — |
| block_86 | BlockNode | B86 | 0x496354 | — |
| block_87 | BlockNode | B87 | 0x49635c | — |
| block_88 | BlockNode | B88 | 0x496368 | — |
| block_89 | BlockNode | B89 | 0x496374 | — |
| block_90 | BlockNode | B90 | 0x496374 | — |
| block_91 | BlockNode | B91 | 0x496380 | — |
| block_92 | BlockNode | B92 | 0x496388 | — |
| block_93 | BlockNode | B93 | 0x496394 | — |
| block_94 | BlockNode | B94 | 0x4963a0 | — |
| block_95 | BlockNode | B95 | 0x4963a0 | — |
| block_96 | BlockNode | B96 | 0x4963ac | — |
| block_97 | BlockNode | B97 | 0x4962a0 | — |
| block_98 | BlockNode | B98 | 0x4963b0 | — |
| stmt_0 | StmtNode | assignment | 0x496024 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa729b0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x49602c | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49602c | 2 |
| expr_5 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xa72974, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49602c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x496030 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x1000028c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x496030 | 5 |
| expr_11 | ExprNode | (unique, 0x1000028c, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x496034 | 6 |
| expr_13 | ExprNode | None (ram, 0x496050, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x496044 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa729ac, 4), (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x496048 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x10000290, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x496048 | 9 |
| expr_19 | ExprNode | (unique, 0x10000290, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x49604c | 10 |
| expr_21 | ExprNode | None (ram, 0x4963b8, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x496068 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc12cc, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x496068 | 12 |
| expr_25 | ExprNode | None (ram, 0x4960f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x496078 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xa72974, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x496080 | 14 |
| expr_29 | ExprNode | None (ram, 0x4960a4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x496084 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa72974, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x496088 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x10000294, 4), (ram, 0xa72974, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x496088 | 17 |
| expr_35 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa72974, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x496088 | 18 |
| expr_37 | ExprNode | (unique, 0x10000294, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49608c | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x496090 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x496090 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001bc, 4), (unique, 0x100001c0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x496090 | 22 |
| expr_45 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x496090 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x7b600, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x496098 | 24 |
| expr_49 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000298, 4), (ram, 0xcc12d0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x496098 | 25 |
| expr_51 | ExprNode | None (ram, 0x49610c, 1), (unique, 0x2000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x496098 | 26 |
| expr_53 | ExprNode | (unique, 0x10000298, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4960a0 | 27 |
| expr_55 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (ram, 0xa72974, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4960a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x49610c, 1), (unique, 0x2000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4960a8 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4960a8 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4960a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100001cc, 4) (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4960ac | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (uniq... | — | — |
| stmt_66 | StmtNode | assignment | 0x4960ac | 33 |
| expr_67 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x4960b0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xa72978, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4960b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x496140, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4960b4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001dc, 4) (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4960b8 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa72978, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4960bc | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x100002a0, 4), (ram, 0xa72978, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4960bc | 39 |
| expr_79 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa72978, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4960bc | 40 |
| expr_81 | ExprNode | (unique, 0x100002a0, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4960c0 | 41 |
| expr_83 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4960c4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4960c4 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001ac, 4), (unique, 0x100001b0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4960c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x79a00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4960c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x7b600, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4960cc | 46 |
| expr_93 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (unique, 0x100002a4, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4960cc | 47 |
| expr_95 | ExprNode | None (ram, 0x4960d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4960cc | 48 |
| expr_97 | ExprNode | (unique, 0x100002a4, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4960d4 | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (ram, 0xa72978, 4), (ram, 0xcc12d0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4960d4 | 50 |
| expr_101 | ExprNode | None (ram, 0x496140, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4960d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e0, 4) (register, 0x4058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4960d8 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (unique, 0x100002a8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4960d8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a8, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4960dc | 54 |
| expr_109 | ExprNode | None (ram, 0x496130, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4960e4 | 55 |
| expr_111 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4960e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x496140, 1), (unique, 0x2200, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4960e4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e4, 4) (register, 0x4058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4960e8 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (ram, 0xa72978, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4960ec | 59 |
| expr_119 | ExprNode | None (ram, 0x496138, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4960f8 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4960fc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xa72974, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x496100 | 62 |
| expr_125 | ExprNode | None (ram, 0x4962c0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x496104 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x496104 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x496108 | 65 |
| expr_131 | ExprNode | None (ram, 0x4962dc, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x496108 | 66 |
| expr_133 | ExprNode | (unique, 0x1000021c, 4) (register, 0x4058, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49610c | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49610c | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x496110 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (unique, 0x1000029c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x496110 | 70 |
| expr_141 | ExprNode | (unique, 0x1000029c, 4) (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x496114 | 71 |
| expr_143 | ExprNode | None (ram, 0x496188, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x496118 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49611c | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x496120 | 74 |
| expr_149 | ExprNode | None (ram, 0x4960ac, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x496120 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x59b00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x496124 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (ram, 0xa72974, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x496128 | 77 |
| expr_155 | ExprNode | None (ram, 0x496190, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x496128 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d8, 4) (register, 0x4058, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x496134 | 79 |
| expr_159 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x496134 | 80 |
| expr_161 | ExprNode | None (ram, 0x496140, 1), (unique, 0x2200, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x496138 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49613c | 82 |
| expr_165 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x496140 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 4) (unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (uniq... | — | — |
| stmt_168 | StmtNode | assignment | 0x496140 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x496144 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (ram, 0xa7297c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x496148 | 86 |
| expr_173 | ExprNode | None (ram, 0x4961ac, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x496148 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ec, 4) (register, 0x4058, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49614c | 88 |
| expr_177 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa7297c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x496150 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (unique, 0x100002ac, 4), (ram, 0xa7297c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x496150 | 90 |
| expr_181 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa7297c, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x496150 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ac, 4) (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x496154 | 92 |
| expr_185 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x496158 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x496158 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000019c, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x496158 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x496158 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x7b600, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x496160 | 97 |
| expr_195 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (unique, 0x100002b0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x496160 | 98 |
| expr_197 | ExprNode | None (ram, 0x49616c, 1), (unique, 0x2000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x496160 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b0, 4) (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496168 | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (ram, 0xa7297c, 4), (ram, 0xcc12d0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x496168 | 101 |
| expr_203 | ExprNode | None (ram, 0x4961ac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x496168 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f0, 4) (register, 0x4058, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49616c | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (unique, 0x100002b4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49616c | 104 |
| expr_209 | ExprNode | (unique, 0x100002b4, 4) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x496170 | 105 |
| expr_211 | ExprNode | None (ram, 0x49619c, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x496178 | 106 |
| expr_213 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x496178 | 107 |
| expr_215 | ExprNode | None (ram, 0x4961ac, 1), (unique, 0x2200, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x496178 | 108 |
| expr_217 | ExprNode | (unique, 0x100001f4, 4) (register, 0x4058, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49617c | 109 |
| expr_219 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (ram, 0xa7297c, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x496180 | 110 |
| expr_221 | ExprNode | None (ram, 0x4961a4, 1), (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x496188 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x49618c | 112 |
| expr_225 | ExprNode | None (ram, 0x4960a8, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x496190 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x496198 | 114 |
| expr_229 | ExprNode | None (ram, 0x4960ac, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x496198 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4961a0 | 116 |
| expr_233 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4961a0 | 117 |
| expr_235 | ExprNode | None (ram, 0x4961ac, 1), (unique, 0x2200, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4961a4 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 4) (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4961a8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4961ac | 120 |
| expr_241 | ExprNode | (register, 0x4058, 4) (unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x4961ac | 121 |
| expr_243 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x4961b0 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (ram, 0xa72980, 4), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4961b4 | 123 |
| expr_247 | ExprNode | None (ram, 0x496204, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4961b4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001fc, 4) (register, 0x4058, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4961b8 | 125 |
| expr_251 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa72980, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4961bc | 126 |
| expr_253 | ExprNode | (register, 0x105, 1) (unique, 0x100002b8, 4), (ram, 0xa72980, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4961bc | 127 |
| expr_255 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa72980, 4), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4961bc | 128 |
| expr_257 | ExprNode | (unique, 0x100002b8, 4) (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4961c0 | 129 |
| expr_259 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4961c4 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4961c4 | 131 |
| expr_263 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018c, 4), (unique, 0x10000190, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4961c4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4961c4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000190, 4) (unique, 0x7b600, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4961cc | 134 |
| expr_269 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (unique, 0x100002bc, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4961cc | 135 |
| expr_271 | ExprNode | None (ram, 0x4961d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4961cc | 136 |
| expr_273 | ExprNode | (unique, 0x100002bc, 4) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4961d4 | 137 |
| expr_275 | ExprNode | (unique, 0x1d00, 1) (ram, 0xa72980, 4), (ram, 0xcc12d0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x4961d4 | 138 |
| expr_277 | ExprNode | None (ram, 0x496204, 1), (unique, 0x1d00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4961d4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000200, 4) (register, 0x4058, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4961d8 | 140 |
| expr_281 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (unique, 0x100002c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4961d8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c0, 4) (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4961dc | 142 |
| expr_285 | ExprNode | None (ram, 0x4961f4, 1), (register, 0x105, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4961e4 | 143 |
| expr_287 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4961e4 | 144 |
| expr_289 | ExprNode | None (ram, 0x496204, 1), (unique, 0x2200, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4961e4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000204, 4) (register, 0x4058, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4961e8 | 146 |
| expr_293 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (ram, 0xa72980, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4961ec | 147 |
| expr_295 | ExprNode | None (ram, 0x4961fc, 1), (register, 0x105, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4961f8 | 148 |
| expr_297 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4961f8 | 149 |
| expr_299 | ExprNode | None (ram, 0x496204, 1), (unique, 0x2200, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4961fc | 150 |
| expr_301 | ExprNode | (register, 0x4060, 4) (const, 0x3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x496200 | 151 |
| expr_303 | ExprNode | (unique, 0x10000208, 4) (unique, 0x3b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x496204 | 152 |
| expr_305 | ExprNode | (register, 0x4058, 4) (unique, 0x100001fc, 4), (unique, 0x10000200, 4), (uniq... | — | — |
| stmt_306 | StmtNode | assignment | 0x496204 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_308 | StmtNode | assignment | 0x496208 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (ram, 0xa72984, 4), (const, 0xffffffff, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x49620c | 155 |
| expr_311 | ExprNode | None (ram, 0x49625c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x49620c | 156 |
| expr_313 | ExprNode | (unique, 0x1000020c, 4) (register, 0x4058, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x496210 | 157 |
| expr_315 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa72984, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x496214 | 158 |
| expr_317 | ExprNode | (register, 0x105, 1) (unique, 0x100002c4, 4), (ram, 0xa72984, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x496214 | 159 |
| expr_319 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa72984, 4), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x496214 | 160 |
| expr_321 | ExprNode | (unique, 0x100002c4, 4) (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x496218 | 161 |
| expr_323 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x49621c | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x49621c | 163 |
| expr_327 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49621c | 164 |
| expr_329 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49621c | 165 |
| expr_331 | ExprNode | (unique, 0x10000180, 4) (unique, 0x7b600, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x496224 | 166 |
| expr_333 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (unique, 0x100002c8, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x496224 | 167 |
| expr_335 | ExprNode | None (ram, 0x496230, 1), (unique, 0x2000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x496224 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c8, 4) (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49622c | 169 |
| expr_339 | ExprNode | (unique, 0x1d00, 1) (ram, 0xa72984, 4), (ram, 0xcc12d0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x49622c | 170 |
| expr_341 | ExprNode | None (ram, 0x49625c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x49622c | 171 |
| expr_343 | ExprNode | (unique, 0x10000210, 4) (register, 0x4058, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x496230 | 172 |
| expr_345 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (unique, 0x100002cc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x496230 | 173 |
| expr_347 | ExprNode | (unique, 0x100002cc, 4) (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x496234 | 174 |
| expr_349 | ExprNode | None (ram, 0x49624c, 1), (register, 0x105, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x49623c | 175 |
| expr_351 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x49623c | 176 |
| expr_353 | ExprNode | None (ram, 0x49625c, 1), (unique, 0x2200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x49623c | 177 |
| expr_355 | ExprNode | (unique, 0x10000214, 4) (register, 0x4058, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x496240 | 178 |
| expr_357 | ExprNode | (register, 0x105, 1) (ram, 0xcc12d0, 4), (ram, 0xa72984, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x496244 | 179 |
| expr_359 | ExprNode | None (ram, 0x496254, 1), (register, 0x105, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x496250 | 180 |
| expr_361 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x496250 | 181 |
| expr_363 | ExprNode | None (ram, 0x49625c, 1), (unique, 0x2200, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x496254 | 182 |
| expr_365 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x496258 | 183 |
| expr_367 | ExprNode | (unique, 0x10000218, 4) (unique, 0x3b200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49625c | 184 |
| expr_369 | ExprNode | (register, 0x4058, 4) (unique, 0x1000020c, 4), (unique, 0x10000210, 4), (uniq... | — | — |
| stmt_370 | StmtNode | assignment | 0x49625c | 185 |
| expr_371 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x496260 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (ram, 0xa72988, 4), (const, 0xffffffff, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x496264 | 187 |
| expr_375 | ExprNode | None (ram, 0x4962b0, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x496268 | 188 |
| expr_377 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0xa72988, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49626c | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x100002d0, 4), (ram, 0xa72988, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49626c | 190 |
| expr_381 | ExprNode | (unique, 0x7b600, 4) (ram, 0xa72988, 4), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49626c | 191 |
| expr_383 | ExprNode | (unique, 0x100002d0, 4) (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x496270 | 192 |
| expr_385 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x496274 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x496274 | 194 |
| expr_389 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x496274 | 195 |
| expr_391 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x496274 | 196 |
| expr_393 | ExprNode | (unique, 0x10000170, 4) (unique, 0x7b600, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49627c | 197 |
| expr_395 | ExprNode | (unique, 0x2000, 1) (ram, 0xcc12d0, 4), (unique, 0x100002d4, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x49627c | 198 |
| expr_397 | ExprNode | None (ram, 0x496288, 1), (unique, 0x2000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49627c | 199 |
| expr_399 | ExprNode | (unique, 0x100002d4, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496024 | (register, 0x4040, 8) = int_zext((ram, 0xa729b0, 4)) | (register, 0x4040, 8) | (ram, 0xa729b0, 4) | inferred |
| 1 | 0x49602c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x49602c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xa72974, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xa72974, 8) | inferred |
| 3 | 0x49602c | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 4 | 0x496030 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x1000028c, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x1000028c, 4) | inferred |
| 5 | 0x496030 | (unique, 0x1000028c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000028c, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x496034 | if ((register, 0x105, 1)) goto (ram, 0x496050, 1) |  | (ram, 0x496050, 1), (register, 0x105, 1) | inferred |
| 7 | 0x496044 | (unique, 0x23d00, 4) = (ram, 0xa729ac, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (ram, 0xa729ac, 4), (unique, 0x49a00, 4) | exact |
| 8 | 0x496048 | (register, 0x105, 1) = int_lessequal((unique, 0x10000290, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x10000290, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x496048 | (unique, 0x10000290, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000290, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x49604c | if ((register, 0x105, 1)) goto (ram, 0x4963b8, 1) |  | (ram, 0x4963b8, 1), (register, 0x105, 1) | inferred |
| 11 | 0x496068 | (unique, 0x31500, 1) = int_equal((ram, 0xcc12cc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc12cc, 4), (const, 0x0, 4) | inferred |
| 12 | 0x496068 | if ((unique, 0x31500, 1)) goto (ram, 0x4960f4, 1) |  | (ram, 0x4960f4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x496078 | (register, 0x108, 1) = int_equal((ram, 0xa72974, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72974, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x496080 | if ((register, 0x108, 1)) goto (ram, 0x4960a4, 1) |  | (ram, 0x4960a4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x496084 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72974, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72974, 4) | exact |
| 16 | 0x496088 | (register, 0x105, 1) = int_lessequal((unique, 0x10000294, 4), (ram, 0xa72974, 4)) | (register, 0x105, 1) | (unique, 0x10000294, 4), (ram, 0xa72974, 4) | inferred |
| 17 | 0x496088 | (unique, 0x7b600, 4) = (ram, 0xa72974, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72974, 4), (register, 0x4000, 4) | exact |
| 18 | 0x496088 | (unique, 0x10000294, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000294, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x49608c | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 20 | 0x496090 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 21 | 0x496090 | (unique, 0x3b200, 4) = phi((unique, 0x100001bc, 4), (unique, 0x100001c0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001bc, 4), (unique, 0x100001c0, 4) | inferred |
| 22 | 0x496090 | (unique, 0x100001bc, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001bc, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x496090 | (unique, 0x100001c0, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001c0, 4) | (unique, 0x7b600, 4) | inferred |
| 24 | 0x496098 | (unique, 0x2000, 1) = int_less((unique, 0x10000298, 4), (ram, 0xcc12d0, 4)) | (unique, 0x2000, 1) | (unique, 0x10000298, 4), (ram, 0xcc12d0, 4) | inferred |
| 25 | 0x496098 | if ((unique, 0x2000, 1)) goto (ram, 0x49610c, 1) |  | (ram, 0x49610c, 1), (unique, 0x2000, 1) | inferred |
| 26 | 0x496098 | (unique, 0x10000298, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000298, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x4960a0 | (unique, 0x2000, 1) = int_less((ram, 0xcc12d0, 4), (ram, 0xa72974, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (ram, 0xa72974, 4) | inferred |
| 28 | 0x4960a0 | if ((unique, 0x2000, 1)) goto (ram, 0x49610c, 1) |  | (ram, 0x49610c, 1), (unique, 0x2000, 1) | inferred |
| 29 | 0x4960a8 | (register, 0x4058, 4) = copy((const, 0x7fffffff, 4)) | (register, 0x4058, 4) | (const, 0x7fffffff, 4) | inferred |
| 30 | 0x4960a8 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x4960a8 | (unique, 0x100001cc, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001cc, 4) | (register, 0x4058, 4) | inferred |
| 32 | 0x4960ac | (register, 0x4058, 4) = phi((unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (unique, 0x100001d4, 4), (unique, 0x100001d8, 4)) | (register, 0x4058, 4) | (unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (unique, 0x100001... | inferred |
| 33 | 0x4960ac | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 34 | 0x4960b0 | (register, 0x108, 1) = int_notequal((ram, 0xa72978, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72978, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4960b4 | if ((register, 0x108, 1)) goto (ram, 0x496140, 1) |  | (ram, 0x496140, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4960b4 | (unique, 0x100001dc, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001dc, 4) | (register, 0x4058, 4) | inferred |
| 37 | 0x4960b8 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72978, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72978, 4) | exact |
| 38 | 0x4960bc | (register, 0x105, 1) = int_lessequal((unique, 0x100002a0, 4), (ram, 0xa72978, 4)) | (register, 0x105, 1) | (unique, 0x100002a0, 4), (ram, 0xa72978, 4) | inferred |
| 39 | 0x4960bc | (unique, 0x7b600, 4) = (ram, 0xa72978, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72978, 4), (register, 0x4000, 4) | exact |
| 40 | 0x4960bc | (unique, 0x100002a0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002a0, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x4960c0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 42 | 0x4960c4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x4960c4 | (unique, 0x3b200, 4) = phi((unique, 0x100001ac, 4), (unique, 0x100001b0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001ac, 4), (unique, 0x100001b0, 4) | inferred |
| 44 | 0x4960c4 | (unique, 0x100001ac, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001ac, 4) | (unique, 0x79a00, 4) | inferred |
| 45 | 0x4960c4 | (unique, 0x100001b0, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001b0, 4) | (unique, 0x7b600, 4) | inferred |
| 46 | 0x4960cc | (unique, 0x2000, 1) = int_lessequal((ram, 0xcc12d0, 4), (unique, 0x100002a4, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002a4, 4) | inferred |
| 47 | 0x4960cc | if ((unique, 0x2000, 1)) goto (ram, 0x4960d8, 1) |  | (ram, 0x4960d8, 1), (unique, 0x2000, 1) | inferred |
| 48 | 0x4960cc | (unique, 0x100002a4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002a4, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x4960d4 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa72978, 4), (ram, 0xcc12d0, 4)) | (unique, 0x1d00, 1) | (ram, 0xa72978, 4), (ram, 0xcc12d0, 4) | inferred |
| 50 | 0x4960d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x496140, 1) |  | (ram, 0x496140, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x4960d4 | (unique, 0x100001e0, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001e0, 4) | (register, 0x4058, 4) | inferred |
| 52 | 0x4960d8 | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x100002a8, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002a8, 4) | inferred |
| 53 | 0x4960d8 | (unique, 0x100002a8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002a8, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x4960dc | if ((register, 0x105, 1)) goto (ram, 0x496130, 1) |  | (ram, 0x496130, 1), (register, 0x105, 1) | inferred |
| 55 | 0x4960e4 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 56 | 0x4960e4 | if ((unique, 0x2200, 1)) goto (ram, 0x496140, 1) |  | (ram, 0x496140, 1), (unique, 0x2200, 1) | inferred |
| 57 | 0x4960e4 | (unique, 0x100001e4, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001e4, 4) | (register, 0x4058, 4) | inferred |
| 58 | 0x4960e8 | (register, 0x105, 1) = int_lessequal((ram, 0xcc12d0, 4), (ram, 0xa72978, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (ram, 0xa72978, 4) | inferred |
| 59 | 0x4960ec | if ((register, 0x105, 1)) goto (ram, 0x496138, 1) |  | (ram, 0x496138, 1), (register, 0x105, 1) | inferred |
| 60 | 0x4960f8 | (register, 0x4058, 4) = copy((const, 0x7fffffff, 4)) | (register, 0x4058, 4) | (const, 0x7fffffff, 4) | inferred |
| 61 | 0x4960fc | (register, 0x108, 1) = int_notequal((ram, 0xa72974, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72974, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x496100 | if ((register, 0x108, 1)) goto (ram, 0x4962c0, 1) |  | (ram, 0x4962c0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x496104 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 64 | 0x496104 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 65 | 0x496108 | branch((ram, 0x4962dc, 1)) |  | (ram, 0x4962dc, 1) | inferred |
| 66 | 0x496108 | (unique, 0x1000021c, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000021c, 4) | (register, 0x4058, 4) | inferred |
| 67 | 0x49610c | (unique, 0x59b00, 4) = copy((const, 0x7fffffff, 4)) | (unique, 0x59b00, 4) | (const, 0x7fffffff, 4) | inferred |
| 68 | 0x49610c | (register, 0x4058, 4) = copy((const, 0x7fffffff, 4)) | (register, 0x4058, 4) | (const, 0x7fffffff, 4) | inferred |
| 69 | 0x496110 | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x1000029c, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x1000029c, 4) | inferred |
| 70 | 0x496110 | (unique, 0x1000029c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000029c, 4) | (register, 0x4000, 4) | inferred |
| 71 | 0x496114 | if ((register, 0x105, 1)) goto (ram, 0x496188, 1) |  | (ram, 0x496188, 1), (register, 0x105, 1) | inferred |
| 72 | 0x496118 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x7fffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x7fffffff, 4) | inferred |
| 73 | 0x49611c | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 74 | 0x496120 | if ((register, 0x108, 1)) goto (ram, 0x4960ac, 1) |  | (ram, 0x4960ac, 1), (register, 0x108, 1) | inferred |
| 75 | 0x496120 | (unique, 0x100001d0, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100001d0, 4) | (unique, 0x59b00, 4) | inferred |
| 76 | 0x496124 | (register, 0x105, 1) = int_lessequal((ram, 0xcc12d0, 4), (ram, 0xa72974, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (ram, 0xa72974, 4) | inferred |
| 77 | 0x496128 | if ((register, 0x105, 1)) goto (ram, 0x496190, 1) |  | (ram, 0x496190, 1), (register, 0x105, 1) | inferred |
| 78 | 0x496128 | (unique, 0x100001d8, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001d8, 4) | (register, 0x4058, 4) | inferred |
| 79 | 0x496134 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 80 | 0x496134 | if ((unique, 0x2200, 1)) goto (ram, 0x496140, 1) |  | (ram, 0x496140, 1), (unique, 0x2200, 1) | inferred |
| 81 | 0x496138 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 82 | 0x49613c | (unique, 0x100001e8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001e8, 4) | (unique, 0x3b200, 4) | inferred |
| 83 | 0x496140 | (register, 0x4058, 4) = phi((unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001e4, 4), (unique, 0x100001e8, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001... | inferred |
| 84 | 0x496140 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 85 | 0x496144 | (register, 0x108, 1) = int_notequal((ram, 0xa7297c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa7297c, 4), (const, 0xffffffff, 4) | inferred |
| 86 | 0x496148 | if ((register, 0x108, 1)) goto (ram, 0x4961ac, 1) |  | (ram, 0x4961ac, 1), (register, 0x108, 1) | inferred |
| 87 | 0x496148 | (unique, 0x100001ec, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001ec, 4) | (register, 0x4058, 4) | inferred |
| 88 | 0x49614c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa7297c, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa7297c, 4) | exact |
| 89 | 0x496150 | (register, 0x105, 1) = int_lessequal((unique, 0x100002ac, 4), (ram, 0xa7297c, 4)) | (register, 0x105, 1) | (unique, 0x100002ac, 4), (ram, 0xa7297c, 4) | inferred |
| 90 | 0x496150 | (unique, 0x7b600, 4) = (ram, 0xa7297c, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa7297c, 4), (register, 0x4000, 4) | exact |
| 91 | 0x496150 | (unique, 0x100002ac, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002ac, 4) | (register, 0x4000, 4) | inferred |
| 92 | 0x496154 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 93 | 0x496158 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 94 | 0x496158 | (unique, 0x3b200, 4) = phi((unique, 0x1000019c, 4), (unique, 0x100001a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000019c, 4), (unique, 0x100001a0, 4) | inferred |
| 95 | 0x496158 | (unique, 0x1000019c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000019c, 4) | (unique, 0x79a00, 4) | inferred |
| 96 | 0x496158 | (unique, 0x100001a0, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001a0, 4) | (unique, 0x7b600, 4) | inferred |
| 97 | 0x496160 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcc12d0, 4), (unique, 0x100002b0, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002b0, 4) | inferred |
| 98 | 0x496160 | if ((unique, 0x2000, 1)) goto (ram, 0x49616c, 1) |  | (ram, 0x49616c, 1), (unique, 0x2000, 1) | inferred |
| 99 | 0x496160 | (unique, 0x100002b0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002b0, 4) | (register, 0x4000, 4) | inferred |
| 100 | 0x496168 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa7297c, 4), (ram, 0xcc12d0, 4)) | (unique, 0x1d00, 1) | (ram, 0xa7297c, 4), (ram, 0xcc12d0, 4) | inferred |
| 101 | 0x496168 | if ((unique, 0x1d00, 1)) goto (ram, 0x4961ac, 1) |  | (ram, 0x4961ac, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x496168 | (unique, 0x100001f0, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001f0, 4) | (register, 0x4058, 4) | inferred |
| 103 | 0x49616c | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x100002b4, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002b4, 4) | inferred |
| 104 | 0x49616c | (unique, 0x100002b4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002b4, 4) | (register, 0x4000, 4) | inferred |
| 105 | 0x496170 | if ((register, 0x105, 1)) goto (ram, 0x49619c, 1) |  | (ram, 0x49619c, 1), (register, 0x105, 1) | inferred |
| 106 | 0x496178 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 107 | 0x496178 | if ((unique, 0x2200, 1)) goto (ram, 0x4961ac, 1) |  | (ram, 0x4961ac, 1), (unique, 0x2200, 1) | inferred |
| 108 | 0x496178 | (unique, 0x100001f4, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001f4, 4) | (register, 0x4058, 4) | inferred |
| 109 | 0x49617c | (register, 0x105, 1) = int_lessequal((ram, 0xcc12d0, 4), (ram, 0xa7297c, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (ram, 0xa7297c, 4) | inferred |
| 110 | 0x496180 | if ((register, 0x105, 1)) goto (ram, 0x4961a4, 1) |  | (ram, 0x4961a4, 1), (register, 0x105, 1) | inferred |
| 111 | 0x496188 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x7fffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x7fffffff, 4) | inferred |
| 112 | 0x49618c | if ((register, 0x108, 1)) goto (ram, 0x4960a8, 1) |  | (ram, 0x4960a8, 1), (register, 0x108, 1) | inferred |
| 113 | 0x496190 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x496198 | branch((ram, 0x4960ac, 1)) |  | (ram, 0x4960ac, 1) | inferred |
| 115 | 0x496198 | (unique, 0x100001d4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001d4, 4) | (unique, 0x3b200, 4) | inferred |
| 116 | 0x4961a0 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 117 | 0x4961a0 | if ((unique, 0x2200, 1)) goto (ram, 0x4961ac, 1) |  | (ram, 0x4961ac, 1), (unique, 0x2200, 1) | inferred |
| 118 | 0x4961a4 | (register, 0x4060, 4) = copy((const, 0x2, 4)) | (register, 0x4060, 4) | (const, 0x2, 4) | inferred |
| 119 | 0x4961a8 | (unique, 0x100001f8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001f8, 4) | (unique, 0x3b200, 4) | inferred |
| 120 | 0x4961ac | (register, 0x4058, 4) = phi((unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (unique, 0x100001f4, 4), (unique, 0x100001f8, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100001ec, 4), (unique, 0x100001f0, 4), (unique, 0x100001... | inferred |
| 121 | 0x4961ac | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 122 | 0x4961b0 | (register, 0x108, 1) = int_notequal((ram, 0xa72980, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72980, 4), (const, 0xffffffff, 4) | inferred |
| 123 | 0x4961b4 | if ((register, 0x108, 1)) goto (ram, 0x496204, 1) |  | (ram, 0x496204, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4961b4 | (unique, 0x100001fc, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001fc, 4) | (register, 0x4058, 4) | inferred |
| 125 | 0x4961b8 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72980, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72980, 4) | exact |
| 126 | 0x4961bc | (register, 0x105, 1) = int_lessequal((unique, 0x100002b8, 4), (ram, 0xa72980, 4)) | (register, 0x105, 1) | (unique, 0x100002b8, 4), (ram, 0xa72980, 4) | inferred |
| 127 | 0x4961bc | (unique, 0x7b600, 4) = (ram, 0xa72980, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72980, 4), (register, 0x4000, 4) | exact |
| 128 | 0x4961bc | (unique, 0x100002b8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002b8, 4) | (register, 0x4000, 4) | inferred |
| 129 | 0x4961c0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 130 | 0x4961c4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 131 | 0x4961c4 | (unique, 0x3b200, 4) = phi((unique, 0x1000018c, 4), (unique, 0x10000190, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018c, 4), (unique, 0x10000190, 4) | inferred |
| 132 | 0x4961c4 | (unique, 0x1000018c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000018c, 4) | (unique, 0x79a00, 4) | inferred |
| 133 | 0x4961c4 | (unique, 0x10000190, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000190, 4) | (unique, 0x7b600, 4) | inferred |
| 134 | 0x4961cc | (unique, 0x2000, 1) = int_lessequal((ram, 0xcc12d0, 4), (unique, 0x100002bc, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002bc, 4) | inferred |
| 135 | 0x4961cc | if ((unique, 0x2000, 1)) goto (ram, 0x4961d8, 1) |  | (ram, 0x4961d8, 1), (unique, 0x2000, 1) | inferred |
| 136 | 0x4961cc | (unique, 0x100002bc, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002bc, 4) | (register, 0x4000, 4) | inferred |
| 137 | 0x4961d4 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa72980, 4), (ram, 0xcc12d0, 4)) | (unique, 0x1d00, 1) | (ram, 0xa72980, 4), (ram, 0xcc12d0, 4) | inferred |
| 138 | 0x4961d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x496204, 1) |  | (ram, 0x496204, 1), (unique, 0x1d00, 1) | inferred |
| 139 | 0x4961d4 | (unique, 0x10000200, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000200, 4) | (register, 0x4058, 4) | inferred |
| 140 | 0x4961d8 | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x100002c0, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002c0, 4) | inferred |
| 141 | 0x4961d8 | (unique, 0x100002c0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c0, 4) | (register, 0x4000, 4) | inferred |
| 142 | 0x4961dc | if ((register, 0x105, 1)) goto (ram, 0x4961f4, 1) |  | (ram, 0x4961f4, 1), (register, 0x105, 1) | inferred |
| 143 | 0x4961e4 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 144 | 0x4961e4 | if ((unique, 0x2200, 1)) goto (ram, 0x496204, 1) |  | (ram, 0x496204, 1), (unique, 0x2200, 1) | inferred |
| 145 | 0x4961e4 | (unique, 0x10000204, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000204, 4) | (register, 0x4058, 4) | inferred |
| 146 | 0x4961e8 | (register, 0x105, 1) = int_lessequal((ram, 0xcc12d0, 4), (ram, 0xa72980, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (ram, 0xa72980, 4) | inferred |
| 147 | 0x4961ec | if ((register, 0x105, 1)) goto (ram, 0x4961fc, 1) |  | (ram, 0x4961fc, 1), (register, 0x105, 1) | inferred |
| 148 | 0x4961f8 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 149 | 0x4961f8 | if ((unique, 0x2200, 1)) goto (ram, 0x496204, 1) |  | (ram, 0x496204, 1), (unique, 0x2200, 1) | inferred |
| 150 | 0x4961fc | (register, 0x4060, 4) = copy((const, 0x3, 4)) | (register, 0x4060, 4) | (const, 0x3, 4) | inferred |
| 151 | 0x496200 | (unique, 0x10000208, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000208, 4) | (unique, 0x3b200, 4) | inferred |
| 152 | 0x496204 | (register, 0x4058, 4) = phi((unique, 0x100001fc, 4), (unique, 0x10000200, 4), (unique, 0x10000204, 4), (unique, 0x10000208, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100001fc, 4), (unique, 0x10000200, 4), (unique, 0x100002... | inferred |
| 153 | 0x496204 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 154 | 0x496208 | (register, 0x108, 1) = int_notequal((ram, 0xa72984, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72984, 4), (const, 0xffffffff, 4) | inferred |
| 155 | 0x49620c | if ((register, 0x108, 1)) goto (ram, 0x49625c, 1) |  | (ram, 0x49625c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x49620c | (unique, 0x1000020c, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000020c, 4) | (register, 0x4058, 4) | inferred |
| 157 | 0x496210 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72984, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72984, 4) | exact |
| 158 | 0x496214 | (register, 0x105, 1) = int_lessequal((unique, 0x100002c4, 4), (ram, 0xa72984, 4)) | (register, 0x105, 1) | (unique, 0x100002c4, 4), (ram, 0xa72984, 4) | inferred |
| 159 | 0x496214 | (unique, 0x7b600, 4) = (ram, 0xa72984, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72984, 4), (register, 0x4000, 4) | exact |
| 160 | 0x496214 | (unique, 0x100002c4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c4, 4) | (register, 0x4000, 4) | inferred |
| 161 | 0x496218 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 162 | 0x49621c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 163 | 0x49621c | (unique, 0x3b200, 4) = phi((unique, 0x1000017c, 4), (unique, 0x10000180, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | inferred |
| 164 | 0x49621c | (unique, 0x1000017c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000017c, 4) | (unique, 0x79a00, 4) | inferred |
| 165 | 0x49621c | (unique, 0x10000180, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000180, 4) | (unique, 0x7b600, 4) | inferred |
| 166 | 0x496224 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcc12d0, 4), (unique, 0x100002c8, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002c8, 4) | inferred |
| 167 | 0x496224 | if ((unique, 0x2000, 1)) goto (ram, 0x496230, 1) |  | (ram, 0x496230, 1), (unique, 0x2000, 1) | inferred |
| 168 | 0x496224 | (unique, 0x100002c8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c8, 4) | (register, 0x4000, 4) | inferred |
| 169 | 0x49622c | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa72984, 4), (ram, 0xcc12d0, 4)) | (unique, 0x1d00, 1) | (ram, 0xa72984, 4), (ram, 0xcc12d0, 4) | inferred |
| 170 | 0x49622c | if ((unique, 0x1d00, 1)) goto (ram, 0x49625c, 1) |  | (ram, 0x49625c, 1), (unique, 0x1d00, 1) | inferred |
| 171 | 0x49622c | (unique, 0x10000210, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000210, 4) | (register, 0x4058, 4) | inferred |
| 172 | 0x496230 | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x100002cc, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002cc, 4) | inferred |
| 173 | 0x496230 | (unique, 0x100002cc, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002cc, 4) | (register, 0x4000, 4) | inferred |
| 174 | 0x496234 | if ((register, 0x105, 1)) goto (ram, 0x49624c, 1) |  | (ram, 0x49624c, 1), (register, 0x105, 1) | inferred |
| 175 | 0x49623c | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 176 | 0x49623c | if ((unique, 0x2200, 1)) goto (ram, 0x49625c, 1) |  | (ram, 0x49625c, 1), (unique, 0x2200, 1) | inferred |
| 177 | 0x49623c | (unique, 0x10000214, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000214, 4) | (register, 0x4058, 4) | inferred |
| 178 | 0x496240 | (register, 0x105, 1) = int_lessequal((ram, 0xcc12d0, 4), (ram, 0xa72984, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (ram, 0xa72984, 4) | inferred |
| 179 | 0x496244 | if ((register, 0x105, 1)) goto (ram, 0x496254, 1) |  | (ram, 0x496254, 1), (register, 0x105, 1) | inferred |
| 180 | 0x496250 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 181 | 0x496250 | if ((unique, 0x2200, 1)) goto (ram, 0x49625c, 1) |  | (ram, 0x49625c, 1), (unique, 0x2200, 1) | inferred |
| 182 | 0x496254 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 183 | 0x496258 | (unique, 0x10000218, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000218, 4) | (unique, 0x3b200, 4) | inferred |
| 184 | 0x49625c | (register, 0x4058, 4) = phi((unique, 0x1000020c, 4), (unique, 0x10000210, 4), (unique, 0x10000214, 4), (unique, 0x10000218, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x1000020c, 4), (unique, 0x10000210, 4), (unique, 0x100002... | inferred |
| 185 | 0x49625c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 186 | 0x496260 | (register, 0x108, 1) = int_notequal((ram, 0xa72988, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72988, 4), (const, 0xffffffff, 4) | inferred |
| 187 | 0x496264 | if ((register, 0x108, 1)) goto (ram, 0x4962b0, 1) |  | (ram, 0x4962b0, 1), (register, 0x108, 1) | inferred |
| 188 | 0x496268 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72988, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72988, 4) | exact |
| 189 | 0x49626c | (register, 0x105, 1) = int_lessequal((unique, 0x100002d0, 4), (ram, 0xa72988, 4)) | (register, 0x105, 1) | (unique, 0x100002d0, 4), (ram, 0xa72988, 4) | inferred |
| 190 | 0x49626c | (unique, 0x7b600, 4) = (ram, 0xa72988, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72988, 4), (register, 0x4000, 4) | exact |
| 191 | 0x49626c | (unique, 0x100002d0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002d0, 4) | (register, 0x4000, 4) | inferred |
| 192 | 0x496270 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 193 | 0x496274 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 194 | 0x496274 | (unique, 0x3b200, 4) = phi((unique, 0x1000016c, 4), (unique, 0x10000170, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | inferred |
| 195 | 0x496274 | (unique, 0x1000016c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000016c, 4) | (unique, 0x79a00, 4) | inferred |
| 196 | 0x496274 | (unique, 0x10000170, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000170, 4) | (unique, 0x7b600, 4) | inferred |
| 197 | 0x49627c | (unique, 0x2000, 1) = int_lessequal((ram, 0xcc12d0, 4), (unique, 0x100002d4, 4)) | (unique, 0x2000, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002d4, 4) | inferred |
| 198 | 0x49627c | if ((unique, 0x2000, 1)) goto (ram, 0x496288, 1) |  | (ram, 0x496288, 1), (unique, 0x2000, 1) | inferred |
| 199 | 0x49627c | (unique, 0x100002d4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002d4, 4) | (register, 0x4000, 4) | inferred |
| 200 | 0x496284 | (unique, 0x1d00, 1) = int_lessequal((ram, 0xa72988, 4), (ram, 0xcc12d0, 4)) | (unique, 0x1d00, 1) | (ram, 0xa72988, 4), (ram, 0xcc12d0, 4) | inferred |
| 201 | 0x496284 | if ((unique, 0x1d00, 1)) goto (ram, 0x4962b0, 1) |  | (ram, 0x4962b0, 1), (unique, 0x1d00, 1) | inferred |
| 202 | 0x496288 | (register, 0x105, 1) = int_less((ram, 0xcc12d0, 4), (unique, 0x100002d8, 4)) | (register, 0x105, 1) | (ram, 0xcc12d0, 4), (unique, 0x100002d8, 4) | inferred |
| 203 | 0x496288 | (unique, 0x100002d8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002d8, 4) | (register, 0x4000, 4) | inferred |
| 204 | 0x49628c | if ((register, 0x105, 1)) goto (ram, 0x4962a8, 1) |  | (ram, 0x4962a8, 1), (register, 0x105, 1) | inferred |
| 205 | 0x496294 | (unique, 0x2200, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x2200, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 206 | 0x496294 | if ((unique, 0x2200, 1)) goto (ram, 0x4962b0, 1) |  | (ram, 0x4962b0, 1), (unique, 0x2200, 1) | inferred |
| 207 | 0x496298 | (register, 0x105, 1) = int_less((ram, 0xa72988, 4), (ram, 0xcc12d0, 4)) | (register, 0x105, 1) | (ram, 0xa72988, 4), (ram, 0xcc12d0, 4) | inferred |
| 208 | 0x49629c | if ((register, 0x105, 1)) goto (ram, 0x4962b0, 1) |  | (ram, 0x4962b0, 1), (register, 0x105, 1) | inferred |
| 209 | 0x4962a0 | (register, 0x4060, 4) = copy((const, 0x5, 4)) | (register, 0x4060, 4) | (const, 0x5, 4) | inferred |
| 210 | 0x4962a4 | branch((ram, 0x4963b0, 1)) |  | (ram, 0x4963b0, 1) | inferred |
| 211 | 0x4962a4 | (unique, 0x10000254, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000254, 4) | (register, 0x4060, 4) | inferred |
| 212 | 0x4962ac | (unique, 0x2400, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 213 | 0x4962ac | if ((unique, 0x2400, 1)) goto (ram, 0x4962a0, 1) |  | (ram, 0x4962a0, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x4962b0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0xffffffff, 4) | inferred |
| 215 | 0x4962b4 | if ((register, 0x108, 1)) goto (ram, 0x4963b0, 1) |  | (ram, 0x4963b0, 1), (register, 0x108, 1) | inferred |
| 216 | 0x4962b4 | (unique, 0x10000258, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000258, 4) | (register, 0x4060, 4) | inferred |
| 217 | 0x4962b8 | (register, 0x108, 1) = int_equal((ram, 0xa72974, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72974, 4), (const, 0xffffffff, 4) | inferred |
| 218 | 0x4962bc | if ((register, 0x108, 1)) goto (ram, 0x496104, 1) |  | (ram, 0x496104, 1), (register, 0x108, 1) | inferred |
| 219 | 0x4962c0 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72974, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72974, 4) | exact |
| 220 | 0x4962c0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 221 | 0x4962c4 | (register, 0x105, 1) = int_lessequal((unique, 0x100002dc, 4), (ram, 0xa72974, 4)) | (register, 0x105, 1) | (unique, 0x100002dc, 4), (ram, 0xa72974, 4) | inferred |
| 222 | 0x4962c4 | (unique, 0x7b600, 4) = (ram, 0xa72974, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72974, 4), (register, 0x4000, 4) | exact |
| 223 | 0x4962c4 | (unique, 0x100002dc, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002dc, 4) | (register, 0x4000, 4) | inferred |
| 224 | 0x4962c8 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 225 | 0x4962cc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 226 | 0x4962cc | (unique, 0x3b200, 4) = phi((unique, 0x100001c4, 4), (unique, 0x100001c8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001c4, 4), (unique, 0x100001c8, 4) | inferred |
| 227 | 0x4962cc | (unique, 0x100001c4, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001c4, 4) | (unique, 0x79a00, 4) | inferred |
| 228 | 0x4962cc | (unique, 0x100001c8, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001c8, 4) | (unique, 0x7b600, 4) | inferred |
| 229 | 0x4962d4 | (unique, 0x5400, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x5400, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 230 | 0x4962d4 | (unique, 0x3bb00, 4) = int_zext((unique, 0x5400, 1)) | (unique, 0x3bb00, 4) | (unique, 0x5400, 1) | inferred |
| 231 | 0x4962d4 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 232 | 0x4962d8 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 233 | 0x4962d8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 234 | 0x4962d8 | (unique, 0x10000220, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000220, 4) | (unique, 0x3b200, 4) | inferred |
| 235 | 0x4962d8 | (unique, 0x10000224, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000224, 4) | (register, 0x4058, 4) | inferred |
| 236 | 0x4962dc | (register, 0x4058, 4) = phi((unique, 0x1000021c, 4), (unique, 0x10000220, 4), (unique, 0x10000224, 4)) | (register, 0x4058, 4) | (unique, 0x1000021c, 4), (unique, 0x10000220, 4), (unique, 0x100002... | inferred |
| 237 | 0x4962dc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4) | inferred |
| 238 | 0x4962e0 | (register, 0x108, 1) = int_notequal((ram, 0xa72978, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72978, 4), (const, 0xffffffff, 4) | inferred |
| 239 | 0x4962e4 | if ((register, 0x108, 1)) goto (ram, 0x496304, 1) |  | (ram, 0x496304, 1), (register, 0x108, 1) | inferred |
| 240 | 0x4962e4 | (unique, 0x10000228, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000228, 4) | (register, 0x4058, 4) | inferred |
| 241 | 0x4962e8 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72978, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72978, 4) | exact |
| 242 | 0x4962ec | (register, 0x105, 1) = int_lessequal((unique, 0x100002e0, 4), (ram, 0xa72978, 4)) | (register, 0x105, 1) | (unique, 0x100002e0, 4), (ram, 0xa72978, 4) | inferred |
| 243 | 0x4962ec | (unique, 0x7b600, 4) = (ram, 0xa72978, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72978, 4), (register, 0x4000, 4) | exact |
| 244 | 0x4962ec | (unique, 0x100002e0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002e0, 4) | (register, 0x4000, 4) | inferred |
| 245 | 0x4962f0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 246 | 0x4962f4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 247 | 0x4962f4 | (unique, 0x3b200, 4) = phi((unique, 0x100001b4, 4), (unique, 0x100001b8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b4, 4), (unique, 0x100001b8, 4) | inferred |
| 248 | 0x4962f4 | (unique, 0x100001b4, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001b4, 4) | (unique, 0x79a00, 4) | inferred |
| 249 | 0x4962f4 | (unique, 0x100001b8, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001b8, 4) | (unique, 0x7b600, 4) | inferred |
| 250 | 0x4962fc | (unique, 0x3b00, 1) = int_sless((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x3b00, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 251 | 0x4962fc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 252 | 0x4962fc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 253 | 0x4962fc | (unique, 0x1000022c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000022c, 4) | (unique, 0x3b200, 4) | inferred |
| 254 | 0x496304 | (register, 0x4058, 4) = phi((unique, 0x10000228, 4), (unique, 0x1000022c, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x10000228, 4), (unique, 0x1000022c, 4), (register, 0x4058... | inferred |
| 255 | 0x496304 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x3c500, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x3c500, 4), (register, 0x4060, 4) | inferred |
| 256 | 0x496308 | (register, 0x108, 1) = int_notequal((ram, 0xa7297c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa7297c, 4), (const, 0xffffffff, 4) | inferred |
| 257 | 0x49630c | if ((register, 0x108, 1)) goto (ram, 0x496330, 1) |  | (ram, 0x496330, 1), (register, 0x108, 1) | inferred |
| 258 | 0x49630c | (unique, 0x10000230, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000230, 4) | (register, 0x4058, 4) | inferred |
| 259 | 0x49630c | (unique, 0x10000280, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000280, 4) | (register, 0x4060, 4) | inferred |
| 260 | 0x496310 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa7297c, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa7297c, 4) | exact |
| 261 | 0x496314 | (register, 0x105, 1) = int_lessequal((unique, 0x100002e4, 4), (ram, 0xa7297c, 4)) | (register, 0x105, 1) | (unique, 0x100002e4, 4), (ram, 0xa7297c, 4) | inferred |
| 262 | 0x496314 | (unique, 0x7b600, 4) = (ram, 0xa7297c, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa7297c, 4), (register, 0x4000, 4) | exact |
| 263 | 0x496314 | (unique, 0x100002e4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002e4, 4) | (register, 0x4000, 4) | inferred |
| 264 | 0x496318 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 265 | 0x49631c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 266 | 0x49631c | (unique, 0x3b200, 4) = phi((unique, 0x100001a4, 4), (unique, 0x100001a8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a4, 4), (unique, 0x100001a8, 4) | inferred |
| 267 | 0x49631c | (unique, 0x100001a4, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100001a4, 4) | (unique, 0x79a00, 4) | inferred |
| 268 | 0x49631c | (unique, 0x100001a8, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x100001a8, 4) | (unique, 0x7b600, 4) | inferred |
| 269 | 0x496328 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 270 | 0x496328 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 271 | 0x496328 | (register, 0x4078, 4) = copy((const, 0x2, 4)) | (register, 0x4078, 4) | (const, 0x2, 4) | inferred |
| 272 | 0x496328 | (unique, 0x10000234, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000234, 4) | (unique, 0x3b200, 4) | inferred |
| 273 | 0x496328 | (unique, 0x10000284, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000284, 4) | (register, 0x4078, 4) | inferred |
| 274 | 0x49632c | (unique, 0x10000238, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000238, 4) | (register, 0x4058, 4) | inferred |
| 275 | 0x49632c | (unique, 0x10000288, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000288, 4) | (register, 0x4060, 4) | inferred |
| 276 | 0x496330 | (register, 0x4058, 4) = phi((unique, 0x10000230, 4), (unique, 0x10000234, 4), (unique, 0x10000238, 4)) | (register, 0x4058, 4) | (unique, 0x10000230, 4), (unique, 0x10000234, 4), (unique, 0x100002... | inferred |
| 277 | 0x496330 | (register, 0x4060, 4) = phi((unique, 0x10000280, 4), (unique, 0x10000284, 4), (unique, 0x10000288, 4)) | (register, 0x4060, 4) | (unique, 0x10000280, 4), (unique, 0x10000284, 4), (unique, 0x100002... | inferred |
| 278 | 0x496334 | (register, 0x108, 1) = int_notequal((ram, 0xa72980, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72980, 4), (const, 0xffffffff, 4) | inferred |
| 279 | 0x496338 | if ((register, 0x108, 1)) goto (ram, 0x49635c, 1) |  | (ram, 0x49635c, 1), (register, 0x108, 1) | inferred |
| 280 | 0x496338 | (unique, 0x1000023c, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000023c, 4) | (register, 0x4058, 4) | inferred |
| 281 | 0x496338 | (unique, 0x10000274, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000274, 4) | (register, 0x4060, 4) | inferred |
| 282 | 0x49633c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72980, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72980, 4) | exact |
| 283 | 0x496340 | (register, 0x105, 1) = int_lessequal((unique, 0x100002e8, 4), (ram, 0xa72980, 4)) | (register, 0x105, 1) | (unique, 0x100002e8, 4), (ram, 0xa72980, 4) | inferred |
| 284 | 0x496340 | (unique, 0x7b600, 4) = (ram, 0xa72980, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72980, 4), (register, 0x4000, 4) | exact |
| 285 | 0x496340 | (unique, 0x100002e8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002e8, 4) | (register, 0x4000, 4) | inferred |
| 286 | 0x496344 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 287 | 0x496348 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 288 | 0x496348 | (unique, 0x3b200, 4) = phi((unique, 0x10000194, 4), (unique, 0x10000198, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000194, 4), (unique, 0x10000198, 4) | inferred |
| 289 | 0x496348 | (unique, 0x10000194, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000194, 4) | (unique, 0x79a00, 4) | inferred |
| 290 | 0x496348 | (unique, 0x10000198, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000198, 4) | (unique, 0x7b600, 4) | inferred |
| 291 | 0x49634c | (register, 0x4078, 4) = copy((const, 0x3, 4)) | (register, 0x4078, 4) | (const, 0x3, 4) | inferred |
| 292 | 0x496354 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 293 | 0x496354 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 294 | 0x496354 | (unique, 0x10000240, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000240, 4) | (unique, 0x3b200, 4) | inferred |
| 295 | 0x496354 | (unique, 0x10000278, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000278, 4) | (register, 0x4078, 4) | inferred |
| 296 | 0x496358 | (unique, 0x10000244, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000244, 4) | (register, 0x4058, 4) | inferred |
| 297 | 0x496358 | (unique, 0x1000027c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000027c, 4) | (register, 0x4060, 4) | inferred |
| 298 | 0x49635c | (register, 0x4058, 4) = phi((unique, 0x1000023c, 4), (unique, 0x10000240, 4), (unique, 0x10000244, 4)) | (register, 0x4058, 4) | (unique, 0x1000023c, 4), (unique, 0x10000240, 4), (unique, 0x100002... | inferred |
| 299 | 0x49635c | (register, 0x4060, 4) = phi((unique, 0x10000274, 4), (unique, 0x10000278, 4), (unique, 0x1000027c, 4)) | (register, 0x4060, 4) | (unique, 0x10000274, 4), (unique, 0x10000278, 4), (unique, 0x100002... | inferred |
| 300 | 0x496360 | (register, 0x108, 1) = int_notequal((ram, 0xa72984, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72984, 4), (const, 0xffffffff, 4) | inferred |
| 301 | 0x496364 | if ((register, 0x108, 1)) goto (ram, 0x496388, 1) |  | (ram, 0x496388, 1), (register, 0x108, 1) | inferred |
| 302 | 0x496364 | (unique, 0x10000248, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000248, 4) | (register, 0x4058, 4) | inferred |
| 303 | 0x496364 | (unique, 0x10000268, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000268, 4) | (register, 0x4060, 4) | inferred |
| 304 | 0x496368 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72984, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72984, 4) | exact |
| 305 | 0x49636c | (register, 0x105, 1) = int_lessequal((unique, 0x100002ec, 4), (ram, 0xa72984, 4)) | (register, 0x105, 1) | (unique, 0x100002ec, 4), (ram, 0xa72984, 4) | inferred |
| 306 | 0x49636c | (unique, 0x7b600, 4) = (ram, 0xa72984, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72984, 4), (register, 0x4000, 4) | exact |
| 307 | 0x49636c | (unique, 0x100002ec, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002ec, 4) | (register, 0x4000, 4) | inferred |
| 308 | 0x496370 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 309 | 0x496374 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 310 | 0x496374 | (unique, 0x3b200, 4) = phi((unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000184, 4), (unique, 0x10000188, 4) | inferred |
| 311 | 0x496374 | (unique, 0x10000184, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000184, 4) | (unique, 0x79a00, 4) | inferred |
| 312 | 0x496374 | (unique, 0x10000188, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000188, 4) | (unique, 0x7b600, 4) | inferred |
| 313 | 0x496380 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 314 | 0x496380 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 315 | 0x496380 | (register, 0x4078, 4) = copy((const, 0x4, 4)) | (register, 0x4078, 4) | (const, 0x4, 4) | inferred |
| 316 | 0x496380 | (unique, 0x1000024c, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000024c, 4) | (unique, 0x3b200, 4) | inferred |
| 317 | 0x496380 | (unique, 0x1000026c, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000026c, 4) | (register, 0x4078, 4) | inferred |
| 318 | 0x496384 | (unique, 0x10000250, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000250, 4) | (register, 0x4058, 4) | inferred |
| 319 | 0x496384 | (unique, 0x10000270, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000270, 4) | (register, 0x4060, 4) | inferred |
| 320 | 0x496388 | (register, 0x4058, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4), (unique, 0x10000250, 4)) | (register, 0x4058, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4), (unique, 0x100002... | inferred |
| 321 | 0x496388 | (register, 0x4060, 4) = phi((unique, 0x10000268, 4), (unique, 0x1000026c, 4), (unique, 0x10000270, 4)) | (register, 0x4060, 4) | (unique, 0x10000268, 4), (unique, 0x1000026c, 4), (unique, 0x100002... | inferred |
| 322 | 0x49638c | (register, 0x108, 1) = int_notequal((ram, 0xa72988, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa72988, 4), (const, 0xffffffff, 4) | inferred |
| 323 | 0x496390 | if ((register, 0x108, 1)) goto (ram, 0x4963b0, 1) |  | (ram, 0x4963b0, 1), (register, 0x108, 1) | inferred |
| 324 | 0x496390 | (unique, 0x1000025c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000025c, 4) | (register, 0x4060, 4) | inferred |
| 325 | 0x496394 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0xa72988, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0xa72988, 4) | exact |
| 326 | 0x496398 | (register, 0x105, 1) = int_lessequal((unique, 0x100002f0, 4), (ram, 0xa72988, 4)) | (register, 0x105, 1) | (unique, 0x100002f0, 4), (ram, 0xa72988, 4) | inferred |
| 327 | 0x496398 | (unique, 0x7b600, 4) = (ram, 0xa72988, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (ram, 0xa72988, 4), (register, 0x4000, 4) | exact |
| 328 | 0x496398 | (unique, 0x100002f0, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002f0, 4) | (register, 0x4000, 4) | inferred |
| 329 | 0x49639c | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xa729ac, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xa729ac, 4) | exact |
| 330 | 0x4963a0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 331 | 0x4963a0 | (unique, 0x3b200, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000178, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000174, 4), (unique, 0x10000178, 4) | inferred |
| 332 | 0x4963a0 | (unique, 0x10000174, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000174, 4) | (unique, 0x79a00, 4) | inferred |
| 333 | 0x4963a0 | (unique, 0x10000178, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000178, 4) | (unique, 0x7b600, 4) | inferred |
| 334 | 0x4963ac | (unique, 0x3d00, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3d00, 1) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 335 | 0x4963ac | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 336 | 0x4963ac | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 337 | 0x4963ac | (unique, 0x10000260, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000260, 4) | (register, 0x4040, 4) | inferred |
| 338 | 0x4963ac | (unique, 0x10000264, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000264, 4) | (register, 0x4060, 4) | inferred |
| 339 | 0x4963b0 | (unique, 0xb700, 8) = int_sext((unique, 0x100002f4, 4)) | (unique, 0xb700, 8) | (unique, 0x100002f4, 4) | inferred |
| 340 | 0x4963b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 341 | 0x4963b0 | (register, 0x4060, 4) = phi((unique, 0x10000254, 4), (unique, 0x10000258, 4), (unique, 0x1000025c, 4), (unique, 0x10000260, 4), (unique, 0x10000264, 4)) | (register, 0x4060, 4) | (unique, 0x10000254, 4), (unique, 0x10000258, 4), (unique, 0x100002... | inferred |
| 342 | 0x4963b0 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xa72974, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xa72974, 8) | inferred |
| 343 | 0x4963b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 344 | 0x4963b0 | (unique, 0x100002f4, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002f4, 4) | (register, 0x4060, 4) | inferred |
| 345 | 0x4963b8 | (ram, 0xa729b0, 4) = copy((register, 0x4060, 4)) | (ram, 0xa729b0, 4) | (register, 0x4060, 4) | inferred |
| 346 | 0x4963bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 347 | 0x4963bc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 348 | 0x4963bc | (ram, 0xa72974, 4) = copy((ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4) | inferred |
| 349 | 0x4963bc | (ram, 0xa72978, 4) = copy((ram, 0xa72978, 4)) | (ram, 0xa72978, 4) | (ram, 0xa72978, 4) | inferred |
| 350 | 0x4963bc | (ram, 0xa7297c, 4) = copy((ram, 0xa7297c, 4)) | (ram, 0xa7297c, 4) | (ram, 0xa7297c, 4) | inferred |
| 351 | 0x4963bc | (ram, 0xa72980, 4) = copy((ram, 0xa72980, 4)) | (ram, 0xa72980, 4) | (ram, 0xa72980, 4) | inferred |
| 352 | 0x4963bc | (ram, 0xa72984, 4) = copy((ram, 0xa72984, 4)) | (ram, 0xa72984, 4) | (ram, 0xa72984, 4) | inferred |
| 353 | 0x4963bc | (ram, 0xa72988, 4) = copy((ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4) | inferred |
| 354 | 0x4963bc | (ram, 0xa729ac, 4) = copy((ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4) | inferred |
| 355 | 0x4963bc | (ram, 0xa729b0, 4) = copy((ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4) | inferred |
| 356 | 0x4963bc | (ram, 0xcc12cc, 4) = copy((ram, 0xcc12cc, 4)) | (ram, 0xcc12cc, 4) | (ram, 0xcc12cc, 4) | inferred |
| 357 | 0x4963bc | (ram, 0xcc12d0, 4) = copy((ram, 0xcc12d0, 4)) | (ram, 0xcc12d0, 4) | (ram, 0xcc12d0, 4) | inferred |
| 358 | 0x4963bc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 359 | 0x4963bc | (ram, 0xa72974, 4) = copy((ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4) | inferred |
| 360 | 0x4963bc | (ram, 0xa72978, 4) = copy((ram, 0xa72978, 4)) | (ram, 0xa72978, 4) | (ram, 0xa72978, 4) | inferred |
| 361 | 0x4963bc | (ram, 0xa7297c, 4) = copy((ram, 0xa7297c, 4)) | (ram, 0xa7297c, 4) | (ram, 0xa7297c, 4) | inferred |
| 362 | 0x4963bc | (ram, 0xa72980, 4) = copy((ram, 0xa72980, 4)) | (ram, 0xa72980, 4) | (ram, 0xa72980, 4) | inferred |
| 363 | 0x4963bc | (ram, 0xa72984, 4) = copy((ram, 0xa72984, 4)) | (ram, 0xa72984, 4) | (ram, 0xa72984, 4) | inferred |
| 364 | 0x4963bc | (ram, 0xa72988, 4) = copy((ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4) | inferred |
| 365 | 0x4963bc | (ram, 0xa729ac, 4) = copy((ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4) | inferred |
| 366 | 0x4963bc | (ram, 0xa729b0, 4) = copy((ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4) | inferred |
| 367 | 0x4963bc | (ram, 0xcc12cc, 4) = copy((ram, 0xcc12cc, 4)) | (ram, 0xcc12cc, 4) | (ram, 0xcc12cc, 4) | inferred |
| 368 | 0x4963bc | (ram, 0xcc12d0, 4) = copy((ram, 0xcc12d0, 4)) | (ram, 0xcc12d0, 4) | (ram, 0xcc12d0, 4) | inferred |
| 369 | 0x4963bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 168

```mermaid
flowchart TD
    BB0["Block 0\n0x496018\n0x496034"]
    BB1["Block 1\n0x496038\n0x49604c"]
    BB2["Block 2\n0x4963b8\n0x4963bc"]
    BB3["Block 3\n0x496050\n0x496068"]
    BB4["Block 4\n0x4960f4\n0x496100"]
    BB5["Block 5\n0x49606c\n0x496080"]
    BB6["Block 6\n0x496084\n0x496090"]
    BB7["Block 7\n0x496090\n0x496090"]
    BB8["Block 8\n0x496090\n0x496098"]
    BB9["Block 9\n0x49609c\n0x4960a0"]
    BB10["Block 10\n0x49610c\n0x496114"]
    BB11["Block 11\n0x496188\n0x49618c"]
    BB12["Block 12\n0x4960a8\n0x4960a8"]
    BB13["Block 13\n0x496118\n0x496120"]
    BB14["Block 14\n0x496124\n0x496128"]
    BB15["Block 15\n0x496190\n0x496198"]
    BB16["Block 16\n0x4960ac\n0x4960b4"]
    BB17["Block 17\n0x4960b8\n0x4960c4"]
    BB18["Block 18\n0x4960c4\n0x4960c4"]
    BB19["Block 19\n0x4960c4\n0x4960cc"]
    BB20["Block 20\n0x4960d0\n0x4960d4"]
    BB21["Block 21\n0x4960d8\n0x4960dc"]
    BB22["Block 22\n0x496130\n0x496134"]
    BB23["Block 23\n0x4960e0\n0x4960e4"]
    BB24["Block 24\n0x4960e8\n0x4960ec"]
    BB25["Block 25\n0x496138\n0x49613c"]
    BB26["Block 26\n0x496140\n0x496148"]
    BB27["Block 27\n0x49614c\n0x496158"]
    BB28["Block 28\n0x496158\n0x496158"]
    BB29["Block 29\n0x496158\n0x496160"]
    BB30["Block 30\n0x496164\n0x496168"]
    BB31["Block 31\n0x49616c\n0x496170"]
    BB32["Block 32\n0x49619c\n0x4961a0"]
    BB33["Block 33\n0x496174\n0x496178"]
    BB34["Block 34\n0x49617c\n0x496180"]
    BB35["Block 35\n0x4961a4\n0x4961a8"]
    BB36["Block 36\n0x4961ac\n0x4961b4"]
    BB37["Block 37\n0x4961b8\n0x4961c4"]
    BB38["Block 38\n0x4961c4\n0x4961c4"]
    BB39["Block 39\n0x4961c4\n0x4961cc"]
    BB40["Block 40\n0x4961d0\n0x4961d4"]
    BB41["Block 41\n0x4961d8\n0x4961dc"]
    BB42["Block 42\n0x4961f4\n0x4961f8"]
    BB43["Block 43\n0x4961e0\n0x4961e4"]
    BB44["Block 44\n0x4961e8\n0x4961ec"]
    BB45["Block 45\n0x4961fc\n0x496200"]
    BB46["Block 46\n0x496204\n0x49620c"]
    BB47["Block 47\n0x496210\n0x49621c"]
    BB48["Block 48\n0x49621c\n0x49621c"]
    BB49["Block 49\n0x49621c\n0x496224"]
    BB50["Block 50\n0x496228\n0x49622c"]
    BB51["Block 51\n0x496230\n0x496234"]
    BB52["Block 52\n0x49624c\n0x496250"]
    BB53["Block 53\n0x496238\n0x49623c"]
    BB54["Block 54\n0x496240\n0x496244"]
    BB55["Block 55\n0x496254\n0x496258"]
    BB56["Block 56\n0x49625c\n0x496264"]
    BB57["Block 57\n0x496268\n0x496274"]
    BB58["Block 58\n0x496274\n0x496274"]
    BB59["Block 59\n0x496274\n0x49627c"]
    BB60["Block 60\n0x496280\n0x496284"]
    BB61["Block 61\n0x496288\n0x49628c"]
    BB62["Block 62\n0x4962a8\n0x4962ac"]
    BB63["Block 63\n0x496290\n0x496294"]
    BB64["Block 64\n0x496298\n0x49629c"]
    BB65["Block 65\n0x4962b0\n0x4962b4"]
    BB66["Block 66\n0x4962b8\n0x4962bc"]
    BB67["Block 67\n0x496104\n0x496108"]
    BB68["Block 68\n0x4962c0\n0x4962cc"]
    BB69["Block 69\n0x4962cc\n0x4962cc"]
    BB70["Block 70\n0x4962cc\n0x4962d8"]
    BB71["Block 71\n0x4962d8\n0x4962d8"]
    BB72["Block 72\n0x4962dc\n0x4962e4"]
    BB73["Block 73\n0x4962e8\n0x4962f4"]
    BB74["Block 74\n0x4962f4\n0x4962f4"]
    BB75["Block 75\n0x4962f4\n0x4962fc"]
    BB76["Block 76\n0x4962fc\n0x4962fc"]
    BB77["Block 77\n0x496304\n0x49630c"]
    BB78["Block 78\n0x496310\n0x49631c"]
    BB79["Block 79\n0x49631c\n0x49631c"]
    BB80["Block 80\n0x49631c\n0x496328"]
    BB81["Block 81\n0x496328\n0x49632c"]
    BB82["Block 82\n0x496330\n0x496338"]
    BB83["Block 83\n0x49633c\n0x496348"]
    BB84["Block 84\n0x496348\n0x496348"]
    BB85["Block 85\n0x496348\n0x496354"]
    BB86["Block 86\n0x496354\n0x496358"]
    BB87["Block 87\n0x49635c\n0x496364"]
    BB88["Block 88\n0x496368\n0x496374"]
    BB89["Block 89\n0x496374\n0x496374"]
    BB90["Block 90\n0x496374\n0x496380"]
    BB91["Block 91\n0x496380\n0x496384"]
    BB92["Block 92\n0x496388\n0x496390"]
    BB93["Block 93\n0x496394\n0x4963a0"]
    BB94["Block 94\n0x4963a0\n0x4963a0"]
    BB95["Block 95\n0x4963a0\n0x4963ac"]
    BB96["Block 96\n0x4963ac\n0x4963ac"]
    BB97["Block 97\n0x4962a0\n0x4962a4"]
    BB98["Block 98\n0x4963b0\n0x4963bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB67
    BB4 -->|"branch true"| BB68
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB56
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB65
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB97
    BB62 -->|"branch true"| BB65
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB97
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB98
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB72
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB98
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496018 | 0x496034 | 0 | 2 |
| 1 | 0x496038 | 0x49604c | 1 | 2 |
| 2 | 0x4963b8 | 0x4963bc | 1 | 0 |
| 3 | 0x496050 | 0x496068 | 2 | 2 |
| 4 | 0x4960f4 | 0x496100 | 1 | 2 |
| 5 | 0x49606c | 0x496080 | 1 | 2 |
| 6 | 0x496084 | 0x496090 | 1 | 2 |
| 7 | 0x496090 | 0x496090 | 1 | 1 |
| 8 | 0x496090 | 0x496098 | 2 | 2 |
| 9 | 0x49609c | 0x4960a0 | 1 | 2 |
| 10 | 0x49610c | 0x496114 | 2 | 2 |
| 11 | 0x496188 | 0x49618c | 1 | 2 |
| 12 | 0x4960a8 | 0x4960a8 | 3 | 1 |
| 13 | 0x496118 | 0x496120 | 1 | 2 |
| 14 | 0x496124 | 0x496128 | 1 | 2 |
| 15 | 0x496190 | 0x496198 | 2 | 1 |
| 16 | 0x4960ac | 0x4960b4 | 4 | 2 |
| 17 | 0x4960b8 | 0x4960c4 | 1 | 2 |
| 18 | 0x4960c4 | 0x4960c4 | 1 | 1 |
| 19 | 0x4960c4 | 0x4960cc | 2 | 2 |
| 20 | 0x4960d0 | 0x4960d4 | 1 | 2 |
| 21 | 0x4960d8 | 0x4960dc | 2 | 2 |
| 22 | 0x496130 | 0x496134 | 1 | 2 |
| 23 | 0x4960e0 | 0x4960e4 | 1 | 2 |
| 24 | 0x4960e8 | 0x4960ec | 1 | 2 |
| 25 | 0x496138 | 0x49613c | 2 | 1 |
| 26 | 0x496140 | 0x496148 | 6 | 2 |
| 27 | 0x49614c | 0x496158 | 1 | 2 |
| 28 | 0x496158 | 0x496158 | 1 | 1 |
| 29 | 0x496158 | 0x496160 | 2 | 2 |
| 30 | 0x496164 | 0x496168 | 1 | 2 |
| 31 | 0x49616c | 0x496170 | 2 | 2 |
| 32 | 0x49619c | 0x4961a0 | 1 | 2 |
| 33 | 0x496174 | 0x496178 | 1 | 2 |
| 34 | 0x49617c | 0x496180 | 1 | 2 |
| 35 | 0x4961a4 | 0x4961a8 | 2 | 1 |
| 36 | 0x4961ac | 0x4961b4 | 6 | 2 |
| 37 | 0x4961b8 | 0x4961c4 | 1 | 2 |
| 38 | 0x4961c4 | 0x4961c4 | 1 | 1 |
| 39 | 0x4961c4 | 0x4961cc | 2 | 2 |
| 40 | 0x4961d0 | 0x4961d4 | 1 | 2 |
| 41 | 0x4961d8 | 0x4961dc | 2 | 2 |
| 42 | 0x4961f4 | 0x4961f8 | 1 | 2 |
| 43 | 0x4961e0 | 0x4961e4 | 1 | 2 |
| 44 | 0x4961e8 | 0x4961ec | 1 | 2 |
| 45 | 0x4961fc | 0x496200 | 2 | 1 |
| 46 | 0x496204 | 0x49620c | 6 | 2 |
| 47 | 0x496210 | 0x49621c | 1 | 2 |
| 48 | 0x49621c | 0x49621c | 1 | 1 |
| 49 | 0x49621c | 0x496224 | 2 | 2 |
| 50 | 0x496228 | 0x49622c | 1 | 2 |
| 51 | 0x496230 | 0x496234 | 2 | 2 |
| 52 | 0x49624c | 0x496250 | 1 | 2 |
| 53 | 0x496238 | 0x49623c | 1 | 2 |
| 54 | 0x496240 | 0x496244 | 1 | 2 |
| 55 | 0x496254 | 0x496258 | 2 | 1 |
| 56 | 0x49625c | 0x496264 | 6 | 2 |
| 57 | 0x496268 | 0x496274 | 1 | 2 |
| 58 | 0x496274 | 0x496274 | 1 | 1 |
| 59 | 0x496274 | 0x49627c | 2 | 2 |
| 60 | 0x496280 | 0x496284 | 1 | 2 |
| 61 | 0x496288 | 0x49628c | 2 | 2 |
| 62 | 0x4962a8 | 0x4962ac | 1 | 2 |
| 63 | 0x496290 | 0x496294 | 1 | 2 |
| 64 | 0x496298 | 0x49629c | 1 | 2 |
| 65 | 0x4962b0 | 0x4962b4 | 5 | 2 |
| 66 | 0x4962b8 | 0x4962bc | 1 | 2 |
| 67 | 0x496104 | 0x496108 | 2 | 1 |
| 68 | 0x4962c0 | 0x4962cc | 2 | 2 |
| 69 | 0x4962cc | 0x4962cc | 1 | 1 |
| 70 | 0x4962cc | 0x4962d8 | 2 | 2 |
| 71 | 0x4962d8 | 0x4962d8 | 1 | 1 |
| 72 | 0x4962dc | 0x4962e4 | 3 | 2 |
| 73 | 0x4962e8 | 0x4962f4 | 1 | 2 |
| 74 | 0x4962f4 | 0x4962f4 | 1 | 1 |
| 75 | 0x4962f4 | 0x4962fc | 2 | 2 |
| 76 | 0x4962fc | 0x4962fc | 1 | 1 |
| 77 | 0x496304 | 0x49630c | 3 | 2 |
| 78 | 0x496310 | 0x49631c | 1 | 2 |
| 79 | 0x49631c | 0x49631c | 1 | 1 |
| 80 | 0x49631c | 0x496328 | 2 | 2 |
| 81 | 0x496328 | 0x49632c | 1 | 1 |
| 82 | 0x496330 | 0x496338 | 3 | 2 |
| 83 | 0x49633c | 0x496348 | 1 | 2 |
| 84 | 0x496348 | 0x496348 | 1 | 1 |
| 85 | 0x496348 | 0x496354 | 2 | 2 |
| 86 | 0x496354 | 0x496358 | 1 | 1 |
| 87 | 0x49635c | 0x496364 | 3 | 2 |
| 88 | 0x496368 | 0x496374 | 1 | 2 |
| 89 | 0x496374 | 0x496374 | 1 | 1 |
| 90 | 0x496374 | 0x496380 | 2 | 2 |
| 91 | 0x496380 | 0x496384 | 1 | 1 |
| 92 | 0x496388 | 0x496390 | 3 | 2 |
| 93 | 0x496394 | 0x4963a0 | 1 | 2 |
| 94 | 0x4963a0 | 0x4963a0 | 1 | 1 |
| 95 | 0x4963a0 | 0x4963ac | 2 | 2 |
| 96 | 0x4963ac | 0x4963ac | 1 | 1 |
| 97 | 0x4962a0 | 0x4962a4 | 2 | 1 |
| 98 | 0x4963b0 | 0x4963bc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x496018\n0x496037"]
    BB1["Block 1\n0x496038\n0x49604f"]
    BB2["Block 2\n0x496050\n0x49606b"]
    BB3["Block 3\n0x49606c\n0x496083"]
    BB4["Block 4\n0x496084\n0x49609b"]
    BB5["Block 5\n0x49609c\n0x4960a3"]
    BB6["Block 6\n0x4960a4\n0x4960a7"]
    BB7["Block 7\n0x4960a8\n0x4960ab"]
    BB8["Block 8\n0x4960ac\n0x4960b7"]
    BB9["Block 9\n0x4960b8\n0x4960cf"]
    BB10["Block 10\n0x4960d0\n0x4960d7"]
    BB11["Block 11\n0x4960d8\n0x4960df"]
    BB12["Block 12\n0x4960e0\n0x4960e7"]
    BB13["Block 13\n0x4960e8\n0x4960ef"]
    BB14["Block 14\n0x4960f0\n0x4960f3"]
    BB15["Block 15\n0x4960f4\n0x496103"]
    BB16["Block 16\n0x496104\n0x49610b"]
    BB17["Block 17\n0x49610c\n0x496117"]
    BB18["Block 18\n0x496118\n0x496123"]
    BB19["Block 19\n0x496124\n0x49612b"]
    BB20["Block 20\n0x49612c\n0x49612f"]
    BB21["Block 21\n0x496130\n0x496137"]
    BB22["Block 22\n0x496138\n0x49613f"]
    BB23["Block 23\n0x496140\n0x49614b"]
    BB24["Block 24\n0x49614c\n0x496163"]
    BB25["Block 25\n0x496164\n0x49616b"]
    BB26["Block 26\n0x49616c\n0x496173"]
    BB27["Block 27\n0x496174\n0x49617b"]
    BB28["Block 28\n0x49617c\n0x496183"]
    BB29["Block 29\n0x496184\n0x496187"]
    BB30["Block 30\n0x496188\n0x49618f"]
    BB31["Block 31\n0x496190\n0x49619b"]
    BB32["Block 32\n0x49619c\n0x4961a3"]
    BB33["Block 33\n0x4961a4\n0x4961ab"]
    BB34["Block 34\n0x4961ac\n0x4961b7"]
    BB35["Block 35\n0x4961b8\n0x4961cf"]
    BB36["Block 36\n0x4961d0\n0x4961d7"]
    BB37["Block 37\n0x4961d8\n0x4961df"]
    BB38["Block 38\n0x4961e0\n0x4961e7"]
    BB39["Block 39\n0x4961e8\n0x4961ef"]
    BB40["Block 40\n0x4961f0\n0x4961f3"]
    BB41["Block 41\n0x4961f4\n0x4961fb"]
    BB42["Block 42\n0x4961fc\n0x496203"]
    BB43["Block 43\n0x496204\n0x49620f"]
    BB44["Block 44\n0x496210\n0x496227"]
    BB45["Block 45\n0x496228\n0x49622f"]
    BB46["Block 46\n0x496230\n0x496237"]
    BB47["Block 47\n0x496238\n0x49623f"]
    BB48["Block 48\n0x496240\n0x496247"]
    BB49["Block 49\n0x496248\n0x49624b"]
    BB50["Block 50\n0x49624c\n0x496253"]
    BB51["Block 51\n0x496254\n0x49625b"]
    BB52["Block 52\n0x49625c\n0x496267"]
    BB53["Block 53\n0x496268\n0x49627f"]
    BB54["Block 54\n0x496280\n0x496287"]
    BB55["Block 55\n0x496288\n0x49628f"]
    BB56["Block 56\n0x496290\n0x496297"]
    BB57["Block 57\n0x496298\n0x49629f"]
    BB58["Block 58\n0x4962a0\n0x4962a7"]
    BB59["Block 59\n0x4962a8\n0x4962af"]
    BB60["Block 60\n0x4962b0\n0x4962b7"]
    BB61["Block 61\n0x4962b8\n0x4962bf"]
    BB62["Block 62\n0x4962c0\n0x4962db"]
    BB63["Block 63\n0x4962dc\n0x4962e7"]
    BB64["Block 64\n0x4962e8\n0x496303"]
    BB65["Block 65\n0x496304\n0x49630f"]
    BB66["Block 66\n0x496310\n0x49632f"]
    BB67["Block 67\n0x496330\n0x49633b"]
    BB68["Block 68\n0x49633c\n0x49635b"]
    BB69["Block 69\n0x49635c\n0x496367"]
    BB70["Block 70\n0x496368\n0x496387"]
    BB71["Block 71\n0x496388\n0x496393"]
    BB72["Block 72\n0x496394\n0x4963af"]
    BB73["Block 73\n0x4963b0\n0x4963b7"]
    BB74["Block 74\n0x4963b8\n0x4963bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB74
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB62
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB63
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB8
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB7
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB8
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB73
    BB59 -->|"CONDITIONAL JUMP"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB73
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB16
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496018 | 0x496037 | 8 |
| 1 | 0x496038 | 0x49604f | 6 |
| 2 | 0x496050 | 0x49606b | 7 |
| 3 | 0x49606c | 0x496083 | 6 |
| 4 | 0x496084 | 0x49609b | 6 |
| 5 | 0x49609c | 0x4960a3 | 2 |
| 6 | 0x4960a4 | 0x4960a7 | 1 |
| 7 | 0x4960a8 | 0x4960ab | 1 |
| 8 | 0x4960ac | 0x4960b7 | 3 |
| 9 | 0x4960b8 | 0x4960cf | 6 |
| 10 | 0x4960d0 | 0x4960d7 | 2 |
| 11 | 0x4960d8 | 0x4960df | 2 |
| 12 | 0x4960e0 | 0x4960e7 | 2 |
| 13 | 0x4960e8 | 0x4960ef | 2 |
| 14 | 0x4960f0 | 0x4960f3 | 1 |
| 15 | 0x4960f4 | 0x496103 | 4 |
| 16 | 0x496104 | 0x49610b | 2 |
| 17 | 0x49610c | 0x496117 | 3 |
| 18 | 0x496118 | 0x496123 | 3 |
| 19 | 0x496124 | 0x49612b | 2 |
| 20 | 0x49612c | 0x49612f | 1 |
| 21 | 0x496130 | 0x496137 | 2 |
| 22 | 0x496138 | 0x49613f | 2 |
| 23 | 0x496140 | 0x49614b | 3 |
| 24 | 0x49614c | 0x496163 | 6 |
| 25 | 0x496164 | 0x49616b | 2 |
| 26 | 0x49616c | 0x496173 | 2 |
| 27 | 0x496174 | 0x49617b | 2 |
| 28 | 0x49617c | 0x496183 | 2 |
| 29 | 0x496184 | 0x496187 | 1 |
| 30 | 0x496188 | 0x49618f | 2 |
| 31 | 0x496190 | 0x49619b | 3 |
| 32 | 0x49619c | 0x4961a3 | 2 |
| 33 | 0x4961a4 | 0x4961ab | 2 |
| 34 | 0x4961ac | 0x4961b7 | 3 |
| 35 | 0x4961b8 | 0x4961cf | 6 |
| 36 | 0x4961d0 | 0x4961d7 | 2 |
| 37 | 0x4961d8 | 0x4961df | 2 |
| 38 | 0x4961e0 | 0x4961e7 | 2 |
| 39 | 0x4961e8 | 0x4961ef | 2 |
| 40 | 0x4961f0 | 0x4961f3 | 1 |
| 41 | 0x4961f4 | 0x4961fb | 2 |
| 42 | 0x4961fc | 0x496203 | 2 |
| 43 | 0x496204 | 0x49620f | 3 |
| 44 | 0x496210 | 0x496227 | 6 |
| 45 | 0x496228 | 0x49622f | 2 |
| 46 | 0x496230 | 0x496237 | 2 |
| 47 | 0x496238 | 0x49623f | 2 |
| 48 | 0x496240 | 0x496247 | 2 |
| 49 | 0x496248 | 0x49624b | 1 |
| 50 | 0x49624c | 0x496253 | 2 |
| 51 | 0x496254 | 0x49625b | 2 |
| 52 | 0x49625c | 0x496267 | 3 |
| 53 | 0x496268 | 0x49627f | 6 |
| 54 | 0x496280 | 0x496287 | 2 |
| 55 | 0x496288 | 0x49628f | 2 |
| 56 | 0x496290 | 0x496297 | 2 |
| 57 | 0x496298 | 0x49629f | 2 |
| 58 | 0x4962a0 | 0x4962a7 | 2 |
| 59 | 0x4962a8 | 0x4962af | 2 |
| 60 | 0x4962b0 | 0x4962b7 | 2 |
| 61 | 0x4962b8 | 0x4962bf | 2 |
| 62 | 0x4962c0 | 0x4962db | 7 |
| 63 | 0x4962dc | 0x4962e7 | 3 |
| 64 | 0x4962e8 | 0x496303 | 7 |
| 65 | 0x496304 | 0x49630f | 3 |
| 66 | 0x496310 | 0x49632f | 8 |
| 67 | 0x496330 | 0x49633b | 3 |
| 68 | 0x49633c | 0x49635b | 8 |
| 69 | 0x49635c | 0x496367 | 3 |
| 70 | 0x496368 | 0x496387 | 8 |
| 71 | 0x496388 | 0x496393 | 3 |
| 72 | 0x496394 | 0x4963af | 7 |
| 73 | 0x4963b0 | 0x4963b7 | 2 |
| 74 | 0x4963b8 | 0x4963bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 13 |
| 13 | 14 |
| 10 | 15 |
| 16 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 26 | 27 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 31 | 35 |
| 36 | 37 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 41 | 45 |
| 46 | 47 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 51 | 55 |
| 56 | 57 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 65 | 66 |
| 70 | 71 |
| 72 | 73 |
| 75 | 76 |
| 77 | 78 |
| 80 | 81 |
| 82 | 83 |
| 85 | 86 |
| 87 | 88 |
| 90 | 91 |
| 92 | 93 |
| 95 | 96 |
| 61 | 97 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cdPosn | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ac8` | — | — | INDIRECTION | No | Yes |
| `0x8b02d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CStreaming::GetCdImageOffset | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

