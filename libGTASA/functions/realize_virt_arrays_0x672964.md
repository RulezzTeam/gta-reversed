# Function: `realize_virt_arrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672964` |
| **Signature** | `void realize_virt_arrays(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 353 |
| **Body Range** | `0x672964` .. `0x672ee7` |

## Function Metadata

**Comment:**

JMEMMGR.C:583
DWARF DIE: cacf33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x672964
 * Signature: void realize_virt_arrays(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_mem_available @ 0x32c1f0 | (global)
 * CALLEE: jpeg_open_backing_store @ 0x31f930 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: alloc_small @ 0x672300 | (global)
 * CALLEE: jpeg_get_large @ 0x322860 | (global)
 * TYPE: _func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION * | _func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION
 * TYPE: jpeg_memory_mgr * | jpeg_memory_mgr
 * TYPE: _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION * | _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: ulong | ulong
 */

/* JMEMMGR.C:583
   DWARF DIE: cacf33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void realize_virt_arrays(j_common_ptr cinfo)

{
  size_t sizeofobject;
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  _func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *p_Var4;
  jpeg_memory_mgr *pjVar5;
  _func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *p_Var6;
  _func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *p_Var7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  jpeg_memory_mgr *pjVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  
                    /* Unresolved local var: long maximum_space@[???]
                       Unresolved local var: long space_per_minheight@[???]
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: jvirt_sarray_ptr sptr@[???]
                       Unresolved local var: jvirt_barray_ptr bptr@[???]
                       Unresolved local var: long avail_mem@[???]
                       Unresolved local var: long max_minheights@[???]
                       Unresolved local var: long minheights@[???] */
  pjVar5 = cinfo->mem;
  p_Var6 = pjVar5[1].request_virt_sarray;
  if (p_Var6 == (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)
                0x0) {
    lVar12 = 0;
    lVar10 = 0;
  }
  else {
    lVar10 = 0;
    lVar12 = 0;
    do {
      while (*(long *)p_Var6 == 0) {
        lVar10 = lVar10 + (ulong)*(uint *)(p_Var6 + 0xc) * (ulong)*(uint *)(p_Var6 + 0x10);
        lVar12 = lVar12 + (ulong)*(uint *)(p_Var6 + 8) * (ulong)*(uint *)(p_Var6 + 0xc);
        p_Var6 = *(_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   **)(p_Var6 + 0x28);
        if (p_Var6 == (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                       *)0x0) goto LAB_006729dc;
      }
      p_Var6 = *(_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION **
                )(p_Var6 + 0x28);
    } while (p_Var6 != (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                        *)0x0);
  }
LAB_006729dc:
  for (p_Var7 = pjVar5[1].request_virt_barray;
      p_Var7 != (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION *)
                0x0;
      p_Var7 = *(_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION **
                )(p_Var7 + 0x28)) {
    while (*(long *)p_Var7 != 0) {
      p_Var7 = *(_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION **
                )(p_Var7 + 0x28);
      if (p_Var7 == (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                     *)0x0) goto LAB_00672a1c;
    }
    lVar10 = lVar10 + (ulong)*(uint *)(p_Var7 + 0x10) * (ulong)*(uint *)(p_Var7 + 0xc) * 0x80;
    lVar12 = lVar12 + (ulong)*(uint *)(p_Var7 + 0xc) * (ulong)*(uint *)(p_Var7 + 8) * 0x80;
  }
LAB_00672a1c:
  if (0 < lVar10) {
    lVar2 = jpeg_mem_available(cinfo,lVar10,lVar12,(long)pjVar5[1].realize_virt_arrays);
    if (lVar2 < lVar12) {
      lVar12 = 0;
      if (lVar10 != 0) {
        lVar12 = lVar2 / lVar10;
      }
      if (lVar12 < 2) {
        lVar12 = 1;
      }
    }
    else {
      lVar12 = 1000000000;
    }
    for (p_Var6 = pjVar5[1].request_virt_sarray;
        p_Var6 != (_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   *)0x0;
        p_Var6 = *(_func_jvirt_sarray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   **)(p_Var6 + 0x28)) {
      if (*(long *)p_Var6 == 0) {
        uVar17 = (ulong)*(uint *)(p_Var6 + 8);
        uVar14 = *(uint *)(p_Var6 + 0x10);
        lVar10 = 0;
        if ((ulong)uVar14 != 0) {
          lVar10 = (long)(uVar17 - 1) / (long)(ulong)uVar14;
        }
        if (lVar10 < lVar12) {
          *(uint *)(p_Var6 + 0x14) = *(uint *)(p_Var6 + 8);
        }
        else {
          *(uint *)(p_Var6 + 0x14) = (int)lVar12 * uVar14;
          jpeg_open_backing_store
                    (cinfo,(backing_store_ptr)(p_Var6 + 0x30),*(uint *)(p_Var6 + 0xc) * uVar17);
          uVar17 = (ulong)*(uint *)(p_Var6 + 0x14);
          p_Var6[0x26] = (code)0x1;
        }
                    /* Begin: inline JSAMPARRAY alloc_sarray(j_common_ptr cinfo, int pool_id,
                       JDIMENSION samplesperrow, JDIMENSION numrows)
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: long ltemp@[???]
                       Unresolved local var: JDIMENSION rowsperchunk@[???]
                       Unresolved local var: JDIMENSION currow@[???]
                       Unresolved local var: JDIMENSION i@[???]
                       Unresolved local var: JSAMPROW workspace@[???] */
        uVar18 = (ulong)*(uint *)(p_Var6 + 0xc);
        pjVar11 = cinfo->mem;
        uVar19 = 0;
        if (uVar18 != 0) {
          uVar19 = 0x3b9ac9e8 / uVar18;
        }
        if (0x3b9ac9e8 < *(uint *)(p_Var6 + 0xc)) {
          cinfo->err->msg_code = 0x46;
          (*cinfo->err->error_exit)(cinfo);
        }
        uVar16 = (uint)uVar17;
        uVar14 = (uint)uVar19;
        if (uVar17 <= uVar19) {
          uVar14 = uVar16;
        }
        uVar19 = (ulong)uVar14;
        *(uint *)&pjVar11[1].access_virt_sarray = uVar14;
        pvVar3 = alloc_small(cinfo,1,uVar17 << 3);
        if (uVar16 != 0) {
          uVar14 = 0;
          do {
            uVar13 = (uint)uVar19;
                    /* Begin: inline void * alloc_large(j_common_ptr cinfo, int pool_id, size_t
                       sizeofobject)
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: size_t odd_bytes@[???]
                       Unresolved local var: large_pool_ptr.conflict hdr_ptr@[???] */
            pjVar11 = cinfo->mem;
            uVar15 = uVar13;
            if (uVar16 - uVar14 <= uVar13) {
              uVar15 = uVar16 - uVar14;
            }
            uVar19 = (ulong)uVar15;
            uVar17 = uVar19 * uVar18;
            if (0x3b9ac9e8 < uVar17) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
              cinfo->err->msg_code = 0x36;
              (cinfo->err->msg_parm).i[0] = 3;
              (*cinfo->err->error_exit)(cinfo);
            }
            lVar10 = 0;
            if ((uVar17 & 7) != 0) {
              lVar10 = 8 - (uVar17 & 7);
            }
            sizeofobject = lVar10 + uVar17 + 0x18;
            p_Var4 = jpeg_get_large(cinfo,sizeofobject);
            if (p_Var4 == (_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
              cinfo->err->msg_code = 0x36;
              (cinfo->err->msg_parm).i[0] = 4;
              (*cinfo->err->error_exit)(cinfo);
            }
            pjVar11[1].realize_virt_arrays = pjVar11[1].realize_virt_arrays + sizeofobject;
            *(_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION **)p_Var4 =
                 pjVar11[1].alloc_barray;
            *(ulong *)(p_Var4 + 8) = lVar10 + uVar17;
            *(undefined8 *)(p_Var4 + 0x10) = 0;
            pjVar11[1].alloc_barray = p_Var4;
            if (uVar15 != 0) {
              uVar15 = ~uVar16 + uVar14;
              if (uVar15 <= ~uVar13) {
                uVar15 = ~uVar13;
              }
              pcVar8 = p_Var4 + 0x18;
              iVar9 = uVar15 + 1;
              uVar15 = uVar14;
              do {
                uVar14 = uVar15 + 1;
                *(code **)((long)pvVar3 + (ulong)uVar15 * 8) = pcVar8;
                iVar9 = iVar9 + 1;
                pcVar8 = pcVar8 + uVar18;
                uVar15 = uVar14;
              } while (iVar9 != 0);
            }
          } while (uVar14 < uVar16);
        }
        *(void **)p_Var6 = pvVar3;
        uVar1 = *(undefined4 *)&pjVar5[1].access_virt_sarray;
        *(undefined8 *)(p_Var6 + 0x1c) = 0;
        p_Var6[0x25] = (code)0x0;
        *(undefined4 *)(p_Var6 + 0x18) = uVar1;
      }
    }
    for (p_Var7 = pjVar5[1].request_virt_barray;
        p_Var7 != (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   *)0x0;
        p_Var7 = *(_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   **)(p_Var7 + 0x28)) {
      while (*(long *)p_Var7 != 0) {
        p_Var7 = *(_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                   **)(p_Var7 + 0x28);
        if (p_Var7 == (_func_jvirt_barray_ptr_j_common_ptr_int_boolean_JDIMENSION_JDIMENSION_JDIMENSION
                       *)0x0) {
          return;
        }
      }
      uVar17 = (ulong)*(uint *)(p_Var7 + 8);
      uVar14 = *(uint *)(p_Var7 + 0x10);
      lVar10 = 0;
      if ((ulong)uVar14 != 0) {
        lVar10 = (long)(uVar17 - 1) / (long)(ulong)uVar14;
      }
      if (lVar10 < lVar12) {
        *(uint *)(p_Var7 + 0x14) = *(uint *)(p_Var7 + 8);
      }
      else {
        *(uint *)(p_Var7 + 0x14) = (int)lVar12 * uVar14;
        jpeg_open_backing_store
                  (cinfo,(backing_store_ptr)(p_Var7 + 0x30),uVar17 * *(uint *)(p_Var7 + 0xc) * 0x80)
        ;
        uVar17 = (ulong)*(uint *)(p_Var7 + 0x14);
        p_Var7[0x26] = (code)0x1;
      }
                    /* Begin: inline JBLOCKARRAY alloc_barray(j_common_ptr cinfo, int pool_id,
                       JDIMENSION blocksperrow, JDIMENSION numrows)
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: long ltemp@[???]
                       Unresolved local var: JDIMENSION rowsperchunk@[???]
                       Unresolved local var: JDIMENSION currow@[???]
                       Unresolved local var: JDIMENSION i@[???] */
      uVar14 = *(uint *)(p_Var7 + 0xc);
      pjVar11 = cinfo->mem;
      uVar18 = (ulong)uVar14 * 0x80;
      uVar19 = 0;
      if ((ulong)uVar14 != 0) {
        uVar19 = 0x3b9ac9e8 / uVar18;
      }
      if (0x773593 < uVar14) {
        cinfo->err->msg_code = 0x46;
        (*cinfo->err->error_exit)(cinfo);
      }
      uVar16 = (uint)uVar17;
      uVar14 = (uint)uVar19;
      if (uVar17 <= uVar19) {
        uVar14 = uVar16;
      }
      uVar19 = (ulong)uVar14;
      *(uint *)&pjVar11[1].access_virt_sarray = uVar14;
      pvVar3 = alloc_small(cinfo,1,uVar17 << 3);
      if (uVar16 != 0) {
        uVar14 = 0;
        do {
          uVar13 = (uint)uVar19;
                    /* Begin: inline void * alloc_large(j_common_ptr cinfo, int pool_id, size_t
                       sizeofobject)
                       Unresolved local var: my_mem_ptr mem@[???]
                       Unresolved local var: size_t odd_bytes@[???]
                       Unresolved local var: large_pool_ptr.conflict hdr_ptr@[???] */
          pjVar11 = cinfo->mem;
          uVar15 = uVar13;
          if (uVar16 - uVar14 <= uVar13) {
            uVar15 = uVar16 - uVar14;
          }
          uVar19 = (ulong)uVar15;
          uVar17 = uVar18 * uVar19;
          if (0x3b9ac9e8 < uVar17) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
            cinfo->err->msg_code = 0x36;
            (cinfo->err->msg_parm).i[0] = 3;
            (*cinfo->err->error_exit)(cinfo);
          }
          p_Var4 = jpeg_get_large(cinfo,uVar17 | 0x18);
          if (p_Var4 == (_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION *)0x0) {
                    /* Begin: inline void out_of_memory(j_common_ptr cinfo, int which) */
            cinfo->err->msg_code = 0x36;
            (cinfo->err->msg_parm).i[0] = 4;
            (*cinfo->err->error_exit)(cinfo);
          }
          pjVar11[1].realize_virt_arrays = pjVar11[1].realize_virt_arrays + (uVar17 | 0x18);
          *(_func_JBLOCKARRAY_j_common_ptr_int_JDIMENSION_JDIMENSION **)p_Var4 =
               pjVar11[1].alloc_barray;
          *(ulong *)(p_Var4 + 8) = uVar17;
          *(undefined8 *)(p_Var4 + 0x10) = 0;
          pjVar11[1].alloc_barray = p_Var4;
          if (uVar15 != 0) {
            pcVar8 = p_Var4 + 0x18;
            uVar15 = ~uVar16 + uVar14;
            if (uVar15 <= ~uVar13) {
              uVar15 = ~uVar13;
            }
            iVar9 = uVar15 + 1;
            uVar15 = uVar14;
            do {
              uVar14 = uVar15 + 1;
              *(code **)((long)pvVar3 + (ulong)uVar15 * 8) = pcVar8;
              iVar9 = iVar9 + 1;
              pcVar8 = pcVar8 + uVar18;
              uVar15 = uVar14;
            } while (iVar9 != 0);
          }
        } while (uVar14 < uVar16);
      }
      *(void **)p_Var7 = pvVar3;
      uVar1 = *(undefined4 *)&pjVar5[1].access_virt_sarray;
      *(undefined8 *)(p_Var7 + 0x1c) = 0;
      p_Var7[0x25] = (code)0x0;
      *(undefined4 *)(p_Var7 + 0x18) = uVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x672984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x672990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x672990` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x672990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x672994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x672994` | **CBRANCH** | `` | `(ram, 0x6729d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x672998` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x67299c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6729a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 10 | `0x6729a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6729a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6729a0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6729a0` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x6729a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6729a4` | **CBRANCH** | `` | `(ram, 0x6729b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6729a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6729a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 18 | `0x6729a8` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 19 | `0x6729ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6729ac` | **CBRANCH** | `` | `(ram, 0x6729a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6729b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6729b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 23 | `0x6729b4` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6729b4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6729b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 26 | `0x6729b4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6729b4` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 28 | `0x6729b4` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 29 | `0x6729b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6729b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 31 | `0x6729b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6729b8` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x6729c0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x47e00, 8), (unique, 0x48200, 8)` | Integer multiplication |
| 34 | `0x6729c0` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x51700, 8)` | Integer addition |
| 35 | `0x6729c4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (unique, 0x47e00, 8)` | Integer multiplication |
| 36 | `0x6729c4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x51700, 8)` | Integer addition |
| 37 | `0x6729c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6729c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8)` | Load value from memory address |
| 39 | `0x6729c8` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 40 | `0x6729cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x6729cc` | **CBRANCH** | `` | `(ram, 0x6729a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6729d4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6729d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x6729dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6729dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6729e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6729e0` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6729e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6729e4` | **INT_NOTEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6729e4` | **CBRANCH** | `` | `(ram, 0x672a1c, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6729e4` | **MULTIEQUAL** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6729e4` | **MULTIEQUAL** | `(unique, 0x10000106, 8)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6729e4` | **MULTIEQUAL** | `(unique, 0x1000010e, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6729e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 55 | `0x6729e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000fd, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6729e8` | **CAST** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x6729ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6729ec` | **CBRANCH** | `` | `(ram, 0x6729fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6729f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6729f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 61 | `0x6729f0` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 62 | `0x6729f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x6729f4` | **CBRANCH** | `` | `(ram, 0x6729e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6729fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6729fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 66 | `0x6729fc` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6729fc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6729fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 69 | `0x6729fc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6729fc` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 71 | `0x6729fc` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 72 | `0x672a00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x672a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 74 | `0x672a00` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x672a00` | **CAST** | `(unique, 0x1000041b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x672a04` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x48200, 8), (unique, 0x47e00, 8)` | Integer multiplication |
| 77 | `0x672a08` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x47e00, 8), (register, 0x4058, 8)` | Integer multiplication |
| 78 | `0x672a0c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer multiplication |
| 79 | `0x672a0c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000106, 8), (unique, 0x8800, 8)` | Integer addition |
| 80 | `0x672a10` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x80, 8)` | Integer multiplication |
| 81 | `0x672a10` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000010e, 8), (unique, 0x8800, 8)` | Integer addition |
| 82 | `0x672a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x672a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 84 | `0x672a14` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 85 | `0x672a20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000106, 8)` | Signed integer less-than (<) |
| 86 | `0x672a20` | **CBRANCH** | `` | `(ram, 0x672ec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x672a34` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x672a34` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x672a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x672a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c1f0, 8), (register, 0x4000, 8), (unique, 0x10000106, 8), (...` | Direct function call |
| 91 | `0x672a40` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 92 | `0x672a48` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 8), (unique, 0x1000010e, 8)` | Signed integer less-than (<) |
| 93 | `0x672a48` | **CBRANCH** | `` | `(ram, 0x672a5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x672a4c` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x672a4c` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x672a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x672a4c` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4000, 8), (unique, 0x10000106, 8)` | Signed integer division |
| 98 | `0x672a4c` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x672a54` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x6c300, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 100 | `0x672a54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x672a54` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 102 | `0x672a5c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x3b9aca00, 8)` | Direct copy/assignment of a value |
| 103 | `0x672a60` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x6c300, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x672a64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x672a64` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x672a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x672a70` | **INT_NOTEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x672a70` | **CBRANCH** | `` | `(ram, 0x672c94, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 109 | `0x672a70` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x672a70` | **MULTIEQUAL** | `(unique, 0x10000116, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x672a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 112 | `0x672a74` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 113 | `0x672a78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x672a78` | **CBRANCH** | `` | `(ram, 0x672c8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x672a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x672a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 117 | `0x672a7c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x672a7c` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x672a80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x672a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 121 | `0x672a80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x672a80` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 123 | `0x672a88` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 124 | `0x672a8c` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x672a8c` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x672a8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x672a8c` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x1000044b, 8), (unique, 0x10000453, 8)` | Signed integer division |
| 128 | `0x672a8c` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x672a8c` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 130 | `0x672a8c` | **CAST** | `(unique, 0x10000453, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 131 | `0x672a94` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x6c300, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 132 | `0x672a94` | **CBRANCH** | `` | `(ram, 0x672aa4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x672a98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x672a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x672a98` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 136 | `0x672aa0` | **BRANCH** | `` | `(ram, 0x672ad0, 1)` | Unconditional jump to target address |
| 137 | `0x672aa8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x672aa8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8)` | Load value from memory address |
| 139 | `0x672aa8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x672aa8` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 141 | `0x672aac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 142 | `0x672ab4` | **PTRADD** | `(unique, 0x10000463, 8)` | `(unique, 0x10000116, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x672ab4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 144 | `0x672ab8` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8)` | Integer multiplication |
| 145 | `0x672abc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x672abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 147 | `0x672abc` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 148 | `0x672ac0` | **CALL** | `` | `(ram, 0x31f930, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 149 | `0x672ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x672ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 151 | `0x672ac4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x672ac4` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 153 | `0x672acc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x672acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x672ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 156 | `0x672ad0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x672ad0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x672ad0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x672ad0` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 160 | `0x672ad4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x672ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x672ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b9ac9e8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 163 | `0x672ae4` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x672ae4` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x672ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x672ae4` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0x3b9ac9e8, 8), (register, 0x40d8, 8)` | Unsigned integer division |
| 167 | `0x672ae4` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x672ae8` | **CBRANCH** | `` | `(ram, 0x672b08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 169 | `0x672aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 170 | `0x672aec` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x672af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 172 | `0x672af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x672afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 174 | `0x672afc` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x672b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 176 | `0x672b00` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x672b04` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x672b0c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40c8, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 179 | `0x672b10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 180 | `0x672b10` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x672b10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x672b10` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x672b10` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x672b10` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 185 | `0x672b10` | **COPY** | `(unique, 0x100003a7, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 186 | `0x672b14` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 187 | `0x672b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 188 | `0x672b20` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x672b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ab, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x672b20` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 191 | `0x672b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 192 | `0x672b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x672b2c` | **CBRANCH** | `` | `(ram, 0x672c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x672b30` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40c8, 4)` | Bitwise NOT (one's complement) |
| 195 | `0x672b34` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x672b40` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x672b40` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x672b48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 199 | `0x672b4c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x40b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 200 | `0x672b4c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x672b50` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x672b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x672b54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 204 | `0x672b54` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x672b54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x672b54` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 207 | `0x672b54` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 208 | `0x672b58` | **INT_MULT** | `(register, 0x40a8, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8)` | Integer multiplication |
| 209 | `0x672b60` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3b9ac9e8, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 210 | `0x672b60` | **CBRANCH** | `` | `(ram, 0x672b8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 211 | `0x672b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 212 | `0x672b64` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x672b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 214 | `0x672b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x672b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 216 | `0x672b74` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x672b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (const, 0x3, 4)` | Store value to memory address |
| 218 | `0x672b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x672b7c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x672b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 221 | `0x672b80` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x672b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 223 | `0x672b84` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x672b88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 225 | `0x672b8c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Bitwise AND |
| 226 | `0x672b94` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 227 | `0x672b98` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Bitwise AND |
| 228 | `0x672b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x672b9c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x672b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x672b9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ab, 8), (unique, 0x100003b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x672b9c` | **COPY** | `(unique, 0x100003ab, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 233 | `0x672b9c` | **COPY** | `(unique, 0x100003b3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 234 | `0x672ba0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x40a8, 8)` | Integer addition |
| 235 | `0x672ba4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 236 | `0x672bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322860, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 237 | `0x672bb8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x672bb8` | **CBRANCH** | `` | `(ram, 0x672be4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x672bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 240 | `0x672bc4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x672bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 242 | `0x672bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x672bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 244 | `0x672bcc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x672bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x4, 4)` | Store value to memory address |
| 246 | `0x672bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x672bd4` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x672bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 249 | `0x672bd8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x672bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 251 | `0x672bdc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x672be0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 253 | `0x672be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x672be4` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x672be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x672be8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x672be8` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x672be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x672bec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x672bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 261 | `0x672bf0` | **PTRADD** | `(unique, 0x10000213, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x672bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x672bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 264 | `0x672bf4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x672bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 266 | `0x672bf4` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 267 | `0x672bf4` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 268 | `0x672bf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x672bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 8)` | Store value to memory address |
| 270 | `0x672bf8` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 271 | `0x672bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 272 | `0x672bfc` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x672bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x672c00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x672c00` | **CBRANCH** | `` | `(ram, 0x672c48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 276 | `0x672c08` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40b8, 4)` | Bitwise NOT (one's complement) |
| 277 | `0x672c14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x56300, 4), (register, 0x40c0, 4)` | Integer addition |
| 278 | `0x672c1c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (unique, 0x56300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 279 | `0x672c1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x672c1c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x40b8, 4)` | Bitwise NOT (one's complement) |
| 281 | `0x672c1c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x672c20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x672c24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3cc00, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x672c28` | **COPY** | `(unique, 0x100003bb, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 285 | `0x672c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 286 | `0x672c2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x672c2c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x672c2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x672c30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x672c30` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 291 | `0x672c30` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (unique, 0xd800, 8)` | Integer addition |
| 292 | `0x672c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 293 | `0x672c30` | **CAST** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x672c30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 295 | `0x672c34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x672c38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x672c40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 298 | `0x672c40` | **CBRANCH** | `` | `(ram, 0x672c2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x672c40` | **COPY** | `(unique, 0x100003bf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 300 | `0x672c58` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 301 | `0x672c58` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x672c60` | **CBRANCH** | `` | `(ram, 0x672b40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 303 | `0x672c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (register, 0x4000, 8)` | Store value to memory address |
| 304 | `0x672c68` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 305 | `0x672c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 306 | `0x672c74` | **PTRADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x672c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x672c74` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 309 | `0x672c78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000116, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x672c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0x0, 8)` | Store value to memory address |
| 311 | `0x672c78` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 312 | `0x672c7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x672c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x672c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x672c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 316 | `0x672c80` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 317 | `0x672c8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x672c8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 319 | `0x672c8c` | **CAST** | `(unique, 0x100004eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 320 | `0x672c98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x672c98` | **PTRADD** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x672c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x672c9c` | **INT_NOTEQUAL** | `(unique, 0x1000013f, 1)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x672c9c` | **CBRANCH** | `` | `(ram, 0x672ec8, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 325 | `0x672c9c` | **MULTIEQUAL** | `(unique, 0x10000137, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x672ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 327 | `0x672ca0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000137, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x672ca0` | **CAST** | `(unique, 0x100004f3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 329 | `0x672ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 330 | `0x672ca4` | **CBRANCH** | `` | `(ram, 0x672cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x672ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x672ca8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 333 | `0x672ca8` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 334 | `0x672cac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 335 | `0x672cac` | **CBRANCH** | `` | `(ram, 0x672ca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 336 | `0x672cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x672cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 338 | `0x672cb4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x672cb4` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 340 | `0x672cb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x672cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 342 | `0x672cb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x672cb8` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 344 | `0x672cc0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 345 | `0x672cc4` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x672cc4` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x672cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 348 | `0x672cc4` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x10000513, 8), (unique, 0x1000051b, 8)` | Signed integer division |
| 349 | `0x672cc4` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x672cc4` | **CAST** | `(unique, 0x10000513, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 351 | `0x672cc4` | **CAST** | `(unique, 0x1000051b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 352 | `0x672ccc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x6c300, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 353 | `0x672ccc` | **CBRANCH** | `` | `(ram, 0x672ce0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 354 | `0x672cd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x672cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000543, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 356 | `0x672cd0` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 357 | `0x672cdc` | **BRANCH** | `` | `(ram, 0x672d14, 1)` | Unconditional jump to target address |
| 358 | `0x672ce4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x672ce4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 360 | `0x672ce4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x672ce4` | **CAST** | `(unique, 0x10000523, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 362 | `0x672ce8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 363 | `0x672cec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x672cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 365 | `0x672cec` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 366 | `0x672cf4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer multiplication |
| 367 | `0x672cf8` | **PTRADD** | `(unique, 0x10000533, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x672cf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 369 | `0x672cfc` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer multiplication |
| 370 | `0x672d04` | **CALL** | `` | `(ram, 0x31f930, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 371 | `0x672d08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x672d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 373 | `0x672d08` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x672d08` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 375 | `0x672d10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x672d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 377 | `0x672d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 378 | `0x672d14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x672d14` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x672d14` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x672d14` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 382 | `0x672d18` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x672d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x672d24` | **INT_MULT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer multiplication |
| 385 | `0x672d28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x773593, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 386 | `0x672d2c` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 387 | `0x672d2c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x672d2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 389 | `0x672d2c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0x3b9ac9e8, 8), (register, 0x40d8, 8)` | Unsigned integer division |
| 390 | `0x672d2c` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x672d30` | **CBRANCH** | `` | `(ram, 0x672d50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 392 | `0x672d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 393 | `0x672d34` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x672d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4)` | Store value to memory address |
| 395 | `0x672d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x672d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 397 | `0x672d44` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x672d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 399 | `0x672d48` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x672d4c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 401 | `0x672d54` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40b8, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 402 | `0x672d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 403 | `0x672d58` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x672d58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x672d58` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x672d58` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x672d58` | **COPY** | `(unique, 0x1000039b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 408 | `0x672d58` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 409 | `0x672d5c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 410 | `0x672d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000553, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 411 | `0x672d68` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x672d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x672d68` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 414 | `0x672d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x672300, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 415 | `0x672d78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 416 | `0x672d78` | **CBRANCH** | `` | `(ram, 0x672e9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x672d7c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40b8, 4)` | Bitwise NOT (one's complement) |
| 418 | `0x672d80` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x672d88` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x672d88` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x672d8c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 422 | `0x672d90` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x40e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 423 | `0x672d90` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x672d94` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x672d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x672d98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 427 | `0x672d98` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x672d98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x672d98` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 430 | `0x672d98` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 431 | `0x672da0` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40d8, 8), (register, 0x40c8, 8)` | Integer multiplication |
| 432 | `0x672da8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3b9ac9e8, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 433 | `0x672da8` | **CBRANCH** | `` | `(ram, 0x672dd4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 434 | `0x672dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 435 | `0x672dac` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x672db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 437 | `0x672db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x672dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 439 | `0x672dbc` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x672dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x3, 4)` | Store value to memory address |
| 441 | `0x672dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x672dc4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x672dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 444 | `0x672dc8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x672dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 446 | `0x672dcc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x672dd0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 448 | `0x672dd4` | **INT_OR** | `(register, 0x40b0, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Bitwise OR |
| 449 | `0x672de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322860, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 450 | `0x672de8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 451 | `0x672de8` | **CBRANCH** | `` | `(ram, 0x672e14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x672df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 453 | `0x672df4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x672df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4)` | Store value to memory address |
| 455 | `0x672df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x672dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 457 | `0x672dfc` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x672e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (const, 0x4, 4)` | Store value to memory address |
| 459 | `0x672e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x672e04` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x672e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 462 | `0x672e08` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x672e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 464 | `0x672e0c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x672e10` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 466 | `0x672e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x672e14` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x672e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x672e18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x672e18` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x672e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x672e1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x672e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 474 | `0x672e20` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x672e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x672e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 477 | `0x672e24` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x672e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 479 | `0x672e24` | **CAST** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 480 | `0x672e24` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 481 | `0x672e28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x672e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 8)` | Store value to memory address |
| 483 | `0x672e28` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 484 | `0x672e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 485 | `0x672e2c` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x672e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x672e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x672e30` | **CBRANCH** | `` | `(ram, 0x672e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x672e38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x672e3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40e0, 4)` | Bitwise NOT (one's complement) |
| 491 | `0x672e44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x56300, 4), (register, 0x40c0, 4)` | Integer addition |
| 492 | `0x672e4c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (unique, 0x56300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 493 | `0x672e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 494 | `0x672e4c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x40e0, 4)` | Bitwise NOT (one's complement) |
| 495 | `0x672e4c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x672e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3cc00, 4), (const, 0x1, 4)` | Integer addition |
| 497 | `0x672e5c` | **COPY** | `(unique, 0x100003c3, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 498 | `0x672e60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 499 | `0x672e60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x672e60` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100003c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x672e60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x672e64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 503 | `0x672e64` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 504 | `0x672e64` | **INT_ADD** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (unique, 0xd800, 8)` | Integer addition |
| 505 | `0x672e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 506 | `0x672e64` | **CAST** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 507 | `0x672e64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000058b, 8)` | Type cast without changing bit representation |
| 508 | `0x672e68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 509 | `0x672e6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x672e74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 511 | `0x672e74` | **CBRANCH** | `` | `(ram, 0x672e60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 512 | `0x672e74` | **COPY** | `(unique, 0x100003c7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 513 | `0x672e90` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 514 | `0x672e90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x672e98` | **CBRANCH** | `` | `(ram, 0x672d88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 516 | `0x672ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (register, 0x4000, 8)` | Store value to memory address |
| 517 | `0x672ea0` | **CAST** | `(unique, 0x10000593, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 518 | `0x672eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8)` | Load value from memory address |
| 519 | `0x672eac` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x672eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x672eac` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 522 | `0x672eb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x672eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (const, 0x0, 8)` | Store value to memory address |
| 524 | `0x672eb0` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 525 | `0x672eb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x672eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 527 | `0x672eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x672eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 529 | `0x672eb8` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 530 | `0x672ec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x672ec0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8)` | Load value from memory address |
| 532 | `0x672ec0` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 533 | `0x672ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 534 | `0x672ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var4 | (register, 0x4000, 8) | ? | — | 344 | 3316 | 2972 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 736 | 3341 | 2605 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 45 | 3248 | 3203 |
| p_Var6 | (unique, 0x10000116, 8) | ? | — | 146 | 3321 | 3175 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 59 | 3289 | 3230 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 50 | 2178 | 2128 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 60 | 2178 | 2118 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 1028 | 2178 | 1150 |
| p_Var6 | (register, 0x4058, 8) | ? | — | 141 | 3184 | 3043 |
| p_Var6 | (register, 0x4058, 8) | ? | — | 508 | 3184 | 2676 |
| p_Var7 | (unique, 0x100000fd, 8) | ? | — | 68 | 3180 | 3112 |
| p_Var7 | (unique, 0x10000137, 8) | ? | — | 515 | 3189 | 2674 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 74 | 3295 | 3221 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 75 | 2176 | 2101 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 67 | 3180 | 3113 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 1009 | 3180 | 2171 |
| p_Var7 | (register, 0x4058, 8) | ? | — | 521 | 3346 | 2825 |
| p_Var7 | (register, 0x4058, 8) | ? | — | 522 | 2339 | 1817 |
| p_Var7 | (register, 0x4058, 8) | ? | — | 514 | 3189 | 2675 |
| p_Var7 | (register, 0x4058, 8) | ? | — | 899 | 3189 | 2290 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 426 | 2156 | 1730 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 791 | 2154 | 1363 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 463 | 2156 | 1693 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 856 | 2154 | 1298 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 452 | 2156 | 1704 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 845 | 2154 | 1309 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 433 | 2561 | 2128 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 456 | 2561 | 2105 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 825 | 2593 | 1768 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 849 | 2593 | 1744 |
| iVar9 | (register, 0x4048, 4) | ? | — | 456 | 2561 | 2105 |
| iVar9 | (register, 0x4048, 4) | ? | — | 849 | 2593 | 1744 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 996 | 3182 | 2186 |
| lVar10 | (unique, 0x3b500, 8) | ? | — | 330 | 1482 | 1152 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 175 | 1594 | 1419 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 161 | 1594 | 1433 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 164 | 1594 | 1430 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 594 | 1591 | 997 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 580 | 1591 | 1011 |
| lVar10 | (unique, 0x6c300, 8) | ? | — | 583 | 1591 | 1008 |
| lVar10 | (unique, 0x10000106, 8) | ? | — | 89 | 3182 | 3093 |
| lVar10 | (unique, 0x100003ab, 8) | ? | — | 1482 | 3283 | 1801 |
| lVar10 | (unique, 0x100003b3, 8) | ? | — | 1482 | 3284 | 1802 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 2371 | 3182 | 811 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 1033 | 2371 | 1338 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 1024 | 2371 | 1347 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 53 | 2370 | 2317 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 1024 | 2371 | 1347 |
| pjVar11 | (register, 0x40a0, 8) | ? | — | 191 | 3207 | 3016 |
| pjVar11 | (register, 0x40a0, 8) | ? | — | 612 | 3231 | 2619 |
| pjVar11 | (register, 0x40d0, 8) | ? | — | 273 | 3222 | 2949 |
| pjVar11 | (register, 0x40d0, 8) | ? | — | 692 | 3246 | 2554 |
| sizeofobject | (unique, 0x23700, 8) | ? | — | 337 | 374 | 37 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 491 | 502 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 884 | 895 | 11 |
| lVar2 | (register, 0x4000, 8) | ? | — | 103 | 118 | 15 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 246 | 3319 | 3073 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 668 | 3344 | 2676 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 975 | 2312 | 1337 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 1004 | 3183 | 2179 |
| lVar12 | (unique, 0x3c900, 8) | ? | — | 135 | 2312 | 2177 |
| lVar12 | (unique, 0x6c300, 8) | ? | — | 132 | 2312 | 2180 |
| lVar12 | (unique, 0x6c300, 8) | ? | — | 115 | 1598 | 1483 |
| lVar12 | (unique, 0x6c300, 8) | ? | — | 118 | 1598 | 1480 |
| lVar12 | (unique, 0x1000010e, 8) | ? | — | 103 | 3183 | 3080 |
| lVar12 | (register, 0x4050, 8) | ? | — | 175 | 3179 | 3004 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 2387 | 3183 | 796 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1032 | 2387 | 1355 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1026 | 2387 | 1361 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 54 | 2386 | 2332 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1026 | 2387 | 1361 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 263 | 3277 | 3014 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 682 | 3275 | 2593 |
| cinfo | (register, 0x4000, 8) | ? | — | 103 | 3239 | 3136 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 443 | 3286 | 2843 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 836 | 3288 | 2452 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 239 | 1479 | 1240 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 661 | 1478 | 817 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 156 | 950 | 794 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 575 | 914 | 339 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 609 | 618 | 9 |
| uVar14 | (unique, 0x1000039b, 4) | ? | — | 1478 | 3279 | 1801 |
| uVar14 | (unique, 0x1000039f, 4) | ? | — | 1478 | 3280 | 1802 |
| uVar14 | (unique, 0x100003a3, 4) | ? | — | 1479 | 3281 | 1802 |
| uVar14 | (unique, 0x100003a7, 4) | ? | — | 1479 | 3282 | 1803 |
| uVar14 | (register, 0x4050, 4) | ? | — | 471 | 2564 | 2093 |
| uVar14 | (register, 0x4050, 4) | ? | — | 864 | 2596 | 1732 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 261 | 3285 | 3024 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 2545 | 2546 | 1 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 680 | 3287 | 2607 |
| uVar14 | (register, 0x40c0, 4) | ? | — | 2578 | 2579 | 1 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 404 | 1494 | 1090 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 802 | 1492 | 690 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 278 | 1472 | 1194 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 697 | 1469 | 772 |
| uVar15 | (unique, 0x3cc00, 4) | ? | — | 433 | 1494 | 1061 |
| uVar15 | (unique, 0x3cc00, 4) | ? | — | 421 | 1494 | 1073 |
| uVar15 | (unique, 0x3cc00, 4) | ? | — | 825 | 1492 | 667 |
| uVar15 | (unique, 0x3cc00, 4) | ? | — | 819 | 1492 | 673 |
| uVar15 | (unique, 0x1000038b, 4) | ? | — | 1469 | 3275 | 1806 |
| uVar15 | (unique, 0x1000038f, 4) | ? | — | 1469 | 3276 | 1807 |
| uVar15 | (unique, 0x10000393, 4) | ? | — | 1472 | 3277 | 1805 |
| uVar15 | (unique, 0x10000397, 4) | ? | — | 1472 | 3278 | 1806 |
| uVar15 | (unique, 0x100003bb, 4) | ? | — | 2547 | 3285 | 738 |
| uVar15 | (unique, 0x100003bf, 4) | ? | — | 2547 | 3286 | 739 |
| uVar15 | (unique, 0x100003c3, 4) | ? | — | 2580 | 3287 | 707 |
| uVar15 | (unique, 0x100003c7, 4) | ? | — | 2580 | 3288 | 708 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 443 | 2547 | 2104 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 836 | 2580 | 1744 |
| uVar16 | (register, 0x40b8, 4) | ? | — | 671 | 3280 | 2609 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 248 | 3282 | 3034 |
| uVar17 | (register, 0x40a8, 8) | ? | — | 279 | 330 | 51 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 648 | 2576 | 1928 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 573 | 2427 | 1854 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 934 | 2427 | 1493 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 699 | 777 | 78 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 226 | 2543 | 2317 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 154 | 2477 | 2323 |
| uVar17 | (register, 0x40c8, 8) | ? | — | 967 | 2477 | 1510 |
| uVar18 | (register, 0x40d8, 8) | ? | — | 189 | 463 | 274 |
| uVar18 | (register, 0x40d8, 8) | ? | — | 617 | 856 | 239 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 226 | 2372 | 2146 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 205 | 1680 | 1475 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 208 | 1680 | 1472 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 648 | 2373 | 1725 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 627 | 1677 | 1050 |
| uVar19 | (unique, 0x82f00, 8) | ? | — | 630 | 1677 | 1047 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 2473 | 2500 | 27 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 661 | 2473 | 1812 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 697 | 2473 | 1776 |
| uVar19 | (register, 0x40e0, 8) | ? | — | 2404 | 2509 | 105 |
| uVar19 | (register, 0x40e0, 8) | ? | — | 239 | 2509 | 2270 |
| uVar19 | (register, 0x40e0, 8) | ? | — | 278 | 2509 | 2231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var6 | (unique, 0x10000116, 8) | 0x672a70 | INT_NOTEQUAL@0x672a70, CAST@0x672a74, PTRADD@0x672a7c, PTRADD@0x672a80, PTRADD@0x672aa8... |
| p_Var6 | (register, 0x4040, 8) | 0x6729a0 | CAST@0x6729a0, PTRADD@0x6729a8, PTRADD@0x6729b4, PTRADD@0x6729b4, PTRADD@0x6729b8, PTRA... |
| p_Var7 | (unique, 0x100000fd, 8) | 0x6729e4 | INT_NOTEQUAL@0x6729e4, MULTIEQUAL@0x6729e8 |
| p_Var7 | (unique, 0x10000137, 8) | 0x672c9c | INT_NOTEQUAL@0x672c9c, MULTIEQUAL@0x672ca0 |
| p_Var7 | (register, 0x4040, 8) | 0x6729e8 | CAST@0x6729e8, PTRADD@0x6729f0, PTRADD@0x6729fc, PTRADD@0x6729fc, PTRADD@0x672a00, PTRA... |
| p_Var7 | (register, 0x4058, 8) | 0x672ca0 | CAST@0x672ca0, PTRADD@0x672ca8, PTRADD@0x672cb4, PTRADD@0x672cb8, PTRADD@0x672ce4, PTRA... |
| pcVar8 | (register, 0x4040, 8) | 0x672c2c | STORE@0x672c30, PTRADD@0x672c38 |
| pcVar8 | (register, 0x4040, 8) | 0x672e60 | STORE@0x672e64, PTRADD@0x672e6c |
| iVar9 | (register, 0x4048, 4) | 0x672c2c | INT_ADD@0x672c34 |
| iVar9 | (register, 0x4048, 4) | 0x672e60 | INT_ADD@0x672e68 |
| lVar10 | (unique, 0x3b500, 8) | 0x672b9c | INT_ADD@0x672ba0 |
| lVar10 | (unique, 0x6c300, 8) | 0x672a8c | INT_SLESS@0x672a94 |
| lVar10 | (unique, 0x6c300, 8) | 0x672cc4 | INT_SLESS@0x672ccc |
| lVar10 | (unique, 0x10000106, 8) | 0x6729e4 | INT_ADD@0x672a0c, INT_SLESS@0x672a20, CALL@0x672a40, INT_NOTEQUAL@0x672a4c, INT_SDIV@0x... |
| lVar10 | (register, 0x40a0, 8) | 0x6729dc | MULTIEQUAL@0x6729e4 |
| lVar10 | (register, 0x40a0, 8) | 0x6729a0 | MULTIEQUAL@0x6729a0, INT_ADD@0x6729c0, MULTIEQUAL@0x6729dc |
| lVar12 | (unique, 0x6c300, 8) | 0x672a4c | INT_SLESS@0x672a54, MULTIEQUAL@0x672a60 |
| lVar12 | (unique, 0x1000010e, 8) | 0x6729e4 | INT_ADD@0x672a10, CALL@0x672a40, INT_SLESS@0x672a48 |
| lVar12 | (register, 0x4050, 8) | 0x672a60 | SUBPIECE@0x672a70, INT_SLESS@0x672a94, INT_SLESS@0x672ccc |
| lVar12 | (register, 0x40a8, 8) | 0x6729dc | MULTIEQUAL@0x6729e4 |
| lVar12 | (register, 0x40a8, 8) | 0x6729a0 | MULTIEQUAL@0x6729a0, INT_ADD@0x6729c4, MULTIEQUAL@0x6729dc |
| uVar14 | (unique, 0x3b200, 4) | 0x672b10 | INT_ZEXT@0x672b10, STORE@0x672b20 |
| uVar14 | (unique, 0x3b200, 4) | 0x672d58 | INT_ZEXT@0x672d58, STORE@0x672d68 |
| uVar14 | (register, 0x4050, 4) | 0x672c58 | MULTIEQUAL@0x672b40, INT_LESS@0x672c58 |
| uVar14 | (register, 0x4050, 4) | 0x672e90 | MULTIEQUAL@0x672d88, INT_LESS@0x672e90 |
| uVar14 | (register, 0x40c0, 4) | 0x672b40 | INT_SUB@0x672b48, INT_ADD@0x672c14, COPY@0x672c28, MULTIEQUAL@0x672c58 |
| uVar14 | (register, 0x40c0, 4) | 0x672d88 | INT_SUB@0x672d8c, INT_ADD@0x672e44, COPY@0x672e5c, MULTIEQUAL@0x672e90 |
| uVar15 | (unique, 0x3b200, 4) | 0x672b54 | INT_ZEXT@0x672b54, INT_NOTEQUAL@0x672c00 |
| uVar15 | (unique, 0x3b200, 4) | 0x672d98 | INT_ZEXT@0x672d98, INT_NOTEQUAL@0x672e30 |
| uVar15 | (unique, 0x3cc00, 4) | 0x672c1c | INT_ADD@0x672c24 |
| uVar15 | (unique, 0x3cc00, 4) | 0x672e4c | INT_ADD@0x672e54 |
| uVar15 | (register, 0x40c0, 4) | 0x672c2c | INT_ADD@0x672c2c, INT_ZEXT@0x672c30 |
| uVar15 | (register, 0x40c0, 4) | 0x672e60 | INT_ADD@0x672e60, INT_ZEXT@0x672e64 |
| uVar17 | (register, 0x40b8, 8) | 0x672d14 | INT_LESSEQUAL@0x672d54, SUBPIECE@0x672d58, INT_LEFT@0x672d5c |
| uVar17 | (register, 0x40c8, 8) | 0x672ad0 | INT_LESSEQUAL@0x672b0c, SUBPIECE@0x672b10, INT_LEFT@0x672b14 |
| uVar19 | (unique, 0x82f00, 8) | 0x672ae4 | INT_LESSEQUAL@0x672b0c, SUBPIECE@0x672b10 |
| uVar19 | (unique, 0x82f00, 8) | 0x672d2c | INT_LESSEQUAL@0x672d54, SUBPIECE@0x672d58 |
| uVar19 | (register, 0x40c8, 8) | 0x672d88 | SUBPIECE@0x672d90 |
| uVar19 | (register, 0x40e0, 8) | 0x672b40 | SUBPIECE@0x672b4c |

### SSA Def-Use Graph

Nodes: 133 | Edges: 447

## Decompiler AST

Nodes: 1153 | Edges: 1152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x672964 | — |
| block_1 | BlockNode | B1 | 0x6729d4 | — |
| block_2 | BlockNode | B2 | 0x672998 | — |
| block_3 | BlockNode | B3 | 0x6729a0 | — |
| block_4 | BlockNode | B4 | 0x6729a8 | — |
| block_5 | BlockNode | B5 | 0x6729b4 | — |
| block_6 | BlockNode | B6 | 0x6729dc | — |
| block_7 | BlockNode | B7 | 0x6729e4 | — |
| block_8 | BlockNode | B8 | 0x6729e8 | — |
| block_9 | BlockNode | B9 | 0x6729f0 | — |
| block_10 | BlockNode | B10 | 0x6729fc | — |
| block_11 | BlockNode | B11 | 0x672a1c | — |
| block_12 | BlockNode | B12 | 0x672a24 | — |
| block_13 | BlockNode | B13 | 0x672a5c | — |
| block_14 | BlockNode | B14 | 0x672a4c | — |
| block_15 | BlockNode | B15 | 0x672a4c | — |
| block_16 | BlockNode | B16 | 0x672a4c | — |
| block_17 | BlockNode | B17 | 0x672a54 | — |
| block_18 | BlockNode | B18 | 0x672a60 | — |
| block_19 | BlockNode | B19 | 0x672a70 | — |
| block_20 | BlockNode | B20 | 0x672a74 | — |
| block_21 | BlockNode | B21 | 0x672a7c | — |
| block_22 | BlockNode | B22 | 0x672a8c | — |
| block_23 | BlockNode | B23 | 0x672a8c | — |
| block_24 | BlockNode | B24 | 0x672aa4 | — |
| block_25 | BlockNode | B25 | 0x672a98 | — |
| block_26 | BlockNode | B26 | 0x672ad0 | — |
| block_27 | BlockNode | B27 | 0x672ae4 | — |
| block_28 | BlockNode | B28 | 0x672ae4 | — |
| block_29 | BlockNode | B29 | 0x672aec | — |
| block_30 | BlockNode | B30 | 0x672b08 | — |
| block_31 | BlockNode | B31 | 0x672b10 | — |
| block_32 | BlockNode | B32 | 0x672b10 | — |
| block_33 | BlockNode | B33 | 0x672b30 | — |
| block_34 | BlockNode | B34 | 0x672b40 | — |
| block_35 | BlockNode | B35 | 0x672b54 | — |
| block_36 | BlockNode | B36 | 0x672b54 | — |
| block_37 | BlockNode | B37 | 0x672b64 | — |
| block_38 | BlockNode | B38 | 0x672b8c | — |
| block_39 | BlockNode | B39 | 0x672b9c | — |
| block_40 | BlockNode | B40 | 0x672b9c | — |
| block_41 | BlockNode | B41 | 0x672bbc | — |
| block_42 | BlockNode | B42 | 0x672be4 | — |
| block_43 | BlockNode | B43 | 0x672c04 | — |
| block_44 | BlockNode | B44 | 0x672c1c | — |
| block_45 | BlockNode | B45 | 0x672c1c | — |
| block_46 | BlockNode | B46 | 0x672c2c | — |
| block_47 | BlockNode | B47 | 0x672c58 | — |
| block_48 | BlockNode | B48 | 0x672c64 | — |
| block_49 | BlockNode | B49 | 0x672c8c | — |
| block_50 | BlockNode | B50 | 0x672c94 | — |
| block_51 | BlockNode | B51 | 0x672c9c | — |
| block_52 | BlockNode | B52 | 0x672ca0 | — |
| block_53 | BlockNode | B53 | 0x672ca8 | — |
| block_54 | BlockNode | B54 | 0x672ec8 | — |
| block_55 | BlockNode | B55 | 0x672cb4 | — |
| block_56 | BlockNode | B56 | 0x672cc4 | — |
| block_57 | BlockNode | B57 | 0x672cc4 | — |
| block_58 | BlockNode | B58 | 0x672ce0 | — |
| block_59 | BlockNode | B59 | 0x672cd0 | — |
| block_60 | BlockNode | B60 | 0x672d14 | — |
| block_61 | BlockNode | B61 | 0x672d2c | — |
| block_62 | BlockNode | B62 | 0x672d2c | — |
| block_63 | BlockNode | B63 | 0x672d34 | — |
| block_64 | BlockNode | B64 | 0x672d50 | — |
| block_65 | BlockNode | B65 | 0x672d58 | — |
| block_66 | BlockNode | B66 | 0x672d58 | — |
| block_67 | BlockNode | B67 | 0x672d7c | — |
| block_68 | BlockNode | B68 | 0x672d88 | — |
| block_69 | BlockNode | B69 | 0x672d98 | — |
| block_70 | BlockNode | B70 | 0x672d98 | — |
| block_71 | BlockNode | B71 | 0x672dac | — |
| block_72 | BlockNode | B72 | 0x672dd4 | — |
| block_73 | BlockNode | B73 | 0x672dec | — |
| block_74 | BlockNode | B74 | 0x672e14 | — |
| block_75 | BlockNode | B75 | 0x672e34 | — |
| block_76 | BlockNode | B76 | 0x672e4c | — |
| block_77 | BlockNode | B77 | 0x672e4c | — |
| block_78 | BlockNode | B78 | 0x672e60 | — |
| block_79 | BlockNode | B79 | 0x672e90 | — |
| block_80 | BlockNode | B80 | 0x672e9c | — |
| block_81 | BlockNode | B81 | 0x672ec8 | — |
| stmt_0 | StmtNode | load | 0x672984 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x672984 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x672990 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x672990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x672990 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x672994 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x672994 | 6 |
| expr_13 | ExprNode | None (ram, 0x6729d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x672998 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67299c | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6729a0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6729a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x6729a0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x6729a0 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x6729a0 | 13 |
| expr_27 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6729a4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6729a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6729b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6729a8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6729a8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6729a8 | 18 |
| expr_37 | ExprNode | (unique, 0x100003d3, 8) (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6729ac | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6729ac | 20 |
| expr_41 | ExprNode | None (ram, 0x6729a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6729b4 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6729b4 | 22 |
| expr_45 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6729b4 | 23 |
| expr_47 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6729b4 | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6729b4 | 25 |
| expr_51 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6729b4 | 26 |
| expr_53 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6729b4 | 27 |
| expr_55 | ExprNode | (unique, 0x100003db, 8) (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6729b4 | 28 |
| expr_57 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6729b8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6729b8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6729b8 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6729b8 | 32 |
| expr_65 | ExprNode | (unique, 0x100003eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6729c0 | 33 |
| expr_67 | ExprNode | (unique, 0x51700, 8) (unique, 0x47e00, 8), (unique, 0x48200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6729c0 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x51700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6729c4 | 35 |
| expr_71 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (unique, 0x47e00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6729c4 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x51700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6729c8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6729c8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6729c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003f3, 8) (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6729cc | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6729cc | 41 |
| expr_83 | ExprNode | None (ram, 0x6729a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6729d4 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6729d8 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6729dc | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x6729dc | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_92 | StmtNode | load | 0x6729e0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6729e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6729e0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6729e4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000105, 1) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6729e4 | 50 |
| expr_101 | ExprNode | None (ram, 0x672a1c, 1), (unique, 0x10000105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6729e4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6729e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000106, 8) (register, 0x40a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6729e4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010e, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6729e8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6729e8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fd, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6729e8 | 56 |
| expr_113 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6729ec | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6729ec | 58 |
| expr_117 | ExprNode | None (ram, 0x6729fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6729f0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6729f0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6729f0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000403, 8) (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6729f4 | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6729f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x6729e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6729fc | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6729fc | 65 |
| expr_131 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6729fc | 66 |
| expr_133 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6729fc | 67 |
| expr_135 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6729fc | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6729fc | 69 |
| expr_139 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6729fc | 70 |
| expr_141 | ExprNode | (unique, 0x1000040b, 8) (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6729fc | 71 |
| expr_143 | ExprNode | (unique, 0x10000413, 8) (unique, 0x47f00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x672a00 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x672a00 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x672a00 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x672a00 | 75 |
| expr_151 | ExprNode | (unique, 0x1000041b, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x672a04 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (unique, 0x48200, 8), (unique, 0x47e00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x672a08 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (unique, 0x47e00, 8), (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x672a0c | 78 |
| expr_157 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x672a0c | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000106, 8), (unique, 0x8800, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x672a10 | 80 |
| expr_161 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x672a10 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010e, 8), (unique, 0x8800, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x672a14 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x672a14 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x672a14 | 84 |
| expr_169 | ExprNode | (unique, 0x10000423, 8) (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x672a20 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x10000106, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x672a20 | 86 |
| expr_173 | ExprNode | None (ram, 0x672ec8, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x672a34 | 87 |
| expr_175 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x672a34 | 88 |
| expr_177 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x672a34 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | call | 0x672a40 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32c1f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x672a40 | 91 |
| expr_183 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4018, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x672a48 | 92 |
| expr_185 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x672a48 | 93 |
| expr_187 | ExprNode | None (ram, 0x672a5c, 1), (unique, 0x2200, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x672a4c | 94 |
| expr_189 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x672a4c | 95 |
| expr_191 | ExprNode | (unique, 0x6c400, 1) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x672a4c | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x672a4c | 97 |
| expr_195 | ExprNode | (unique, 0x6c300, 8) (register, 0x4000, 8), (unique, 0x10000106, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x672a4c | 98 |
| expr_197 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x672a54 | 99 |
| expr_199 | ExprNode | (unique, 0x4100, 1) (unique, 0x6c300, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x672a54 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x672a54 | 101 |
| expr_203 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x672a5c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (const, 0x3b9aca00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x672a60 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x6c300, 8), (unique, 0x... | — | — |
| stmt_208 | StmtNode | load | 0x672a64 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x672a64 | 105 |
| expr_211 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x672a64 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x672a70 | 107 |
| expr_215 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x672a70 | 108 |
| expr_217 | ExprNode | None (ram, 0x672c94, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x672a70 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x672a70 | 110 |
| expr_221 | ExprNode | (unique, 0x10000116, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_222 | StmtNode | load | 0x672a74 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x672a74 | 112 |
| expr_225 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000116, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x672a78 | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x672a78 | 114 |
| expr_229 | ExprNode | None (ram, 0x672c8c, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x672a7c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x672a7c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000043b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x672a7c | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x672a7c | 118 |
| expr_237 | ExprNode | (unique, 0x1000043b, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x672a80 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x672a80 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x672a80 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x672a80 | 122 |
| expr_245 | ExprNode | (unique, 0x10000443, 8) (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x672a88 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x672a8c | 124 |
| expr_249 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x672a8c | 125 |
| expr_251 | ExprNode | (unique, 0x6c400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x672a8c | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x672a8c | 127 |
| expr_255 | ExprNode | (unique, 0x6c300, 8) (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x672a8c | 128 |
| expr_257 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x672a8c | 129 |
| expr_259 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x672a8c | 130 |
| expr_261 | ExprNode | (unique, 0x10000453, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x672a94 | 131 |
| expr_263 | ExprNode | (unique, 0x2200, 1) (unique, 0x6c300, 8), (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x672a94 | 132 |
| expr_265 | ExprNode | None (ram, 0x672aa4, 1), (unique, 0x2200, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x672a98 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | store | 0x672a98 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x672a98 | 135 |
| expr_271 | ExprNode | (unique, 0x1000047b, 8) (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x672aa0 | 136 |
| expr_273 | ExprNode | None (ram, 0x672ad0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x672aa8 | 137 |
| expr_275 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x672aa8 | 138 |
| expr_277 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000045b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x672aa8 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x49300, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x672aa8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000045b, 8) (register, 0x40a0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x672aac | 141 |
| expr_283 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x672ab4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000116, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x672ab4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000463, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x672ab8 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 8) (register, 0x4048, 8), (register, 0x40c8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x672abc | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | store | 0x672abc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x55e00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x672abc | 147 |
| expr_295 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | call | 0x672ac0 | 148 |
| expr_297 | ExprNode | None (ram, 0x31f930, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_298 | StmtNode | assignment | 0x672ac4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | load | 0x672ac4 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x672ac4 | 151 |
| expr_303 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x672ac4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000473, 8) (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x672acc | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | store | 0x672acc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | load | 0x672ad0 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x672ad0 | 156 |
| expr_313 | ExprNode | (register, 0x40d8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x672ad0 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x672ad0 | 158 |
| expr_317 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x672ad0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000483, 8) (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x672ad4 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x672ad4 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x672ae0 | 162 |
| expr_325 | ExprNode | (register, 0x105, 1) (const, 0x3b9ac9e8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x672ae4 | 163 |
| expr_327 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x672ae4 | 164 |
| expr_329 | ExprNode | (unique, 0x83000, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x672ae4 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x672ae4 | 166 |
| expr_333 | ExprNode | (unique, 0x82f00, 8) (const, 0x3b9ac9e8, 8), (register, 0x40d8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x672ae4 | 167 |
| expr_335 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x672ae8 | 168 |
| expr_337 | ExprNode | None (ram, 0x672b08, 1), (register, 0x105, 1) | — | — |
| stmt_338 | StmtNode | load | 0x672aec | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x672aec | 170 |
| expr_341 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x672af8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x672af8 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | load | 0x672afc | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x672afc | 174 |
| expr_349 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x672b00 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x672b00 | 176 |
| expr_353 | ExprNode | (unique, 0x10000310, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | call | 0x672b04 | 177 |
| expr_355 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x672b0c | 178 |
| expr_357 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 8), (unique, 0x82f00, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x672b10 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x672b10 | 180 |
| expr_361 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x672b10 | 181 |
| expr_363 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003a3, 4), (unique, 0x100003a7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x672b10 | 182 |
| expr_365 | ExprNode | (register, 0x40a8, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x672b10 | 183 |
| expr_367 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x672b10 | 184 |
| expr_369 | ExprNode | (unique, 0x100003a3, 4) (register, 0x40a8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x672b10 | 185 |
| expr_371 | ExprNode | (unique, 0x100003a7, 4) (register, 0x40c8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x672b14 | 186 |
| expr_373 | ExprNode | (register, 0x4010, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | store | 0x672b20 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x3b200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x672b20 | 188 |
| expr_377 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x672b20 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ab, 8), (const, 0x38, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x672b20 | 190 |
| expr_381 | ExprNode | (unique, 0x1000048b, 8) (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | call | 0x672b24 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x672300, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_384 | StmtNode | assignment | 0x672b2c | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x672b2c | 193 |
| expr_387 | ExprNode | None (ram, 0x672c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x672b30 | 194 |
| expr_389 | ExprNode | (unique, 0x56300, 4) (register, 0x40c8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x672b34 | 195 |
| expr_391 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x672b40 | 196 |
| expr_393 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x672b40 | 197 |
| expr_395 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x4050, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x672b48 | 198 |
| expr_397 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c8, 4), (register, 0x40c0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x672b4c | 199 |
| expr_399 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x40b8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x672b4c | 200 |
| expr_401 | ExprNode | (register, 0x40b8, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | load | 0x672b50 | 201 |
| expr_403 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x672b50 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x672b54 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x672b54 | 204 |
| expr_409 | ExprNode | (register, 0x40e0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x672b54 | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000393, 4), (unique, 0x10000397, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x672b54 | 206 |
| expr_413 | ExprNode | (unique, 0x10000393, 4) (register, 0x40b8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x672b54 | 207 |
| expr_415 | ExprNode | (unique, 0x10000397, 4) (unique, 0x79a00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x672b58 | 208 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x672984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x672984 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x672990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x672990 | (unique, 0x10000153, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 4 | 0x672990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x20, 8) | inferred |
| 5 | 0x672994 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x672994 | if ((unique, 0x31600, 1)) goto (ram, 0x6729d4, 1) |  | (ram, 0x6729d4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x672998 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x67299c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6729a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 10 | 0x6729a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x6729a0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x6729a0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x6729a0 | (unique, 0x100003cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x6729a4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6729a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6729b4, 1) |  | (ram, 0x6729b4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6729a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6729a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 18 | 0x6729a8 | (unique, 0x100003d3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003d3, 8) | (unique, 0xc200, 8) | inferred |
| 19 | 0x6729ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6729ac | if ((unique, 0x31400, 1)) goto (ram, 0x6729a0, 1) |  | (ram, 0x6729a0, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x6729b4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6729b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 23 | 0x6729b4 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 24 | 0x6729b4 | (unique, 0x47f00, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 25 | 0x6729b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 26 | 0x6729b4 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 27 | 0x6729b4 | (unique, 0x100003db, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003db, 8) | (unique, 0xef00, 8) | inferred |
| 28 | 0x6729b4 | (unique, 0x100003e3, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100003e3, 8) | (unique, 0x47f00, 8) | inferred |
| 29 | 0x6729b8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6729b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 31 | 0x6729b8 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x6729b8 | (unique, 0x100003eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003eb, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x6729c0 | (unique, 0x51700, 8) = int_mult((unique, 0x47e00, 8), (unique, 0x48200, 8)) | (unique, 0x51700, 8) | (unique, 0x47e00, 8), (unique, 0x48200, 8) | inferred |
| 34 | 0x6729c0 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (unique, 0x51700, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x51700, 8) | exact |
| 35 | 0x6729c4 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (unique, 0x47e00, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (unique, 0x47e00, 8) | inferred |
| 36 | 0x6729c4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (unique, 0x51700, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x51700, 8) | exact |
| 37 | 0x6729c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6729c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f3, 8) | exact |
| 39 | 0x6729c8 | (unique, 0x100003f3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003f3, 8) | (unique, 0xc200, 8) | inferred |
| 40 | 0x6729cc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6729cc | if ((unique, 0x31400, 1)) goto (ram, 0x6729a0, 1) |  | (ram, 0x6729a0, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x6729d4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6729d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x6729dc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 45 | 0x6729dc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 46 | 0x6729e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6729e0 | (unique, 0x10000163, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 48 | 0x6729e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x28, 8) | inferred |
| 49 | 0x6729e4 | (unique, 0x10000105, 1) = int_notequal((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 1) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6729e4 | if ((unique, 0x10000105, 1)) goto (ram, 0x672a1c, 1) |  | (ram, 0x672a1c, 1), (unique, 0x10000105, 1) | inferred |
| 51 | 0x6729e4 | (unique, 0x100000fd, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x6729e4 | (unique, 0x10000106, 8) = phi((register, 0x40a0, 8), (unique, 0x24100, 8)) | (unique, 0x10000106, 8) | (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 53 | 0x6729e4 | (unique, 0x1000010e, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (unique, 0x1000010e, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 54 | 0x6729e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 55 | 0x6729e8 | (register, 0x4040, 8) = phi((unique, 0x100000fd, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000fd, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x6729e8 | (unique, 0x100003fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003fb, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x6729ec | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6729ec | if ((unique, 0x31600, 1)) goto (ram, 0x6729fc, 1) |  | (ram, 0x6729fc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6729f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6729f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 61 | 0x6729f0 | (unique, 0x10000403, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000403, 8) | (unique, 0xc200, 8) | inferred |
| 62 | 0x6729f4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6729f4 | if ((unique, 0x31400, 1)) goto (ram, 0x6729e8, 1) |  | (ram, 0x6729e8, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x6729fc | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 65 | 0x6729fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 66 | 0x6729fc | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 67 | 0x6729fc | (unique, 0x47f00, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6729fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 69 | 0x6729fc | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 70 | 0x6729fc | (unique, 0x1000040b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000040b, 8) | (unique, 0xef00, 8) | inferred |
| 71 | 0x6729fc | (unique, 0x10000413, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x10000413, 8) | (unique, 0x47f00, 8) | inferred |
| 72 | 0x672a00 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 73 | 0x672a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 74 | 0x672a00 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x672a00 | (unique, 0x1000041b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000041b, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x672a04 | (register, 0x4048, 8) = int_mult((unique, 0x48200, 8), (unique, 0x47e00, 8)) | (register, 0x4048, 8) | (unique, 0x48200, 8), (unique, 0x47e00, 8) | inferred |
| 77 | 0x672a08 | (register, 0x4050, 8) = int_mult((unique, 0x47e00, 8), (register, 0x4058, 8)) | (register, 0x4050, 8) | (unique, 0x47e00, 8), (register, 0x4058, 8) | inferred |
| 78 | 0x672a0c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 79 | 0x672a0c | (unique, 0x24100, 8) = (unique, 0x10000106, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x10000106, 8), (unique, 0x8800, 8) | exact |
| 80 | 0x672a10 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x80, 8) | inferred |
| 81 | 0x672a10 | (unique, 0x24100, 8) = (unique, 0x1000010e, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x1000010e, 8), (unique, 0x8800, 8) | exact |
| 82 | 0x672a14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 83 | 0x672a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 84 | 0x672a14 | (unique, 0x10000423, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000423, 8) | (unique, 0xc200, 8) | inferred |
| 85 | 0x672a20 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000106, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000106, 8) | inferred |
| 86 | 0x672a20 | if ((unique, 0x2400, 1)) goto (ram, 0x672ec8, 1) |  | (ram, 0x672ec8, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x672a34 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x672a34 | (unique, 0x10000173, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000173, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 89 | 0x672a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x30, 8) | inferred |
| 90 | 0x672a40 | (register, 0x4000, 8) = (ram, 0x32c1f0, 8)((register, 0x4000, 8), (unique, 0x10000106, 8), (unique, 0x1000010e, 8), (unique, 0x1000042b, 8)) | (register, 0x4000, 8) | (ram, 0x32c1f0, 8), (register, 0x4000, 8), (unique, 0x10000106, 8),... | inferred |
| 91 | 0x672a40 | (unique, 0x1000042b, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000042b, 8) | (register, 0x4018, 8) | inferred |
| 92 | 0x672a48 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 8), (unique, 0x1000010e, 8)) | (unique, 0x2200, 1) | (register, 0x4000, 8), (unique, 0x1000010e, 8) | inferred |
| 93 | 0x672a48 | if ((unique, 0x2200, 1)) goto (ram, 0x672a5c, 1) |  | (ram, 0x672a5c, 1), (unique, 0x2200, 1) | inferred |
| 94 | 0x672a4c | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x672a4c | (unique, 0x6c400, 1) = int_notequal((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 96 | 0x672a4c | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 97 | 0x672a4c | (unique, 0x6c300, 8) = int_sdiv((register, 0x4000, 8), (unique, 0x10000106, 8)) | (unique, 0x6c300, 8) | (register, 0x4000, 8), (unique, 0x10000106, 8) | inferred |
| 98 | 0x672a4c | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 99 | 0x672a54 | (unique, 0x4100, 1) = int_sless((unique, 0x6c300, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x6c300, 8), (const, 0x2, 8) | inferred |
| 100 | 0x672a54 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 101 | 0x672a54 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 102 | 0x672a5c | (unique, 0x23700, 8) = copy((const, 0x3b9aca00, 8)) | (unique, 0x23700, 8) | (const, 0x3b9aca00, 8) | inferred |
| 103 | 0x672a60 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x6c300, 8), (unique, 0x3c900, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x6c300, 8), (unique, 0x3c900, 8) | inferred |
| 104 | 0x672a64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x672a64 | (unique, 0x10000183, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 106 | 0x672a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x20, 8) | inferred |
| 107 | 0x672a70 | (unique, 0x1000011e, 1) = int_notequal((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 108 | 0x672a70 | if ((unique, 0x1000011e, 1)) goto (ram, 0x672c94, 1) |  | (ram, 0x672c94, 1), (unique, 0x1000011e, 1) | inferred |
| 109 | 0x672a70 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 110 | 0x672a70 | (unique, 0x10000116, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000116, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 111 | 0x672a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 112 | 0x672a74 | (unique, 0x10000433, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000116, 8) | inferred |
| 113 | 0x672a78 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x672a78 | if ((unique, 0x31400, 1)) goto (ram, 0x672c8c, 1) |  | (ram, 0x672c8c, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x672a7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 116 | 0x672a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 117 | 0x672a7c | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x672a7c | (unique, 0x1000043b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043b, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x672a80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 120 | 0x672a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 121 | 0x672a80 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 122 | 0x672a80 | (unique, 0x10000443, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000443, 8) | (unique, 0xc000, 8) | inferred |
| 123 | 0x672a88 | (register, 0x4048, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 124 | 0x672a8c | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x672a8c | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x672a8c | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 127 | 0x672a8c | (unique, 0x6c300, 8) = int_sdiv((unique, 0x1000044b, 8), (unique, 0x10000453, 8)) | (unique, 0x6c300, 8) | (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | inferred |
| 128 | 0x672a8c | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 129 | 0x672a8c | (unique, 0x1000044b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000044b, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x672a8c | (unique, 0x10000453, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000453, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x672a94 | (unique, 0x2200, 1) = int_sless((unique, 0x6c300, 8), (register, 0x4050, 8)) | (unique, 0x2200, 1) | (unique, 0x6c300, 8), (register, 0x4050, 8) | inferred |
| 132 | 0x672a94 | if ((unique, 0x2200, 1)) goto (ram, 0x672aa4, 1) |  | (ram, 0x672aa4, 1), (unique, 0x2200, 1) | inferred |
| 133 | 0x672a98 | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 134 | 0x672a98 | *((unique, 0x1000047b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x672a98 | (unique, 0x1000047b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000047b, 8) | (unique, 0xc000, 8) | inferred |
| 136 | 0x672aa0 | branch((ram, 0x672ad0, 1)) |  | (ram, 0x672ad0, 1) | inferred |
| 137 | 0x672aa8 | (register, 0x40a0, 8) = ptradd((unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 138 | 0x672aa8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000045b, 8) | exact |
| 139 | 0x672aa8 | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 140 | 0x672aa8 | (unique, 0x1000045b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000045b, 8) | (register, 0x40a0, 8) | inferred |
| 141 | 0x672aac | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x672ab4 | (unique, 0x10000463, 8) = ptradd((unique, 0x10000116, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000116, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 143 | 0x672ab4 | (unique, 0x23700, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x23700, 8) | (unique, 0x10000463, 8) | inferred |
| 144 | 0x672ab8 | (register, 0x4010, 8) = int_mult((register, 0x4048, 8), (register, 0x40c8, 8)) | (register, 0x4010, 8) | (register, 0x4048, 8), (register, 0x40c8, 8) | inferred |
| 145 | 0x672abc | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 146 | 0x672abc | *((unique, 0x1000046b, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x55e00, 4) | exact |
| 147 | 0x672abc | (unique, 0x1000046b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000046b, 8) | (unique, 0xc000, 8) | inferred |
| 148 | 0x672ac0 | (ram, 0x31f930, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31f930, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 149 | 0x672ac4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 150 | 0x672ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 151 | 0x672ac4 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x672ac4 | (unique, 0x10000473, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000473, 8) | (unique, 0xc000, 8) | inferred |
| 153 | 0x672acc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000116, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 154 | 0x672acc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x672ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 156 | 0x672ad0 | (register, 0x40d8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d8, 8) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x672ad0 | (register, 0x40a0, 8) = ptradd((unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x10000116, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 158 | 0x672ad0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 159 | 0x672ad0 | (unique, 0x10000483, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000483, 8) | (register, 0x40a0, 8) | inferred |
| 160 | 0x672ad4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x672ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x672ae0 | (register, 0x105, 1) = int_less((const, 0x3b9ac9e8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x3b9ac9e8, 4), (unique, 0x48f00, 4) | inferred |
| 163 | 0x672ae4 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x672ae4 | (unique, 0x83000, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x672ae4 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 166 | 0x672ae4 | (unique, 0x82f00, 8) = int_div((const, 0x3b9ac9e8, 8), (register, 0x40d8, 8)) | (unique, 0x82f00, 8) | (const, 0x3b9ac9e8, 8), (register, 0x40d8, 8) | inferred |
| 167 | 0x672ae4 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 168 | 0x672ae8 | if ((register, 0x105, 1)) goto (ram, 0x672b08, 1) |  | (ram, 0x672b08, 1), (register, 0x105, 1) | inferred |
| 169 | 0x672aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 170 | 0x672aec | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x672af8 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 172 | 0x672af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 173 | 0x672afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 174 | 0x672afc | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x672b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 176 | 0x672b00 | (unique, 0x10000310, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x672b04 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x672b0c | (register, 0x105, 1) = int_lessequal((register, 0x40c8, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x40c8, 8), (unique, 0x82f00, 8) | inferred |
| 179 | 0x672b10 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 180 | 0x672b10 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 181 | 0x672b10 | (unique, 0x3b200, 4) = phi((unique, 0x100003a3, 4), (unique, 0x100003a7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003a3, 4), (unique, 0x100003a7, 4) | inferred |
| 182 | 0x672b10 | (register, 0x40a8, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 183 | 0x672b10 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 184 | 0x672b10 | (unique, 0x100003a3, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003a3, 4) | (register, 0x40a8, 4) | inferred |
| 185 | 0x672b10 | (unique, 0x100003a7, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100003a7, 4) | (register, 0x40c8, 4) | inferred |
| 186 | 0x672b14 | (register, 0x4010, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 187 | 0x672b20 | *((unique, 0x1000048b, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x3b200, 4) | exact |
| 188 | 0x672b20 | (unique, 0x100001ab, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001ab, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 189 | 0x672b20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ab, 8), (const, 0x38, 8) | inferred |
| 190 | 0x672b20 | (unique, 0x1000048b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000048b, 8) | (unique, 0xc000, 8) | inferred |
| 191 | 0x672b24 | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 192 | 0x672b2c | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 193 | 0x672b2c | if ((unique, 0x31500, 1)) goto (ram, 0x672c64, 1) |  | (ram, 0x672c64, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x672b30 | (unique, 0x56300, 4) = int_negate((register, 0x40c8, 4)) | (unique, 0x56300, 4) | (register, 0x40c8, 4) | inferred |
| 195 | 0x672b34 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 196 | 0x672b40 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 197 | 0x672b40 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x4050, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x4050, 4) | inferred |
| 198 | 0x672b48 | (unique, 0x79a00, 4) = (register, 0x40c8, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (register, 0x40c8, 4), (register, 0x40c0, 4) | exact |
| 199 | 0x672b4c | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x40b8, 4) | inferred |
| 200 | 0x672b4c | (register, 0x40b8, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 201 | 0x672b50 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x672b50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 203 | 0x672b54 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 204 | 0x672b54 | (register, 0x40e0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40e0, 8) | (unique, 0x3b200, 4) | inferred |
| 205 | 0x672b54 | (unique, 0x3b200, 4) = phi((unique, 0x10000393, 4), (unique, 0x10000397, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000393, 4), (unique, 0x10000397, 4) | inferred |
| 206 | 0x672b54 | (unique, 0x10000393, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000393, 4) | (register, 0x40b8, 4) | inferred |
| 207 | 0x672b54 | (unique, 0x10000397, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000397, 4) | (unique, 0x79a00, 4) | inferred |
| 208 | 0x672b58 | (register, 0x40a8, 8) = int_mult((register, 0x40e0, 8), (register, 0x40d8, 8)) | (register, 0x40a8, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8) | inferred |
| 209 | 0x672b60 | (unique, 0x2000, 1) = int_less((const, 0x3b9ac9e8, 8), (register, 0x40a8, 8)) | (unique, 0x2000, 1) | (const, 0x3b9ac9e8, 8), (register, 0x40a8, 8) | inferred |
| 210 | 0x672b60 | if ((unique, 0x2000, 1)) goto (ram, 0x672b8c, 1) |  | (ram, 0x672b8c, 1), (unique, 0x2000, 1) | inferred |
| 211 | 0x672b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 212 | 0x672b64 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x672b70 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 214 | 0x672b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 215 | 0x672b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 216 | 0x672b74 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x672b7c | *((unique, 0x10000493, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (const, 0x3, 4) | exact |
| 218 | 0x672b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 219 | 0x672b7c | (unique, 0x10000493, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000493, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 220 | 0x672b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 221 | 0x672b80 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x672b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 223 | 0x672b84 | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x672b88 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x672b8c | (register, 0x4040, 8) = int_and((register, 0x40a8, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x7, 8) | inferred |
| 226 | 0x672b94 | (register, 0x4040, 8) = (const, 0x8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x8, 8), (register, 0x4040, 8) | exact |
| 227 | 0x672b98 | (unique, 0x7e500, 8) = int_and((register, 0x40a8, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (register, 0x40a8, 8), (const, 0x7, 8) | inferred |
| 228 | 0x672b98 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x672b9c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x672b9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x672b9c | (unique, 0x3b500, 8) = phi((unique, 0x100003ab, 8), (unique, 0x100003b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ab, 8), (unique, 0x100003b3, 8) | inferred |
| 232 | 0x672b9c | (unique, 0x100003ab, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003ab, 8) | (unique, 0x3b500, 8) | inferred |
| 233 | 0x672b9c | (unique, 0x100003b3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003b3, 8) | (register, 0x4040, 8) | inferred |
| 234 | 0x672ba0 | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x40a8, 8) | exact |
| 235 | 0x672ba4 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 236 | 0x672bb0 | (register, 0x4000, 8) = (ram, 0x322860, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322860, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x672bb8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x672bb8 | if ((unique, 0x31400, 1)) goto (ram, 0x672be4, 1) |  | (ram, 0x672be4, 1), (unique, 0x31400, 1) | inferred |
| 239 | 0x672bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 240 | 0x672bc4 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x672bc8 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 242 | 0x672bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 243 | 0x672bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 244 | 0x672bcc | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x672bd4 | *((unique, 0x1000049b, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x4, 4) | exact |
| 246 | 0x672bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 247 | 0x672bd4 | (unique, 0x1000049b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 248 | 0x672bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 249 | 0x672bd8 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x672bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 251 | 0x672bdc | (unique, 0x10000340, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x672be0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x672be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x672be4 | (unique, 0x100001f3, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100001f3, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 255 | 0x672be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x30, 8) | inferred |
| 256 | 0x672be8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x672be8 | (unique, 0x10000203, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000203, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 258 | 0x672be8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | inferred |
| 259 | 0x672bec | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 260 | 0x672bf0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 261 | 0x672bf0 | (unique, 0x10000213, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000213, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 262 | 0x672bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x30, 8) | inferred |
| 263 | 0x672bf4 | *((unique, 0x100004a3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x4048, 8) | exact |
| 264 | 0x672bf4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 265 | 0x672bf4 | *((unique, 0x100004ab, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x24100, 8) | exact |
| 266 | 0x672bf4 | (unique, 0x100004a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x672bf4 | (unique, 0x100004ab, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100004ab, 8) | (unique, 0x74100, 8) | inferred |
| 268 | 0x672bf8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 269 | 0x672bf8 | *((unique, 0x100004b3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 8) | exact |
| 270 | 0x672bf8 | (unique, 0x100004b3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004b3, 8) | (unique, 0xc200, 8) | inferred |
| 271 | 0x672bfc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 272 | 0x672bfc | (unique, 0x10000223, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000223, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 273 | 0x672bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 274 | 0x672c00 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 275 | 0x672c00 | if ((unique, 0x31500, 1)) goto (ram, 0x672c48, 1) |  | (ram, 0x672c48, 1), (unique, 0x31500, 1) | inferred |
| 276 | 0x672c08 | (unique, 0x56300, 4) = int_negate((register, 0x40b8, 4)) | (unique, 0x56300, 4) | (register, 0x40b8, 4) | inferred |
| 277 | 0x672c14 | (unique, 0x23d00, 4) = (unique, 0x56300, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x56300, 4), (register, 0x40c0, 4) | exact |
| 278 | 0x672c1c | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x56300, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (unique, 0x56300, 4) | inferred |
| 279 | 0x672c1c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 280 | 0x672c1c | (unique, 0x3cc00, 4) = int_negate((register, 0x40b8, 4)) | (unique, 0x3cc00, 4) | (register, 0x40b8, 4) | inferred |
| 281 | 0x672c1c | (unique, 0x3cc00, 4) = phi((unique, 0x23d00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | inferred |
| 282 | 0x672c20 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 283 | 0x672c24 | (unique, 0x22f00, 4) = (unique, 0x3cc00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3cc00, 4), (const, 0x1, 4) | exact |
| 284 | 0x672c28 | (unique, 0x100003bb, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100003bb, 4) | (register, 0x40c0, 4) | inferred |
| 285 | 0x672c2c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 286 | 0x672c2c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 287 | 0x672c2c | (register, 0x40c0, 4) = phi((unique, 0x100003bb, 4), (unique, 0x100003bf, 4)) | (register, 0x40c0, 4) | (unique, 0x100003bb, 4), (unique, 0x100003bf, 4) | inferred |
| 288 | 0x672c2c | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 289 | 0x672c30 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 290 | 0x672c30 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 291 | 0x672c30 | (unique, 0x100004c3, 8) = (unique, 0x100004bb, 8) + (unique, 0xd800, 8) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (unique, 0xd800, 8) | exact |
| 292 | 0x672c30 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 293 | 0x672c30 | (unique, 0x100004bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x672c30 | (unique, 0xe300, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c3, 8) | inferred |
| 295 | 0x672c34 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 296 | 0x672c38 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 297 | 0x672c40 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x672c40 | if ((unique, 0x31300, 1)) goto (ram, 0x672c2c, 1) |  | (ram, 0x672c2c, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x672c40 | (unique, 0x100003bf, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003bf, 4) | (unique, 0x22f00, 4) | inferred |
| 300 | 0x672c58 | (register, 0x105, 1) = int_less((register, 0x4050, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (register, 0x40c8, 4) | inferred |
| 301 | 0x672c58 | (register, 0x4050, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 302 | 0x672c60 | if ((register, 0x105, 1)) goto (ram, 0x672b40, 1) |  | (ram, 0x672b40, 1), (register, 0x105, 1) | inferred |
| 303 | 0x672c68 | *((unique, 0x100004cb, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004cb, 8), (register, 0x4000, 8) | exact |
| 304 | 0x672c68 | (unique, 0x100004cb, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000116, 8) | inferred |
| 305 | 0x672c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 306 | 0x672c74 | (unique, 0x10000233, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 307 | 0x672c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x38, 8) | inferred |
| 308 | 0x672c74 | (unique, 0x100004d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004d3, 8) | (unique, 0xc000, 8) | inferred |
| 309 | 0x672c78 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000116, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000116, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 310 | 0x672c78 | *((unique, 0x100004db, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0x0, 8) | exact |
| 311 | 0x672c78 | (unique, 0x100004db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004db, 8) | (unique, 0xcb00, 8) | inferred |
| 312 | 0x672c7c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000116, 8), (const, 0x25, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 313 | 0x672c7c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 314 | 0x672c80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 315 | 0x672c80 | *((unique, 0x100004e3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x48f00, 4) | exact |
| 316 | 0x672c80 | (unique, 0x100004e3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004e3, 8) | (unique, 0xc000, 8) | inferred |
| 317 | 0x672c8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000116, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 318 | 0x672c8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100004eb, 8) | exact |
| 319 | 0x672c8c | (unique, 0x100004eb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004eb, 8) | (unique, 0xc200, 8) | inferred |
| 320 | 0x672c98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x672c98 | (unique, 0x10000243, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000243, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 322 | 0x672c98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8), (const, 0x28, 8) | inferred |
| 323 | 0x672c9c | (unique, 0x1000013f, 1) = int_notequal((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 1) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 324 | 0x672c9c | if ((unique, 0x1000013f, 1)) goto (ram, 0x672ec8, 1) |  | (ram, 0x672ec8, 1), (unique, 0x1000013f, 1) | inferred |
| 325 | 0x672c9c | (unique, 0x10000137, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000137, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 326 | 0x672ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 327 | 0x672ca0 | (register, 0x4058, 8) = phi((unique, 0x10000137, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000137, 8), (register, 0x4058, 8) | inferred |
| 328 | 0x672ca0 | (unique, 0x100004f3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100004f3, 8) | (register, 0x4058, 8) | inferred |
| 329 | 0x672ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x672ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x672cb4, 1) |  | (ram, 0x672cb4, 1), (unique, 0x31600, 1) | inferred |
| 331 | 0x672ca8 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 332 | 0x672ca8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 333 | 0x672ca8 | (unique, 0x100004fb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004fb, 8) | (unique, 0xc200, 8) | inferred |
| 334 | 0x672cac | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 335 | 0x672cac | if ((unique, 0x31400, 1)) goto (ram, 0x672ca0, 1) |  | (ram, 0x672ca0, 1), (unique, 0x31400, 1) | inferred |
| 336 | 0x672cb4 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 337 | 0x672cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 338 | 0x672cb4 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 339 | 0x672cb4 | (unique, 0x10000503, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000503, 8) | (unique, 0xc000, 8) | inferred |
| 340 | 0x672cb8 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 341 | 0x672cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 342 | 0x672cb8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 343 | 0x672cb8 | (unique, 0x1000050b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000050b, 8) | (unique, 0xc000, 8) | inferred |
| 344 | 0x672cc0 | (register, 0x4048, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 345 | 0x672cc4 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x672cc4 | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 347 | 0x672cc4 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 348 | 0x672cc4 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x10000513, 8), (unique, 0x1000051b, 8)) | (unique, 0x6c300, 8) | (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | inferred |
| 349 | 0x672cc4 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 350 | 0x672cc4 | (unique, 0x10000513, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000513, 8) | (register, 0x4048, 8) | inferred |
| 351 | 0x672cc4 | (unique, 0x1000051b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000051b, 8) | (register, 0x4040, 8) | inferred |
| 352 | 0x672ccc | (unique, 0x2200, 1) = int_sless((unique, 0x6c300, 8), (register, 0x4050, 8)) | (unique, 0x2200, 1) | (unique, 0x6c300, 8), (register, 0x4050, 8) | inferred |
| 353 | 0x672ccc | if ((unique, 0x2200, 1)) goto (ram, 0x672ce0, 1) |  | (ram, 0x672ce0, 1), (unique, 0x2200, 1) | inferred |
| 354 | 0x672cd0 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 355 | 0x672cd0 | *((unique, 0x10000543, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000543, 8), (unique, 0x48f00, 4) | exact |
| 356 | 0x672cd0 | (unique, 0x10000543, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000543, 8) | (unique, 0xc000, 8) | inferred |
| 357 | 0x672cdc | branch((ram, 0x672d14, 1)) |  | (ram, 0x672d14, 1) | inferred |
| 358 | 0x672ce4 | (register, 0x40a0, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 359 | 0x672ce4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 360 | 0x672ce4 | (register, 0x4048, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4048, 8) | (unique, 0x49300, 4) | inferred |
| 361 | 0x672ce4 | (unique, 0x10000523, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000523, 8) | (register, 0x40a0, 8) | inferred |
| 362 | 0x672ce8 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 363 | 0x672cec | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 364 | 0x672cec | *((unique, 0x1000052b, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x55e00, 4) | exact |
| 365 | 0x672cec | (unique, 0x1000052b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000052b, 8) | (unique, 0xc000, 8) | inferred |
| 366 | 0x672cf4 | (register, 0x4040, 8) = int_mult((register, 0x40b8, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x4048, 8) | inferred |
| 367 | 0x672cf8 | (unique, 0x10000533, 8) = ptradd((register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000533, 8) | (register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 368 | 0x672cf8 | (unique, 0x23700, 8) = cast((unique, 0x10000533, 8)) | (unique, 0x23700, 8) | (unique, 0x10000533, 8) | inferred |
| 369 | 0x672cfc | (register, 0x4010, 8) = int_mult((register, 0x4040, 8), (const, 0x80, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 370 | 0x672d04 | (ram, 0x31f930, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31f930, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 371 | 0x672d08 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 372 | 0x672d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 373 | 0x672d08 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 374 | 0x672d08 | (unique, 0x1000053b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000053b, 8) | (unique, 0xc000, 8) | inferred |
| 375 | 0x672d10 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 376 | 0x672d10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 377 | 0x672d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 378 | 0x672d14 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 379 | 0x672d14 | (register, 0x40a0, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 380 | 0x672d14 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 381 | 0x672d14 | (unique, 0x1000054b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000054b, 8) | (register, 0x40a0, 8) | inferred |
| 382 | 0x672d18 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x672d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 384 | 0x672d24 | (register, 0x40d8, 8) = int_mult((register, 0x4040, 8), (const, 0x80, 8)) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 385 | 0x672d28 | (register, 0x105, 1) = int_less((const, 0x773593, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x773593, 4), (unique, 0x48f00, 4) | inferred |
| 386 | 0x672d2c | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 387 | 0x672d2c | (unique, 0x83000, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 388 | 0x672d2c | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 389 | 0x672d2c | (unique, 0x82f00, 8) = int_div((const, 0x3b9ac9e8, 8), (register, 0x40d8, 8)) | (unique, 0x82f00, 8) | (const, 0x3b9ac9e8, 8), (register, 0x40d8, 8) | inferred |
| 390 | 0x672d2c | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 391 | 0x672d30 | if ((register, 0x105, 1)) goto (ram, 0x672d50, 1) |  | (ram, 0x672d50, 1), (register, 0x105, 1) | inferred |
| 392 | 0x672d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 393 | 0x672d34 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x672d40 | *((unique, 0xc000, 8)) = (const, 0x46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x46, 4) | exact |
| 395 | 0x672d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 396 | 0x672d44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 397 | 0x672d44 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x672d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 399 | 0x672d48 | (unique, 0x10000350, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 400 | 0x672d4c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x672d54 | (register, 0x105, 1) = int_lessequal((register, 0x40b8, 8), (unique, 0x82f00, 8)) | (register, 0x105, 1) | (register, 0x40b8, 8), (unique, 0x82f00, 8) | inferred |
| 402 | 0x672d58 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 403 | 0x672d58 | (register, 0x40c8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c8, 8) | (unique, 0x3b200, 4) | inferred |
| 404 | 0x672d58 | (unique, 0x3b200, 4) = phi((unique, 0x1000039b, 4), (unique, 0x1000039f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000039b, 4), (unique, 0x1000039f, 4) | inferred |
| 405 | 0x672d58 | (register, 0x40a8, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 406 | 0x672d58 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 407 | 0x672d58 | (unique, 0x1000039b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000039b, 4) | (register, 0x40a8, 4) | inferred |
| 408 | 0x672d58 | (unique, 0x1000039f, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000039f, 4) | (register, 0x40b8, 4) | inferred |
| 409 | 0x672d5c | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 410 | 0x672d68 | *((unique, 0x10000553, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000553, 8), (unique, 0x3b200, 4) | exact |
| 411 | 0x672d68 | (unique, 0x1000026b, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x1000026b, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 412 | 0x672d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x38, 8) | inferred |
| 413 | 0x672d68 | (unique, 0x10000553, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000553, 8) | (unique, 0xc000, 8) | inferred |
| 414 | 0x672d6c | (register, 0x4000, 8) = (ram, 0x672300, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x672300, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 415 | 0x672d78 | (unique, 0x31500, 1) = int_notequal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 416 | 0x672d78 | if ((unique, 0x31500, 1)) goto (ram, 0x672e9c, 1) |  | (ram, 0x672e9c, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x672d7c | (unique, 0x56300, 4) = int_negate((register, 0x40b8, 4)) | (unique, 0x56300, 4) | (register, 0x40b8, 4) | inferred |
| 418 | 0x672d80 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x672d88 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 420 | 0x672d88 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x4050, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x4050, 4) | inferred |
| 421 | 0x672d8c | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (register, 0x40c0, 4) | exact |
| 422 | 0x672d90 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x40e0, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x40e0, 4) | inferred |
| 423 | 0x672d90 | (register, 0x40e0, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 424 | 0x672d94 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x672d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 426 | 0x672d98 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 427 | 0x672d98 | (register, 0x40c8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c8, 8) | (unique, 0x3b200, 4) | inferred |
| 428 | 0x672d98 | (unique, 0x3b200, 4) = phi((unique, 0x1000038b, 4), (unique, 0x1000038f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000038b, 4), (unique, 0x1000038f, 4) | inferred |
| 429 | 0x672d98 | (unique, 0x1000038b, 4) = copy((register, 0x40e0, 4)) | (unique, 0x1000038b, 4) | (register, 0x40e0, 4) | inferred |
| 430 | 0x672d98 | (unique, 0x1000038f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000038f, 4) | (unique, 0x79a00, 4) | inferred |
| 431 | 0x672da0 | (register, 0x40b8, 8) = int_mult((register, 0x40d8, 8), (register, 0x40c8, 8)) | (register, 0x40b8, 8) | (register, 0x40d8, 8), (register, 0x40c8, 8) | inferred |
| 432 | 0x672da8 | (unique, 0x2000, 1) = int_less((const, 0x3b9ac9e8, 8), (register, 0x40b8, 8)) | (unique, 0x2000, 1) | (const, 0x3b9ac9e8, 8), (register, 0x40b8, 8) | inferred |
| 433 | 0x672da8 | if ((unique, 0x2000, 1)) goto (ram, 0x672dd4, 1) |  | (ram, 0x672dd4, 1), (unique, 0x2000, 1) | inferred |
| 434 | 0x672dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 435 | 0x672dac | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x672db8 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 437 | 0x672db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 438 | 0x672dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 439 | 0x672dbc | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x672dc4 | *((unique, 0x1000055b, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (const, 0x3, 4) | exact |
| 441 | 0x672dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 442 | 0x672dc4 | (unique, 0x1000055b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000055b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 443 | 0x672dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 444 | 0x672dc8 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x672dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 446 | 0x672dcc | (unique, 0x10000368, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 447 | 0x672dd0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 448 | 0x672dd4 | (register, 0x40b0, 8) = int_or((register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 449 | 0x672de0 | (register, 0x4000, 8) = (ram, 0x322860, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x322860, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 450 | 0x672de8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x672de8 | if ((unique, 0x31400, 1)) goto (ram, 0x672e14, 1) |  | (ram, 0x672e14, 1), (unique, 0x31400, 1) | inferred |
| 452 | 0x672df4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 453 | 0x672df4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x672df8 | *((unique, 0xc000, 8)) = (const, 0x36, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x36, 4) | exact |
| 455 | 0x672df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 456 | 0x672dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 457 | 0x672dfc | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x672e04 | *((unique, 0x10000563, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (const, 0x4, 4) | exact |
| 459 | 0x672e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 460 | 0x672e04 | (unique, 0x10000563, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000563, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 461 | 0x672e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 462 | 0x672e08 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x672e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 464 | 0x672e0c | (unique, 0x10000380, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x672e10 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 466 | 0x672e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x672e14 | (unique, 0x100002b3, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100002b3, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 468 | 0x672e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (const, 0x30, 8) | inferred |
| 469 | 0x672e18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x672e18 | (unique, 0x100002c3, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100002c3, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 471 | 0x672e18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | inferred |
| 472 | 0x672e1c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 473 | 0x672e20 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 474 | 0x672e20 | (unique, 0x100002d3, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100002d3, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 475 | 0x672e20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x30, 8) | inferred |
| 476 | 0x672e24 | *((unique, 0x1000056b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (register, 0x4048, 8) | exact |
| 477 | 0x672e24 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 478 | 0x672e24 | *((unique, 0x10000573, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x40b8, 8) | exact |
| 479 | 0x672e24 | (unique, 0x1000056b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8) | inferred |
| 480 | 0x672e24 | (unique, 0x10000573, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000573, 8) | (unique, 0x74100, 8) | inferred |
| 481 | 0x672e28 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 482 | 0x672e28 | *((unique, 0x1000057b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 8) | exact |
| 483 | 0x672e28 | (unique, 0x1000057b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000057b, 8) | (unique, 0xc200, 8) | inferred |
| 484 | 0x672e2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 485 | 0x672e2c | (unique, 0x100002e3, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100002e3, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 486 | 0x672e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x18, 8) | inferred |
| 487 | 0x672e30 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 488 | 0x672e30 | if ((unique, 0x31500, 1)) goto (ram, 0x672e7c, 1) |  | (ram, 0x672e7c, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x672e38 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 490 | 0x672e3c | (unique, 0x56300, 4) = int_negate((register, 0x40e0, 4)) | (unique, 0x56300, 4) | (register, 0x40e0, 4) | inferred |
| 491 | 0x672e44 | (unique, 0x23d00, 4) = (unique, 0x56300, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x56300, 4), (register, 0x40c0, 4) | exact |
| 492 | 0x672e4c | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x56300, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (unique, 0x56300, 4) | inferred |
| 493 | 0x672e4c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 494 | 0x672e4c | (unique, 0x3cc00, 4) = int_negate((register, 0x40e0, 4)) | (unique, 0x3cc00, 4) | (register, 0x40e0, 4) | inferred |
| 495 | 0x672e4c | (unique, 0x3cc00, 4) = phi((unique, 0x23d00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | inferred |
| 496 | 0x672e54 | (unique, 0x22f00, 4) = (unique, 0x3cc00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3cc00, 4), (const, 0x1, 4) | exact |
| 497 | 0x672e5c | (unique, 0x100003c3, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100003c3, 4) | (register, 0x40c0, 4) | inferred |
| 498 | 0x672e60 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 499 | 0x672e60 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x672964\n0x672994"]
    BB1["Block 1\n0x6729d4\n0x6729d8"]
    BB2["Block 2\n0x672998\n0x67299c"]
    BB3["Block 3\n0x6729a0\n0x6729a4"]
    BB4["Block 4\n0x6729a8\n0x6729ac"]
    BB5["Block 5\n0x6729b4\n0x6729cc"]
    BB6["Block 6\n0x6729dc\n0x6729e4"]
    BB7["Block 7\n0x6729e4\n0x6729e4"]
    BB8["Block 8\n0x6729e8\n0x6729ec"]
    BB9["Block 9\n0x6729f0\n0x6729f4"]
    BB10["Block 10\n0x6729fc\n0x672a18"]
    BB11["Block 11\n0x672a1c\n0x672a20"]
    BB12["Block 12\n0x672a24\n0x672a48"]
    BB13["Block 13\n0x672a5c\n0x672a5c"]
    BB14["Block 14\n0x672a4c\n0x672a4c"]
    BB15["Block 15\n0x672a4c\n0x672a4c"]
    BB16["Block 16\n0x672a4c\n0x672a54"]
    BB17["Block 17\n0x672a54\n0x672a54"]
    BB18["Block 18\n0x672a60\n0x672a70"]
    BB19["Block 19\n0x672a70\n0x672a70"]
    BB20["Block 20\n0x672a74\n0x672a78"]
    BB21["Block 21\n0x672a7c\n0x672a8c"]
    BB22["Block 22\n0x672a8c\n0x672a8c"]
    BB23["Block 23\n0x672a8c\n0x672a94"]
    BB24["Block 24\n0x672aa4\n0x672acc"]
    BB25["Block 25\n0x672a98\n0x672aa0"]
    BB26["Block 26\n0x672ad0\n0x672ae4"]
    BB27["Block 27\n0x672ae4\n0x672ae4"]
    BB28["Block 28\n0x672ae4\n0x672ae8"]
    BB29["Block 29\n0x672aec\n0x672b04"]
    BB30["Block 30\n0x672b08\n0x672b10"]
    BB31["Block 31\n0x672b10\n0x672b10"]
    BB32["Block 32\n0x672b10\n0x672b2c"]
    BB33["Block 33\n0x672b30\n0x672b3c"]
    BB34["Block 34\n0x672b40\n0x672b54"]
    BB35["Block 35\n0x672b54\n0x672b54"]
    BB36["Block 36\n0x672b54\n0x672b60"]
    BB37["Block 37\n0x672b64\n0x672b88"]
    BB38["Block 38\n0x672b8c\n0x672b9c"]
    BB39["Block 39\n0x672b9c\n0x672b9c"]
    BB40["Block 40\n0x672b9c\n0x672bb8"]
    BB41["Block 41\n0x672bbc\n0x672be0"]
    BB42["Block 42\n0x672be4\n0x672c00"]
    BB43["Block 43\n0x672c04\n0x672c1c"]
    BB44["Block 44\n0x672c1c\n0x672c1c"]
    BB45["Block 45\n0x672c1c\n0x672c28"]
    BB46["Block 46\n0x672c2c\n0x672c40"]
    BB47["Block 47\n0x672c58\n0x672c60"]
    BB48["Block 48\n0x672c64\n0x672c88"]
    BB49["Block 49\n0x672c8c\n0x672c90"]
    BB50["Block 50\n0x672c94\n0x672c9c"]
    BB51["Block 51\n0x672c9c\n0x672c9c"]
    BB52["Block 52\n0x672ca0\n0x672ca4"]
    BB53["Block 53\n0x672ca8\n0x672cac"]
    BB54["Block 54\n0x672ec8\n0x672ee4"]
    BB55["Block 55\n0x672cb4\n0x672cc4"]
    BB56["Block 56\n0x672cc4\n0x672cc4"]
    BB57["Block 57\n0x672cc4\n0x672ccc"]
    BB58["Block 58\n0x672ce0\n0x672d10"]
    BB59["Block 59\n0x672cd0\n0x672cdc"]
    BB60["Block 60\n0x672d14\n0x672d2c"]
    BB61["Block 61\n0x672d2c\n0x672d2c"]
    BB62["Block 62\n0x672d2c\n0x672d30"]
    BB63["Block 63\n0x672d34\n0x672d4c"]
    BB64["Block 64\n0x672d50\n0x672d58"]
    BB65["Block 65\n0x672d58\n0x672d58"]
    BB66["Block 66\n0x672d58\n0x672d78"]
    BB67["Block 67\n0x672d7c\n0x672d84"]
    BB68["Block 68\n0x672d88\n0x672d98"]
    BB69["Block 69\n0x672d98\n0x672d98"]
    BB70["Block 70\n0x672d98\n0x672da8"]
    BB71["Block 71\n0x672dac\n0x672dd0"]
    BB72["Block 72\n0x672dd4\n0x672de8"]
    BB73["Block 73\n0x672dec\n0x672e10"]
    BB74["Block 74\n0x672e14\n0x672e30"]
    BB75["Block 75\n0x672e34\n0x672e4c"]
    BB76["Block 76\n0x672e4c\n0x672e4c"]
    BB77["Block 77\n0x672e4c\n0x672e5c"]
    BB78["Block 78\n0x672e60\n0x672e74"]
    BB79["Block 79\n0x672e90\n0x672e98"]
    BB80["Block 80\n0x672e9c\n0x672ec4"]
    BB81["Block 81\n0x672ec8\n0x672ee4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB7
    BB11 -->|"branch false"| BB81
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB50
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB49
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB34
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB19
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB81
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB52
    BB53 -->|"branch true"| BB81
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB80
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB78
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB68
    BB80 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672964 | 0x672994 | 0 | 2 |
| 1 | 0x6729d4 | 0x6729d8 | 1 | 1 |
| 2 | 0x672998 | 0x67299c | 1 | 1 |
| 3 | 0x6729a0 | 0x6729a4 | 3 | 2 |
| 4 | 0x6729a8 | 0x6729ac | 1 | 2 |
| 5 | 0x6729b4 | 0x6729cc | 1 | 2 |
| 6 | 0x6729dc | 0x6729e4 | 3 | 1 |
| 7 | 0x6729e4 | 0x6729e4 | 2 | 2 |
| 8 | 0x6729e8 | 0x6729ec | 2 | 2 |
| 9 | 0x6729f0 | 0x6729f4 | 1 | 2 |
| 10 | 0x6729fc | 0x672a18 | 1 | 1 |
| 11 | 0x672a1c | 0x672a20 | 2 | 2 |
| 12 | 0x672a24 | 0x672a48 | 1 | 2 |
| 13 | 0x672a5c | 0x672a5c | 1 | 1 |
| 14 | 0x672a4c | 0x672a4c | 1 | 2 |
| 15 | 0x672a4c | 0x672a4c | 1 | 1 |
| 16 | 0x672a4c | 0x672a54 | 2 | 2 |
| 17 | 0x672a54 | 0x672a54 | 1 | 1 |
| 18 | 0x672a60 | 0x672a70 | 3 | 1 |
| 19 | 0x672a70 | 0x672a70 | 2 | 2 |
| 20 | 0x672a74 | 0x672a78 | 1 | 2 |
| 21 | 0x672a7c | 0x672a8c | 1 | 2 |
| 22 | 0x672a8c | 0x672a8c | 1 | 1 |
| 23 | 0x672a8c | 0x672a94 | 2 | 2 |
| 24 | 0x672aa4 | 0x672acc | 1 | 1 |
| 25 | 0x672a98 | 0x672aa0 | 1 | 1 |
| 26 | 0x672ad0 | 0x672ae4 | 2 | 2 |
| 27 | 0x672ae4 | 0x672ae4 | 1 | 1 |
| 28 | 0x672ae4 | 0x672ae8 | 2 | 2 |
| 29 | 0x672aec | 0x672b04 | 1 | 1 |
| 30 | 0x672b08 | 0x672b10 | 2 | 2 |
| 31 | 0x672b10 | 0x672b10 | 1 | 1 |
| 32 | 0x672b10 | 0x672b2c | 2 | 2 |
| 33 | 0x672b30 | 0x672b3c | 1 | 1 |
| 34 | 0x672b40 | 0x672b54 | 2 | 2 |
| 35 | 0x672b54 | 0x672b54 | 1 | 1 |
| 36 | 0x672b54 | 0x672b60 | 2 | 2 |
| 37 | 0x672b64 | 0x672b88 | 1 | 1 |
| 38 | 0x672b8c | 0x672b9c | 2 | 2 |
| 39 | 0x672b9c | 0x672b9c | 1 | 1 |
| 40 | 0x672b9c | 0x672bb8 | 2 | 2 |
| 41 | 0x672bbc | 0x672be0 | 1 | 1 |
| 42 | 0x672be4 | 0x672c00 | 2 | 2 |
| 43 | 0x672c04 | 0x672c1c | 1 | 2 |
| 44 | 0x672c1c | 0x672c1c | 1 | 1 |
| 45 | 0x672c1c | 0x672c28 | 2 | 1 |
| 46 | 0x672c2c | 0x672c40 | 2 | 2 |
| 47 | 0x672c58 | 0x672c60 | 2 | 2 |
| 48 | 0x672c64 | 0x672c88 | 2 | 1 |
| 49 | 0x672c8c | 0x672c90 | 2 | 1 |
| 50 | 0x672c94 | 0x672c9c | 1 | 1 |
| 51 | 0x672c9c | 0x672c9c | 2 | 2 |
| 52 | 0x672ca0 | 0x672ca4 | 2 | 2 |
| 53 | 0x672ca8 | 0x672cac | 1 | 2 |
| 54 | 0x672ec8 | 0x672ee4 | 1 | 0 |
| 55 | 0x672cb4 | 0x672cc4 | 1 | 2 |
| 56 | 0x672cc4 | 0x672cc4 | 1 | 1 |
| 57 | 0x672cc4 | 0x672ccc | 2 | 2 |
| 58 | 0x672ce0 | 0x672d10 | 1 | 1 |
| 59 | 0x672cd0 | 0x672cdc | 1 | 1 |
| 60 | 0x672d14 | 0x672d2c | 2 | 2 |
| 61 | 0x672d2c | 0x672d2c | 1 | 1 |
| 62 | 0x672d2c | 0x672d30 | 2 | 2 |
| 63 | 0x672d34 | 0x672d4c | 1 | 1 |
| 64 | 0x672d50 | 0x672d58 | 2 | 2 |
| 65 | 0x672d58 | 0x672d58 | 1 | 1 |
| 66 | 0x672d58 | 0x672d78 | 2 | 2 |
| 67 | 0x672d7c | 0x672d84 | 1 | 1 |
| 68 | 0x672d88 | 0x672d98 | 2 | 2 |
| 69 | 0x672d98 | 0x672d98 | 1 | 1 |
| 70 | 0x672d98 | 0x672da8 | 2 | 2 |
| 71 | 0x672dac | 0x672dd0 | 1 | 1 |
| 72 | 0x672dd4 | 0x672de8 | 2 | 2 |
| 73 | 0x672dec | 0x672e10 | 1 | 1 |
| 74 | 0x672e14 | 0x672e30 | 2 | 2 |
| 75 | 0x672e34 | 0x672e4c | 1 | 2 |
| 76 | 0x672e4c | 0x672e4c | 1 | 1 |
| 77 | 0x672e4c | 0x672e5c | 2 | 1 |
| 78 | 0x672e60 | 0x672e74 | 2 | 2 |
| 79 | 0x672e90 | 0x672e98 | 2 | 2 |
| 80 | 0x672e9c | 0x672ec4 | 2 | 1 |
| 81 | 0x672ec8 | 0x672ee4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x672964\n0x672997"]
    BB1["Block 1\n0x672998\n0x67299f"]
    BB2["Block 2\n0x6729a0\n0x6729a7"]
    BB3["Block 3\n0x6729a8\n0x6729af"]
    BB4["Block 4\n0x6729b0\n0x6729b3"]
    BB5["Block 5\n0x6729b4\n0x6729cf"]
    BB6["Block 6\n0x6729d0\n0x6729d3"]
    BB7["Block 7\n0x6729d4\n0x6729db"]
    BB8["Block 8\n0x6729dc\n0x6729e7"]
    BB9["Block 9\n0x6729e8\n0x6729ef"]
    BB10["Block 10\n0x6729f0\n0x6729f7"]
    BB11["Block 11\n0x6729f8\n0x6729fb"]
    BB12["Block 12\n0x6729fc\n0x672a1b"]
    BB13["Block 13\n0x672a1c\n0x672a23"]
    BB14["Block 14\n0x672a24\n0x672a4b"]
    BB15["Block 15\n0x672a4c\n0x672a5b"]
    BB16["Block 16\n0x672a5c\n0x672a5f"]
    BB17["Block 17\n0x672a60\n0x672a73"]
    BB18["Block 18\n0x672a74\n0x672a7b"]
    BB19["Block 19\n0x672a7c\n0x672a97"]
    BB20["Block 20\n0x672a98\n0x672aa3"]
    BB21["Block 21\n0x672aa4\n0x672acf"]
    BB22["Block 22\n0x672ad0\n0x672aeb"]
    BB23["Block 23\n0x672aec\n0x672b07"]
    BB24["Block 24\n0x672b08\n0x672b2f"]
    BB25["Block 25\n0x672b30\n0x672b3f"]
    BB26["Block 26\n0x672b40\n0x672b63"]
    BB27["Block 27\n0x672b64\n0x672b8b"]
    BB28["Block 28\n0x672b8c\n0x672bbb"]
    BB29["Block 29\n0x672bbc\n0x672be3"]
    BB30["Block 30\n0x672be4\n0x672c03"]
    BB31["Block 31\n0x672c04\n0x672c2b"]
    BB32["Block 32\n0x672c2c\n0x672c43"]
    BB33["Block 33\n0x672c44\n0x672c47"]
    BB34["Block 34\n0x672c48\n0x672c57"]
    BB35["Block 35\n0x672c58\n0x672c63"]
    BB36["Block 36\n0x672c64\n0x672c8b"]
    BB37["Block 37\n0x672c8c\n0x672c93"]
    BB38["Block 38\n0x672c94\n0x672c9f"]
    BB39["Block 39\n0x672ca0\n0x672ca7"]
    BB40["Block 40\n0x672ca8\n0x672caf"]
    BB41["Block 41\n0x672cb0\n0x672cb3"]
    BB42["Block 42\n0x672cb4\n0x672ccf"]
    BB43["Block 43\n0x672cd0\n0x672cdf"]
    BB44["Block 44\n0x672ce0\n0x672d13"]
    BB45["Block 45\n0x672d14\n0x672d33"]
    BB46["Block 46\n0x672d34\n0x672d4f"]
    BB47["Block 47\n0x672d50\n0x672d7b"]
    BB48["Block 48\n0x672d7c\n0x672d87"]
    BB49["Block 49\n0x672d88\n0x672dab"]
    BB50["Block 50\n0x672dac\n0x672dd3"]
    BB51["Block 51\n0x672dd4\n0x672deb"]
    BB52["Block 52\n0x672dec\n0x672e13"]
    BB53["Block 53\n0x672e14\n0x672e33"]
    BB54["Block 54\n0x672e34\n0x672e5f"]
    BB55["Block 55\n0x672e60\n0x672e77"]
    BB56["Block 56\n0x672e78\n0x672e7b"]
    BB57["Block 57\n0x672e7c\n0x672e8f"]
    BB58["Block 58\n0x672e90\n0x672e9b"]
    BB59["Block 59\n0x672e9c\n0x672ec7"]
    BB60["Block 60\n0x672ec8\n0x672ee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB60
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB38
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB26
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB18
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB60
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB60
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB59
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB49
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB39
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x672964 | 0x672997 | 13 |
| 1 | 0x672998 | 0x67299f | 2 |
| 2 | 0x6729a0 | 0x6729a7 | 2 |
| 3 | 0x6729a8 | 0x6729af | 2 |
| 4 | 0x6729b0 | 0x6729b3 | 1 |
| 5 | 0x6729b4 | 0x6729cf | 7 |
| 6 | 0x6729d0 | 0x6729d3 | 1 |
| 7 | 0x6729d4 | 0x6729db | 2 |
| 8 | 0x6729dc | 0x6729e7 | 3 |
| 9 | 0x6729e8 | 0x6729ef | 2 |
| 10 | 0x6729f0 | 0x6729f7 | 2 |
| 11 | 0x6729f8 | 0x6729fb | 1 |
| 12 | 0x6729fc | 0x672a1b | 8 |
| 13 | 0x672a1c | 0x672a23 | 2 |
| 14 | 0x672a24 | 0x672a4b | 10 |
| 15 | 0x672a4c | 0x672a5b | 4 |
| 16 | 0x672a5c | 0x672a5f | 1 |
| 17 | 0x672a60 | 0x672a73 | 5 |
| 18 | 0x672a74 | 0x672a7b | 2 |
| 19 | 0x672a7c | 0x672a97 | 7 |
| 20 | 0x672a98 | 0x672aa3 | 3 |
| 21 | 0x672aa4 | 0x672acf | 11 |
| 22 | 0x672ad0 | 0x672aeb | 7 |
| 23 | 0x672aec | 0x672b07 | 7 |
| 24 | 0x672b08 | 0x672b2f | 10 |
| 25 | 0x672b30 | 0x672b3f | 4 |
| 26 | 0x672b40 | 0x672b63 | 9 |
| 27 | 0x672b64 | 0x672b8b | 10 |
| 28 | 0x672b8c | 0x672bbb | 12 |
| 29 | 0x672bbc | 0x672be3 | 10 |
| 30 | 0x672be4 | 0x672c03 | 8 |
| 31 | 0x672c04 | 0x672c2b | 10 |
| 32 | 0x672c2c | 0x672c43 | 6 |
| 33 | 0x672c44 | 0x672c47 | 1 |
| 34 | 0x672c48 | 0x672c57 | 4 |
| 35 | 0x672c58 | 0x672c63 | 3 |
| 36 | 0x672c64 | 0x672c8b | 10 |
| 37 | 0x672c8c | 0x672c93 | 2 |
| 38 | 0x672c94 | 0x672c9f | 3 |
| 39 | 0x672ca0 | 0x672ca7 | 2 |
| 40 | 0x672ca8 | 0x672caf | 2 |
| 41 | 0x672cb0 | 0x672cb3 | 1 |
| 42 | 0x672cb4 | 0x672ccf | 7 |
| 43 | 0x672cd0 | 0x672cdf | 4 |
| 44 | 0x672ce0 | 0x672d13 | 13 |
| 45 | 0x672d14 | 0x672d33 | 8 |
| 46 | 0x672d34 | 0x672d4f | 7 |
| 47 | 0x672d50 | 0x672d7b | 11 |
| 48 | 0x672d7c | 0x672d87 | 3 |
| 49 | 0x672d88 | 0x672dab | 9 |
| 50 | 0x672dac | 0x672dd3 | 10 |
| 51 | 0x672dd4 | 0x672deb | 6 |
| 52 | 0x672dec | 0x672e13 | 10 |
| 53 | 0x672e14 | 0x672e33 | 8 |
| 54 | 0x672e34 | 0x672e5f | 11 |
| 55 | 0x672e60 | 0x672e77 | 6 |
| 56 | 0x672e78 | 0x672e7b | 1 |
| 57 | 0x672e7c | 0x672e8f | 5 |
| 58 | 0x672e90 | 0x672e9b | 3 |
| 59 | 0x672e9c | 0x672ec7 | 11 |
| 60 | 0x672ec8 | 0x672ee7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 28 | 29 |
| 28 | 30 |
| 32 | 33 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 45 | 46 |
| 19 | 50 |
| 51 | 52 |
| 52 | 53 |
| 52 | 55 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 62 | 63 |
| 62 | 64 |
| 66 | 67 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 77 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1f0, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| call_arg | callee: (ram, 0x31f930, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| call_arg | callee: (ram, 0x672300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000049b, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100004cb, 8) |
| global_write | addr: (unique, 0x100004db, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004e3, 8) |
| global_write | addr: (unique, 0x10000543, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| call_arg | callee: (ram, 0x31f930, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    realize_virt_arrays["realize_virt_arrays"]
    jpeg_mem_available_callee["jpeg_mem_available"]
    realize_virt_arrays -->|"call"| jpeg_mem_available_callee
    jpeg_open_backing_store_callee["jpeg_open_backing_store"]
    realize_virt_arrays -->|"call"| jpeg_open_backing_store_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    realize_virt_arrays -->|"call"| alloc_small_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
    jpeg_get_large_callee["jpeg_get_large"]
    realize_virt_arrays -->|"call"| jpeg_get_large_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
    jpeg_open_backing_store_callee["jpeg_open_backing_store"]
    realize_virt_arrays -->|"call"| jpeg_open_backing_store_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
    alloc_small_callee["alloc_small"]
    realize_virt_arrays -->|"call"| alloc_small_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
    jpeg_get_large_callee["jpeg_get_large"]
    realize_virt_arrays -->|"call"| jpeg_get_large_callee
    None_callee[""]
    realize_virt_arrays --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_mem_available` | `—` | `0x32c1f0` | `0x672a40` | No | Yes | jpeg_mem_available |
| `jpeg_open_backing_store` | `—` | `0x31f930` | `0x672ac0` | No | Yes | jpeg_open_backing_store |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672b04` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x672b24` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672b88` | Yes | No |  |
| `jpeg_get_large` | `—` | `0x322860` | `0x672bb0` | No | Yes | jpeg_get_large |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672be0` | Yes | No |  |
| `jpeg_open_backing_store` | `—` | `0x31f930` | `0x672d04` | No | Yes | jpeg_open_backing_store |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672d4c` | Yes | No |  |
| `alloc_small` | `—` | `0x672300` | `0x672d6c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672dd0` | Yes | No |  |
| `jpeg_get_large` | `—` | `0x322860` | `0x672de0` | No | Yes | jpeg_get_large |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x672e10` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bce8` | — | — | INDIRECTION | No | Yes |
| `0x8de5d8` | — | — | DATA | No | Yes |
| `0x672214` | jinit_memory_mgr | — | DATA | No | Yes |
