# Function: `inflate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b38e8` |
| **Signature** | `int inflate(z_streamp.conflict1 z, int f)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 330 |
| **Body Range** | `0x3b38e8` .. `0x3b3e0f` |

## Function Metadata

**Comment:**

inflate.c:150
DWARF DIE: 1984a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b38e8
 * Signature: int inflate(z_streamp.conflict1 z, int f)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks @ 0x32f720 | (global)
 * CALLEE: inflate_blocks_reset @ 0x31fa40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: internal_state.conflict1 * | internal_state.conflict1
 * TYPE: byte | byte
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 */

/* WARNING: Type propagation algorithm not settling */
/* inflate.c:150
   DWARF DIE: 1984a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate(z_streamp_conflict1 z,int f)

{
  byte bVar1;
  int iVar2;
  internal_state_conflict1 *piVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
                    /* Unresolved local var: int r@[???]
                       Unresolved local var: uInt b@[???] */
  if (((z == (z_streamp_conflict1)0x0) ||
      (piVar3 = z->state, piVar3 == (internal_state_conflict1 *)0x0)) ||
     (z->next_in == (Bytef *)0x0)) {
switchD_003b397c_caseD_c:
    return -2;
  }
  iVar2 = -5;
  iVar6 = iVar2;
  if (f != 4) {
    iVar6 = 0;
  }
LAB_003b3960:
  do {
    switch(piVar3->mode) {
    case METHOD:
      if (z->avail_in == 0) {
        return iVar2;
      }
      pbVar5 = z->next_in;
      z->avail_in = z->avail_in - 1;
      z->total_in = z->total_in + 1;
      z->next_in = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      (piVar3->sub).method = uVar4;
      piVar3 = z->state;
      if ((uVar4 & 0xf) == 8) {
        if (((piVar3->sub).method >> 4) + 8 <= piVar3->wbits) {
          piVar3->mode = FLAG;
          iVar2 = iVar6;
          goto switchD_003b397c_caseD_1;
        }
        piVar3->mode = BAD;
        piVar3 = z->state;
        z->msg = "invalid window size";
      }
      else {
        piVar3->mode = BAD;
        piVar3 = z->state;
        z->msg = "unknown compression method";
      }
      goto LAB_003b3c54;
    case FLAG:
switchD_003b397c_caseD_1:
      if (z->avail_in == 0) {
        return iVar2;
      }
      pbVar5 = z->next_in;
      piVar3 = z->state;
      z->avail_in = z->avail_in - 1;
      z->total_in = z->total_in + 1;
      z->next_in = pbVar5 + 1;
      bVar1 = *pbVar5;
      if (((uint)bVar1 | (piVar3->sub).method << 8) % 0x1f != 0) {
        piVar3->mode = BAD;
        piVar3 = z->state;
        z->msg = "incorrect header check";
        goto LAB_003b3c54;
      }
      if ((bVar1 >> 5 & 1) == 0) {
        piVar3->mode = BLOCKS;
        goto LAB_003b3958;
      }
      piVar3->mode = DICT4;
      iVar2 = iVar6;
    case DICT4:
      if (z->avail_in == 0) {
        return iVar2;
      }
      pbVar5 = z->next_in;
      z->avail_in = z->avail_in - 1;
      z->total_in = z->total_in + 1;
      z->next_in = pbVar5 + 1;
      (z->state->sub).check.need = (ulong)*pbVar5 << 0x18;
      z->state->mode = DICT3;
      iVar2 = iVar6;
    case DICT3:
      goto switchD_003b397c_caseD_3;
    case DICT2:
      goto switchD_003b397c_caseD_4;
    case DICT1:
      iVar6 = iVar2;
      goto LAB_003b3db4;
    case DICT0:
      piVar3->mode = BAD;
      z->msg = "need dictionary";
      (z->state->sub).method = 0;
      return -2;
    case BLOCKS:
      iVar2 = inflate_blocks((inflate_blocks_statef *)piVar3->blocks,(z_streamp_conflict)z,iVar2);
      if (iVar2 != -3) {
        if (iVar2 != 1) {
          if (iVar2 != 0) {
            return iVar2;
          }
          return iVar6;
        }
        inflate_blocks_reset
                  ((inflate_blocks_statef *)z->state->blocks,(z_streamp_conflict)z,
                   (uLongf *)&(z->state->sub).method);
        piVar3 = z->state;
        if (piVar3->nowrap == 0) {
          piVar3->mode = CHECK4;
          iVar2 = iVar6;
          goto switchD_003b397c_caseD_8;
        }
        piVar3->mode = DONE;
        goto LAB_003b3958;
      }
      iVar2 = -3;
      z->state->mode = BAD;
      (z->state->sub).method = 0;
      piVar3 = z->state;
      break;
    case CHECK4:
switchD_003b397c_caseD_8:
      if (z->avail_in == 0) {
        return iVar2;
      }
      pbVar5 = z->next_in;
      z->avail_in = z->avail_in - 1;
      z->total_in = z->total_in + 1;
      z->next_in = pbVar5 + 1;
      (z->state->sub).check.need = (ulong)*pbVar5 << 0x18;
      z->state->mode = CHECK3;
      iVar2 = iVar6;
    case CHECK3:
      if (z->avail_in == 0) {
        return iVar2;
      }
      pbVar5 = z->next_in;
      z->avail_in = z->avail_in - 1;
      z->total_in = z->total_in + 1;
      z->next_in = pbVar5 + 1;
      (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5 * 0x10000;
      z->state->mode = CHECK2;
      iVar2 = iVar6;
    case CHECK2:
      goto switchD_003b397c_caseD_a;
    case CHECK1:
      goto switchD_003b397c_caseD_b;
    case DONE:
      return 1;
    case BAD:
      return -3;
    default:
      goto switchD_003b397c_caseD_c;
    }
  } while( true );
switchD_003b397c_caseD_a:
  if (z->avail_in == 0) {
    return iVar2;
  }
  pbVar5 = z->next_in;
  z->avail_in = z->avail_in - 1;
  z->total_in = z->total_in + 1;
  z->next_in = pbVar5 + 1;
  (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5 * 0x100;
  z->state->mode = CHECK1;
  iVar2 = iVar6;
switchD_003b397c_caseD_b:
  if (z->avail_in == 0) {
    return iVar2;
  }
  pbVar5 = z->next_in;
  z->avail_in = z->avail_in - 1;
  z->total_in = z->total_in + 1;
  z->next_in = pbVar5 + 1;
  (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5;
  piVar3 = z->state;
  if ((piVar3->sub).check.was == (piVar3->sub).check.need) {
    piVar3->mode = DONE;
    return 1;
  }
  piVar3->mode = BAD;
  piVar3 = z->state;
  z->msg = "incorrect data check";
LAB_003b3c54:
  (piVar3->sub).method = 5;
LAB_003b3958:
  piVar3 = z->state;
  iVar2 = iVar6;
  goto LAB_003b3960;
switchD_003b397c_caseD_3:
  if (z->avail_in == 0) {
    return iVar2;
  }
  pbVar5 = z->next_in;
  z->avail_in = z->avail_in - 1;
  z->total_in = z->total_in + 1;
  z->next_in = pbVar5 + 1;
  (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5 * 0x10000;
  z->state->mode = DICT2;
  iVar2 = iVar6;
switchD_003b397c_caseD_4:
  if (z->avail_in == 0) {
    return iVar2;
  }
  pbVar5 = z->next_in;
  z->avail_in = z->avail_in - 1;
  z->total_in = z->total_in + 1;
  z->next_in = pbVar5 + 1;
  (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5 * 0x100;
  z->state->mode = DICT1;
LAB_003b3db4:
  if (z->avail_in == 0) {
    return iVar6;
  }
  pbVar5 = z->next_in;
  z->avail_in = z->avail_in - 1;
  z->total_in = z->total_in + 1;
  z->next_in = pbVar5 + 1;
  (z->state->sub).check.need = (z->state->sub).check.need + (ulong)*pbVar5;
  z->adler = (z->state->sub).check.need;
  z->state->mode = DICT0;
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3908` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b3908` | **CBRANCH** | `` | `(ram, 0x3b3ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b390c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b390c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b3910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3b3910` | **CBRANCH** | `` | `(ram, 0x3b3ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b3914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 7 | `0x3b3914` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b3918` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3b3918` | **CBRANCH** | `` | `(ram, 0x3b3ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b391c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3b3920` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 12 | `0x3b394c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b394c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b394c` | **COPY** | `(unique, 0x100006b8, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 15 | `0x3b3958` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3b3958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b395c` | **COPY** | `(unique, 0x10000668, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 18 | `0x3b395c` | **COPY** | `(unique, 0x100006b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 19 | `0x3b3960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 20 | `0x3b3960` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3b3960` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000668, 4), (register, 0x4010, 4), (register, 0x4010, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3b3960` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006b0, 4), (unique, 0x100006b4, 4), (unique, 0x100006b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3b3960` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b397c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 25 | `0x3b397c` | **COPY** | `(unique, 0x1000066c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 26 | `0x3b397c` | **COPY** | `(unique, 0x10000674, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 27 | `0x3b397c` | **COPY** | `(unique, 0x1000067c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 28 | `0x3b397c` | **COPY** | `(unique, 0x10000684, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 29 | `0x3b397c` | **COPY** | `(unique, 0x1000068c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 30 | `0x3b397c` | **COPY** | `(unique, 0x10000694, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 31 | `0x3b397c` | **COPY** | `(unique, 0x1000069c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 32 | `0x3b397c` | **COPY** | `(unique, 0x100006a4, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 33 | `0x3b3980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3b3980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b3988` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3b3988` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b398c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3b398c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b3990` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 40 | `0x3b3990` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b3994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x3b3998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 43 | `0x3b3998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b399c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x3b39a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3b39a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x3b39a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b39a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x3b39a8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b39ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 51 | `0x3b39b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x4050, 4)` | Store value to memory address |
| 52 | `0x3b39b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3b39b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b39b0` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b39b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3b39b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b39b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 58 | `0x3b39bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 59 | `0x3b39c0` | **CBRANCH** | `` | `(ram, 0x3b3a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3b39c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 61 | `0x3b39c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b39c4` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b39c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x3b39c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b39cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x3b39d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x3b39d8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x3b39d8` | **CBRANCH** | `` | `(ram, 0x3b3a74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3b39dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0xd, 4)` | Store value to memory address |
| 70 | `0x3b39dc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b39e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3b39e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b39ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 74 | `0x3b39ec` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x8193df, 8)` | Direct copy/assignment of a value |
| 75 | `0x3b39ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3b39f0` | **BRANCH** | `` | `(ram, 0x3b3c54, 1)` | Unconditional jump to target address |
| 77 | `0x3b39f4` | **LOAD** | `(unique, 0x100006c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3b39f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3b39f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 80 | `0x3b39fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f720, 8), (register, 0x4000, 8), (unique, 0x100006c8, 8), (...` | Direct function call |
| 81 | `0x3b39fc` | **CAST** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x3b3a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3b3a08` | **CBRANCH** | `` | `(ram, 0x3b3a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3b3a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 85 | `0x3b3a10` | **CBRANCH** | `` | `(ram, 0x3b3c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3b3a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x3b3a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3b3a1c` | **LOAD** | `(unique, 0x100006d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3b3a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b3a1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 91 | `0x3b3a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b3a24` | **CALL** | `` | `(ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x100006d8, 8), (...` | Direct function call |
| 93 | `0x3b3a24` | **CAST** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x3b3a24` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x3b3a24` | **CAST** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 96 | `0x3b3a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3b3a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b3a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x3b3a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b3a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x3b3a30` | **CBRANCH** | `` | `(ram, 0x3b3b0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3b3a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0xc, 4)` | Store value to memory address |
| 103 | `0x3b3a38` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b3a3c` | **BRANCH** | `` | `(ram, 0x3b3958, 1)` | Unconditional jump to target address |
| 105 | `0x3b3a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xd, 4)` | Store value to memory address |
| 106 | `0x3b3a40` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b3a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3b3a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b3a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 110 | `0x3b3a50` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x8193c4, 8)` | Direct copy/assignment of a value |
| 111 | `0x3b3a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b3a54` | **BRANCH** | `` | `(ram, 0x3b3c54, 1)` | Unconditional jump to target address |
| 113 | `0x3b3a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x3b3a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3b3a5c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 116 | `0x3b3a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0xd, 4)` | Store value to memory address |
| 117 | `0x3b3a60` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b3a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3b3a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b3a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x3b3a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b3a68` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b3a6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x3b3a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b3a70` | **BRANCH** | `` | `(ram, 0x3b3960, 1)` | Unconditional jump to target address |
| 126 | `0x3b3a70` | **COPY** | `(unique, 0x100006b4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 127 | `0x3b3a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x1, 4)` | Store value to memory address |
| 128 | `0x3b3a7c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3b3a7c` | **COPY** | `(unique, 0x10000670, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 130 | `0x3b3a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x3b3a80` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3b3a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3b3a88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x3b3a88` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3b3a8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x3b3a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b3a90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 138 | `0x3b3a90` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3b3a94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x3b3a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x3b3a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b3a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 143 | `0x3b3a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b3aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x3b3aa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3b3aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 147 | `0x3b3aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3b3aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 149 | `0x3b3aac` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3b3ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 151 | `0x3b3ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 152 | `0x3b3ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b3ab4` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x3b3abc` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4058, 4), (unique, 0x10000036, 4)` | Bitwise OR |
| 155 | `0x3b3abc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3b3abc` | **INT_LEFT** | `(unique, 0x10000036, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Left bit shift |
| 157 | `0x3b3adc` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x28400, 4), (const, 0x1f, 4)` | Unsigned integer remainder / modulo |
| 158 | `0x3b3ae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x3b3ae0` | **CBRANCH** | `` | `(ram, 0x3b3afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3b3ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xd, 4)` | Store value to memory address |
| 161 | `0x3b3ae4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3b3ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x3b3ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3b3af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8)` | Store value to memory address |
| 165 | `0x3b3af4` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x8193f3, 8)` | Direct copy/assignment of a value |
| 166 | `0x3b3af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3b3af8` | **BRANCH** | `` | `(ram, 0x3b3c54, 1)` | Unconditional jump to target address |
| 168 | `0x3b3afc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x3b3afc` | **CBRANCH** | `` | `(ram, 0x3b3cc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3b3afc` | **INT_RIGHT** | `(unique, 0x1000006e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x3b3afc` | **INT_AND** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000006e, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x3b3b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x7, 4)` | Store value to memory address |
| 173 | `0x3b3b04` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3b3b08` | **BRANCH** | `` | `(ram, 0x3b3958, 1)` | Unconditional jump to target address |
| 175 | `0x3b3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x8, 4)` | Store value to memory address |
| 176 | `0x3b3b14` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b3b14` | **COPY** | `(unique, 0x10000690, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 178 | `0x3b3b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x3b3b18` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3b3b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3b3b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x3b3b20` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3b3b24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x3b3b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b3b28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 186 | `0x3b3b28` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b3b2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 188 | `0x3b3b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 189 | `0x3b3b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3b3b34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x3b3b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3b3b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 193 | `0x3b3b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3b3b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 195 | `0x3b3b40` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b3b44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 197 | `0x3b3b44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x3b3b48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x3b3b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b3b50` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Left bit shift |
| 201 | `0x3b3b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 202 | `0x3b3b54` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3b3b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b3b54` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x3b3b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3b3b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3b3b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x9, 4)` | Store value to memory address |
| 208 | `0x3b3b5c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3b3b5c` | **COPY** | `(unique, 0x10000698, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 210 | `0x3b3b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x3b3b60` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000694, 4), (unique, 0x10000698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3b3b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3b3b68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x3b3b68` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3b3b6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x3b3b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3b3b70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 218 | `0x3b3b70` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3b3b74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 220 | `0x3b3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 221 | `0x3b3b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3b3b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x3b3b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b3b80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 225 | `0x3b3b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 226 | `0x3b3b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3b3b88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3b3b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 229 | `0x3b3b8c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3b3b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 231 | `0x3b3b90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0x3b3b94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x3b3b94` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b3b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3b3b94` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x3b3b9c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10000, 8)` | Integer multiplication |
| 237 | `0x3b3b9c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 238 | `0x3b3ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 239 | `0x3b3ba0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b3ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3b3ba0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x3b3ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x3b3ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3b3ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0xa, 4)` | Store value to memory address |
| 245 | `0x3b3ba8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3b3ba8` | **COPY** | `(unique, 0x100006a0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 247 | `0x3b3bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x3b3bac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000069c, 4), (unique, 0x100006a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3b3bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3b3bb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x3b3bb4` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3b3bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x3b3bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3b3bbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 255 | `0x3b3bbc` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3b3bc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 257 | `0x3b3bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 258 | `0x3b3bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3b3bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x3b3bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b3bcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 262 | `0x3b3bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 263 | `0x3b3bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3b3bd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3b3bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 266 | `0x3b3bd8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3b3bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 268 | `0x3b3bdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3b3be0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x3b3be0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b3be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b3be0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x3b3be8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Integer multiplication |
| 274 | `0x3b3be8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 275 | `0x3b3bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 276 | `0x3b3bec` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3b3bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000710, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3b3bec` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x3b3bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x3b3bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3b3bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0xb, 4)` | Store value to memory address |
| 282 | `0x3b3bf4` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3b3bf4` | **COPY** | `(unique, 0x100006a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 284 | `0x3b3bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x3b3bf8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100006a4, 4), (unique, 0x100006a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3b3bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b3c00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x3b3c00` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3b3c04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x3b3c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3b3c08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 292 | `0x3b3c08` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3b3c0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 294 | `0x3b3c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 295 | `0x3b3c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3b3c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x3b3c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3b3c18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 299 | `0x3b3c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 300 | `0x3b3c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3b3c20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3b3c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 303 | `0x3b3c24` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3b3c28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 305 | `0x3b3c28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 306 | `0x3b3c2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x3b3c2c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3b3c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3b3c2c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x3b3c30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 311 | `0x3b3c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 312 | `0x3b3c34` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3b3c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000720, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3b3c34` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x3b3c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x3b3c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3b3c3c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 318 | `0x3b3c3c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 319 | `0x3b3c3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3b3c3c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3b3c3c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3b3c3c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000730, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b3c3c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x3b3c3c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x3b3c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 326 | `0x3b3c44` | **CBRANCH** | `` | `(ram, 0x3b3c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3b3c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0xd, 4)` | Store value to memory address |
| 328 | `0x3b3c48` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3b3c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x3b3c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3b3c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 332 | `0x3b3c50` | **COPY** | `(unique, 0x100000ba, 8)` | `(const, 0x81941a, 8)` | Direct copy/assignment of a value |
| 333 | `0x3b3c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3b3c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x5, 4)` | Store value to memory address |
| 335 | `0x3b3c54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3b3c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3b3c54` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x3b3c58` | **BRANCH** | `` | `(ram, 0x3b3958, 1)` | Unconditional jump to target address |
| 339 | `0x3b3c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0xc, 4)` | Store value to memory address |
| 340 | `0x3b3c60` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3b3c70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 342 | `0x3b3c70` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x3b3c80` | **BRANCH** | `` | `(ram, 0x3b3db4, 1)` | Unconditional jump to target address |
| 344 | `0x3b3c80` | **COPY** | `(unique, 0x100006ac, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 345 | `0x3b3c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0xd, 4)` | Store value to memory address |
| 346 | `0x3b3c88` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3b3c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x3b3c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3b3c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 350 | `0x3b3c98` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x81940a, 8)` | Direct copy/assignment of a value |
| 351 | `0x3b3c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b3c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x3b3c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3b3c9c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 356 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 357 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 358 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 359 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 360 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 361 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 362 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 363 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 364 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 365 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 366 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 367 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 368 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 369 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 370 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 371 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 372 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 373 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 374 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 375 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 376 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 377 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 378 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 379 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 380 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 381 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 382 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 383 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 384 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 385 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 386 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 387 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 388 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 389 | `0x3b3cbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 390 | `0x3b3cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 391 | `0x3b3cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x2, 4)` | Store value to memory address |
| 392 | `0x3b3cc8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3b3cc8` | **COPY** | `(unique, 0x10000678, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 394 | `0x3b3ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x3b3ccc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000674, 4), (unique, 0x10000678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3b3ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3b3cd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 398 | `0x3b3cd4` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3b3cd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x3b3cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b3cdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 402 | `0x3b3cdc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3b3ce0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 404 | `0x3b3ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 405 | `0x3b3ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3b3ce8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 407 | `0x3b3cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 408 | `0x3b3cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3b3cf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x3b3cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000452, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 411 | `0x3b3cf4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3b3cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 413 | `0x3b3cf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x3b3cfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x3b3cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3b3d04` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Left bit shift |
| 417 | `0x3b3d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 418 | `0x3b3d08` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3b3d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3b3d08` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x3b3d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x3b3d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x3b3d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x3, 4)` | Store value to memory address |
| 424 | `0x3b3d14` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3b3d14` | **COPY** | `(unique, 0x10000680, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 426 | `0x3b3d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x3b3d18` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000067c, 4), (unique, 0x10000680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3b3d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3b3d20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 430 | `0x3b3d20` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 431 | `0x3b3d24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x3b3d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3b3d28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 434 | `0x3b3d28` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3b3d2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 436 | `0x3b3d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 437 | `0x3b3d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3b3d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x3b3d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3b3d38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 441 | `0x3b3d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 442 | `0x3b3d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3b3d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x3b3d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 445 | `0x3b3d44` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3b3d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 447 | `0x3b3d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x3b3d4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x3b3d4c` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3b3d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000768, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x3b3d4c` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x3b3d54` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10000, 8)` | Integer multiplication |
| 453 | `0x3b3d54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 454 | `0x3b3d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 455 | `0x3b3d58` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3b3d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3b3d58` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x3b3d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x3b3d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3b3d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x4, 4)` | Store value to memory address |
| 461 | `0x3b3d64` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3b3d64` | **COPY** | `(unique, 0x10000688, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 463 | `0x3b3d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x3b3d68` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3b3d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3b3d70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 467 | `0x3b3d70` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3b3d74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x3b3d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3b3d78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 471 | `0x3b3d78` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x3b3d7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 473 | `0x3b3d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 474 | `0x3b3d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3b3d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x3b3d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3b3d88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 478 | `0x3b3d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 479 | `0x3b3d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3b3d90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3b3d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 482 | `0x3b3d94` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3b3d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 484 | `0x3b3d98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 485 | `0x3b3d9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x3b3d9c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3b3d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000778, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x3b3d9c` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 489 | `0x3b3da0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Integer multiplication |
| 490 | `0x3b3da0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 491 | `0x3b3da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 492 | `0x3b3da4` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3b3da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000780, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3b3da4` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x3b3da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x3b3da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x3b3db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x5, 4)` | Store value to memory address |
| 498 | `0x3b3db0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3b3db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x3b3db4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100006ac, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3b3db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x3b3dbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 503 | `0x3b3dbc` | **CBRANCH** | `` | `(ram, 0x3b3ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 504 | `0x3b3dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x3b3dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x3b3dc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 507 | `0x3b3dc4` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3b3dc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 509 | `0x3b3dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 510 | `0x3b3dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3b3dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x3b3dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3b3dd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 514 | `0x3b3dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 515 | `0x3b3dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3b3ddc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x3b3de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 518 | `0x3b3de0` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3b3de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 520 | `0x3b3de4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 521 | `0x3b3de8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x3b3de8` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3b3de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000788, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3b3de8` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x3b3df0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 526 | `0x3b3df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 527 | `0x3b3df4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3b3df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000790, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x3b3df4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 530 | `0x3b3df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x3b3df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3b3e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x3b3e00` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x3b3e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000798, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3b3e00` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x3b3e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 537 | `0x3b3e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3b3e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x6, 4)` | Store value to memory address |
| 539 | `0x3b3e08` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_REM | Unsigned integer remainder / modulo |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| f | (register, 0x4008, 4) | ? | — | 59 | 59 | 0 |
| uVar4 | (register, 0x4050, 4) | ? | — | 879 | 1909 | 1030 |
| piVar3 | (register, 0x4040, 8) | ? | — | 459 | 2344 | 1885 |
| piVar3 | (register, 0x4040, 8) | ? | — | 226 | 2402 | 2176 |
| piVar3 | (register, 0x4040, 8) | ? | — | 1843 | 2401 | 558 |
| piVar3 | (register, 0x4040, 8) | ? | — | 246 | 1843 | 1597 |
| piVar3 | (register, 0x4040, 8) | ? | — | 816 | 1843 | 1027 |
| piVar3 | (register, 0x4040, 8) | ? | — | 926 | 1843 | 917 |
| piVar3 | (register, 0x4040, 8) | ? | — | 945 | 1843 | 898 |
| piVar3 | (register, 0x4040, 8) | ? | — | 881 | 2331 | 1450 |
| piVar3 | (register, 0x4040, 8) | ? | — | 744 | 2407 | 1663 |
| piVar3 | (register, 0x4048, 8) | ? | — | 1895 | 2403 | 508 |
| piVar3 | (register, 0x4048, 8) | ? | — | 253 | 1895 | 1642 |
| piVar3 | (register, 0x4048, 8) | ? | — | 491 | 1895 | 1404 |
| piVar3 | (register, 0x4048, 8) | ? | — | 47 | 1895 | 1848 |
| iVar2 | (unique, 0x10000668, 4) | ? | — | 2024 | 2549 | 525 |
| iVar2 | (unique, 0x1000066c, 4) | ? | — | 2025 | 2550 | 525 |
| iVar2 | (unique, 0x10000670, 4) | ? | — | 2025 | 2551 | 526 |
| iVar2 | (unique, 0x10000674, 4) | ? | — | 2026 | 2552 | 526 |
| iVar2 | (unique, 0x10000678, 4) | ? | — | 2026 | 2553 | 527 |
| iVar2 | (unique, 0x1000067c, 4) | ? | — | 2027 | 2554 | 527 |
| iVar2 | (unique, 0x10000680, 4) | ? | — | 2027 | 2555 | 528 |
| iVar2 | (unique, 0x10000684, 4) | ? | — | 2028 | 2556 | 528 |
| iVar2 | (unique, 0x10000688, 4) | ? | — | 2028 | 2557 | 529 |
| iVar2 | (unique, 0x1000068c, 4) | ? | — | 2029 | 2558 | 529 |
| iVar2 | (unique, 0x10000690, 4) | ? | — | 2029 | 2559 | 530 |
| iVar2 | (unique, 0x10000694, 4) | ? | — | 2030 | 2560 | 530 |
| iVar2 | (unique, 0x10000698, 4) | ? | — | 2030 | 2561 | 531 |
| iVar2 | (unique, 0x1000069c, 4) | ? | — | 2031 | 2562 | 531 |
| iVar2 | (unique, 0x100006a0, 4) | ? | — | 2031 | 2563 | 532 |
| iVar2 | (unique, 0x100006a4, 4) | ? | — | 2032 | 2564 | 532 |
| iVar2 | (unique, 0x100006a8, 4) | ? | — | 2032 | 2565 | 533 |
| iVar2 | (register, 0x4000, 4) | ? | — | 419 | 2530 | 2111 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2032 | 2502 | 470 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2031 | 2496 | 465 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2030 | 2493 | 463 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2029 | 2490 | 461 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2028 | 2521 | 493 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2027 | 2518 | 491 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2026 | 2515 | 489 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2025 | 2484 | 459 |
| iVar2 | (register, 0x4010, 4) | ? | — | 419 | 2566 | 2147 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2024 | 2041 | 17 |
| iVar2 | (register, 0x4010, 4) | ? | — | 2023 | 2569 | 546 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 766 | 2131 | 1365 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 2045 | 2568 | 523 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 88 | 2293 | 2205 |
| iVar6 | (unique, 0x100006ac, 4) | ? | — | 2045 | 2566 | 521 |
| iVar6 | (unique, 0x100006b0, 4) | ? | — | 2293 | 2567 | 274 |
| iVar6 | (unique, 0x100006b4, 4) | ? | — | 2293 | 2568 | 275 |
| iVar6 | (unique, 0x100006b8, 4) | ? | — | 2293 | 2569 | 276 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 2045 | 2527 | 482 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 379 | 403 | 24 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 325 | 351 | 26 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 271 | 297 | 26 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 186 | 212 | 26 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 692 | 716 | 24 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 637 | 663 | 26 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 583 | 609 | 26 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 522 | 548 | 26 |
| pbVar5 | (register, 0x4058, 8) | ? | — | 852 | 876 | 24 |
| pbVar5 | (register, 0x4058, 8) | ? | — | 740 | 766 | 26 |
| z | (register, 0x4000, 8) | ? | — | 44 | 2574 | 2530 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | int | 1 |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar3 | (register, 0x4040, 8) | 0x3b3c54 | PTRSUB@0x3b3c54 |
| piVar3 | (register, 0x4048, 8) | 0x3b3960 | PTRSUB@0x3b3960, PTRSUB@0x3b39f4, PTRSUB@0x3b3c88, PTRSUB@0x3b39b0 |
| iVar2 | (register, 0x4010, 4) | 0x3b3bf8 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3bac | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3b60 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3b18 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3d68 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3d18 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3ccc | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3a80 | COPY@0x3b3cbc |
| iVar2 | (register, 0x4010, 4) | 0x3b3960 | COPY@0x3b397c, COPY@0x3b397c, COPY@0x3b397c, COPY@0x3b397c, COPY@0x3b397c, COPY@0x3b397... |
| iVar6 | (unique, 0x3b200, 4) | 0x3b3960 | COPY@0x3b3cbc, COPY@0x3b3b14, COPY@0x3b3b5c, COPY@0x3b3ba8, COPY@0x3b3bf4, COPY@0x3b3a7... |
| iVar6 | (register, 0x40a0, 4) | 0x3b3db4 | COPY@0x3b3cbc |

### SSA Def-Use Graph

Nodes: 63 | Edges: 279

## Decompiler AST

Nodes: 1143 | Edges: 1142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b38e8 | — |
| block_1 | BlockNode | B1 | 0x3b390c | — |
| block_2 | BlockNode | B2 | 0x3b3914 | — |
| block_3 | BlockNode | B3 | 0x3b391c | — |
| block_4 | BlockNode | B4 | 0x3b394c | — |
| block_5 | BlockNode | B5 | 0x3b3960 | — |
| block_6 | BlockNode | B6 | 0x3b3c74 | — |
| block_7 | BlockNode | B7 | 0x3b3ca4 | — |
| block_8 | BlockNode | B8 | 0x3b39f4 | — |
| block_9 | BlockNode | B9 | 0x3b3a0c | — |
| block_10 | BlockNode | B10 | 0x3b3c6c | — |
| block_11 | BlockNode | B11 | 0x3b3ca4 | — |
| block_12 | BlockNode | B12 | 0x3b3c74 | — |
| block_13 | BlockNode | B13 | 0x3b3a14 | — |
| block_14 | BlockNode | B14 | 0x3b3b0c | — |
| block_15 | BlockNode | B15 | 0x3b3b18 | — |
| block_16 | BlockNode | B16 | 0x3b3ca4 | — |
| block_17 | BlockNode | B17 | 0x3b3b24 | — |
| block_18 | BlockNode | B18 | 0x3b3b60 | — |
| block_19 | BlockNode | B19 | 0x3b3ca4 | — |
| block_20 | BlockNode | B20 | 0x3b3b6c | — |
| block_21 | BlockNode | B21 | 0x3b3bac | — |
| block_22 | BlockNode | B22 | 0x3b3ca4 | — |
| block_23 | BlockNode | B23 | 0x3b3bb8 | — |
| block_24 | BlockNode | B24 | 0x3b3bf8 | — |
| block_25 | BlockNode | B25 | 0x3b3ca4 | — |
| block_26 | BlockNode | B26 | 0x3b3c04 | — |
| block_27 | BlockNode | B27 | 0x3b3c5c | — |
| block_28 | BlockNode | B28 | 0x3b3c48 | — |
| block_29 | BlockNode | B29 | 0x3b3a34 | — |
| block_30 | BlockNode | B30 | 0x3b3a58 | — |
| block_31 | BlockNode | B31 | 0x3b3c84 | — |
| block_32 | BlockNode | B32 | 0x3b3c7c | — |
| block_33 | BlockNode | B33 | 0x3b3980 | — |
| block_34 | BlockNode | B34 | 0x3b3ca4 | — |
| block_35 | BlockNode | B35 | 0x3b398c | — |
| block_36 | BlockNode | B36 | 0x3b3a40 | — |
| block_37 | BlockNode | B37 | 0x3b39c4 | — |
| block_38 | BlockNode | B38 | 0x3b3a74 | — |
| block_39 | BlockNode | B39 | 0x3b3a80 | — |
| block_40 | BlockNode | B40 | 0x3b3ca4 | — |
| block_41 | BlockNode | B41 | 0x3b3a8c | — |
| block_42 | BlockNode | B42 | 0x3b3ae4 | — |
| block_43 | BlockNode | B43 | 0x3b3afc | — |
| block_44 | BlockNode | B44 | 0x3b3b00 | — |
| block_45 | BlockNode | B45 | 0x3b3cc0 | — |
| block_46 | BlockNode | B46 | 0x3b3ccc | — |
| block_47 | BlockNode | B47 | 0x3b3ca4 | — |
| block_48 | BlockNode | B48 | 0x3b3cd8 | — |
| block_49 | BlockNode | B49 | 0x3b3d18 | — |
| block_50 | BlockNode | B50 | 0x3b3ca4 | — |
| block_51 | BlockNode | B51 | 0x3b3d24 | — |
| block_52 | BlockNode | B52 | 0x3b3d68 | — |
| block_53 | BlockNode | B53 | 0x3b3ca4 | — |
| block_54 | BlockNode | B54 | 0x3b3d74 | — |
| block_55 | BlockNode | B55 | 0x3b3db4 | — |
| block_56 | BlockNode | B56 | 0x3b3ca4 | — |
| block_57 | BlockNode | B57 | 0x3b3ca4 | — |
| block_58 | BlockNode | B58 | 0x3b39dc | — |
| block_59 | BlockNode | B59 | 0x3b3c54 | — |
| block_60 | BlockNode | B60 | 0x3b3958 | — |
| block_61 | BlockNode | B61 | 0x3b3ca0 | — |
| stmt_0 | StmtNode | assignment | 0x3b3908 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b3908 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b390c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b390c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b3910 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b3910 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b3914 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b3914 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b3918 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3b3918 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b391c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b3920 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3b394c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b394c | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b394c | 14 |
| expr_29 | ExprNode | (unique, 0x100006b8, 4) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | load | 0x3b3958 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b3958 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b395c | 17 |
| expr_35 | ExprNode | (unique, 0x10000668, 4) (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b395c | 18 |
| expr_37 | ExprNode | (unique, 0x100006b0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3b3960 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b3960 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x3b3960 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 4) (unique, 0x10000668, 4), (register, 0x4010, 4), (regist... | — | — |
| stmt_44 | StmtNode | assignment | 0x3b3960 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100006b0, 4), (unique, 0x100006b4, 4), (uniqu... | — | — |
| stmt_46 | StmtNode | assignment | 0x3b3960 | 23 |
| expr_47 | ExprNode | (unique, 0x100000da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3b397c | 24 |
| expr_49 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b397c | 25 |
| expr_51 | ExprNode | (unique, 0x1000066c, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b397c | 26 |
| expr_53 | ExprNode | (unique, 0x10000674, 4) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b397c | 27 |
| expr_55 | ExprNode | (unique, 0x1000067c, 4) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b397c | 28 |
| expr_57 | ExprNode | (unique, 0x10000684, 4) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b397c | 29 |
| expr_59 | ExprNode | (unique, 0x1000068c, 4) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b397c | 30 |
| expr_61 | ExprNode | (unique, 0x10000694, 4) (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b397c | 31 |
| expr_63 | ExprNode | (unique, 0x1000069c, 4) (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b397c | 32 |
| expr_65 | ExprNode | (unique, 0x100006a4, 4) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | load | 0x3b3980 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b3980 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b3988 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3b3988 | 36 |
| expr_73 | ExprNode | None (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3b398c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b398c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3b3990 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b3990 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b3994 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3b3998 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b3998 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b399c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b39a0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3b39a4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b39a4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3b39a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b39a8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b39ac | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3b39b0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b39b0 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b39b0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b39b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000748, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x3b39b4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b39b4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b39b8 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b39bc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3b39c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x3b3a40, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x3b39c4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000750, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b39c4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b39c4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000750, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x3b39c8 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b39c8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b39cc | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b39d0 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b39d8 | 67 |
| expr_135 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3b39d8 | 68 |
| expr_137 | ExprNode | None (ram, 0x3b3a74, 1), (unique, 0x2000, 1) | — | — |
| stmt_138 | StmtNode | store | 0x3b39dc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0xd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b39dc | 70 |
| expr_141 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b39e0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b39e0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3b39ec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b39ec | 74 |
| expr_149 | ExprNode | (unique, 0x100000a2, 8) (const, 0x8193df, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b39ec | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3b39f0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3b3c54, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3b39f4 | 77 |
| expr_155 | ExprNode | (unique, 0x100006c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b39f4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b39f4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x100006c0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3b39fc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x32f720, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x3b39fc | 81 |
| expr_163 | ExprNode | (unique, 0x100006c8, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b3a04 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3b3a08 | 83 |
| expr_167 | ExprNode | None (ram, 0x3b3a58, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b3a0c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3b3a10 | 85 |
| expr_171 | ExprNode | None (ram, 0x3b3c6c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3b3a14 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b3a14 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3b3a1c | 88 |
| expr_177 | ExprNode | (unique, 0x100006d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b3a1c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b3a1c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x100006d0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b3a20 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3b3a24 | 92 |
| expr_185 | ExprNode | None (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x100006d8, 8), (uni... | — | — |
| stmt_186 | StmtNode | assignment | 0x3b3a24 | 93 |
| expr_187 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b3a24 | 94 |
| expr_189 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b3a24 | 95 |
| expr_191 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3b3a28 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b3a28 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3b3a2c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b3a2c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b3a30 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3b3a30 | 101 |
| expr_203 | ExprNode | None (ram, 0x3b3b0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3b3a38 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0xc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b3a38 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3b3a3c | 104 |
| expr_209 | ExprNode | None (ram, 0x3b3958, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3b3a40 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b3a40 | 106 |
| expr_213 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3b3a44 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b3a44 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3b3a50 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b3a50 | 110 |
| expr_221 | ExprNode | (unique, 0x1000009a, 8) (const, 0x8193c4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b3a50 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3b3a54 | 112 |
| expr_225 | ExprNode | None (ram, 0x3b3c54, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3b3a58 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b3a58 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b3a5c | 115 |
| expr_231 | ExprNode | (register, 0x4010, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_232 | StmtNode | store | 0x3b3a60 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0xd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b3a60 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3b3a64 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b3a64 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3b3a68 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b3a68 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b3a68 | 122 |
| expr_245 | ExprNode | (unique, 0x10000738, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3b3a6c | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b3a6c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3b3a70 | 125 |
| expr_251 | ExprNode | None (ram, 0x3b3960, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b3a70 | 126 |
| expr_253 | ExprNode | (unique, 0x100006b4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_254 | StmtNode | store | 0x3b3a7c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b3a7c | 128 |
| expr_257 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b3a7c | 129 |
| expr_259 | ExprNode | (unique, 0x10000670, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | load | 0x3b3a80 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b3a80 | 131 |
| expr_263 | ExprNode | (register, 0x4010, 4) (unique, 0x1000066c, 4), (unique, 0x10000670, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b3a80 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b3a88 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3b3a88 | 134 |
| expr_269 | ExprNode | None (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | load | 0x3b3a8c | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b3a8c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3b3a90 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b3a90 | 138 |
| expr_277 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b3a94 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | load | 0x3b3a98 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b3a98 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3b3a9c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b3a9c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b3aa0 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b3aa4 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3b3aa8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b3aa8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3b3aac | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b3aac | 149 |
| expr_299 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3b3ab0 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3b3ab4 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000758, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b3ab4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b3ab4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000758, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b3abc | 154 |
| expr_309 | ExprNode | (unique, 0x28400, 4) (register, 0x4058, 4), (unique, 0x10000036, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b3abc | 155 |
| expr_311 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b3abc | 156 |
| expr_313 | ExprNode | (unique, 0x10000036, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b3adc | 157 |
| expr_315 | ExprNode | (unique, 0x79a00, 4) (unique, 0x28400, 4), (const, 0x1f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b3ae0 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3b3ae0 | 159 |
| expr_319 | ExprNode | None (ram, 0x3b3afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | store | 0x3b3ae4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b3ae4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3b3ae8 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b3ae8 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3b3af4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b3af4 | 165 |
| expr_331 | ExprNode | (unique, 0x100000aa, 8) (const, 0x8193f3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b3af4 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3b3af8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3b3c54, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b3afc | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3b3afc | 169 |
| expr_339 | ExprNode | None (ram, 0x3b3cc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b3afc | 170 |
| expr_341 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b3afc | 171 |
| expr_343 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x1000006e, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | store | 0x3b3b04 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b3b04 | 173 |
| expr_347 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x3b3b08 | 174 |
| expr_349 | ExprNode | None (ram, 0x3b3958, 1) | — | — |
| stmt_350 | StmtNode | store | 0x3b3b14 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b3b14 | 176 |
| expr_353 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b3b14 | 177 |
| expr_355 | ExprNode | (unique, 0x10000690, 4) (unique, 0x3b200, 4) | — | — |
| stmt_356 | StmtNode | load | 0x3b3b18 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b3b18 | 179 |
| expr_359 | ExprNode | (register, 0x4010, 4) (unique, 0x1000068c, 4), (unique, 0x10000690, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b3b18 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b3b20 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3b3b20 | 182 |
| expr_365 | ExprNode | None (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | load | 0x3b3b24 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b3b24 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3b3b28 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b3b28 | 186 |
| expr_373 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b3b2c | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3b3b30 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b3b30 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b3b34 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b3b38 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | store | 0x3b3b3c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b3b3c | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3b3b40 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b3b40 | 195 |
| expr_391 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3b3b44 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b3b44 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_396 | StmtNode | load | 0x3b3b48 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b3b48 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b3b50 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3b3b54 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b3b54 | 202 |
| expr_405 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b3b54 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f0, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b3b54 | 204 |
| expr_409 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3b3b58 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b3b58 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_414 | StmtNode | store | 0x3b3b5c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b3b5c | 208 |
| expr_417 | ExprNode | (unique, 0x10000282, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b3b5c | 209 |
| expr_419 | ExprNode | (unique, 0x10000698, 4) (unique, 0x3b200, 4) | — | — |
| stmt_420 | StmtNode | load | 0x3b3b60 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b3b60 | 211 |
| expr_423 | ExprNode | (register, 0x4010, 4) (unique, 0x10000694, 4), (unique, 0x10000698, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b3b60 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b3b68 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x3b3b68 | 214 |
| expr_429 | ExprNode | None (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | load | 0x3b3b6c | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b3b6c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3b3b70 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b3b70 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3908 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b3908 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3ca0, 1) |  | (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b390c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b390c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3b3910 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b3910 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3ca0, 1) |  | (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b3914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 7 | 0x3b3914 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b3918 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b3918 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3ca0, 1) |  | (ram, 0x3b3ca0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3b391c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 11 | 0x3b3920 | (register, 0x4010, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4010, 4) | (const, 0xfffffffb, 4) | inferred |
| 12 | 0x3b394c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3b394c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3b394c | (unique, 0x100006b8, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006b8, 4) | (register, 0x4010, 4) | inferred |
| 15 | 0x3b3958 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3b3958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x3b395c | (unique, 0x10000668, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000668, 4) | (unique, 0x3b200, 4) | inferred |
| 18 | 0x3b395c | (unique, 0x100006b0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006b0, 4) | (unique, 0x3b200, 4) | inferred |
| 19 | 0x3b3960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 20 | 0x3b3960 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 21 | 0x3b3960 | (register, 0x4010, 4) = phi((unique, 0x10000668, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x10000668, 4), (register, 0x4010, 4), (register, 0x4010, ... | inferred |
| 22 | 0x3b3960 | (unique, 0x3b200, 4) = phi((unique, 0x100006b0, 4), (unique, 0x100006b4, 4), (unique, 0x100006b8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006b0, 4), (unique, 0x100006b4, 4), (unique, 0x100006... | inferred |
| 23 | 0x3b3960 | (unique, 0x100000da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3b397c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 25 | 0x3b397c | (unique, 0x1000066c, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000066c, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x3b397c | (unique, 0x10000674, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000674, 4) | (register, 0x4010, 4) | inferred |
| 27 | 0x3b397c | (unique, 0x1000067c, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000067c, 4) | (register, 0x4010, 4) | inferred |
| 28 | 0x3b397c | (unique, 0x10000684, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000684, 4) | (register, 0x4010, 4) | inferred |
| 29 | 0x3b397c | (unique, 0x1000068c, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000068c, 4) | (register, 0x4010, 4) | inferred |
| 30 | 0x3b397c | (unique, 0x10000694, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000694, 4) | (register, 0x4010, 4) | inferred |
| 31 | 0x3b397c | (unique, 0x1000069c, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000069c, 4) | (register, 0x4010, 4) | inferred |
| 32 | 0x3b397c | (unique, 0x100006a4, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006a4, 4) | (register, 0x4010, 4) | inferred |
| 33 | 0x3b3980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3b3980 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3b3988 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3b3988 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3b398c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3b398c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3b3990 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 40 | 0x3b3990 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3b3994 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 42 | 0x3b3998 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 43 | 0x3b3998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3b399c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 45 | 0x3b39a0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3b39a4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x3b39a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3b39a8 | *((unique, 0x1000010a, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x3b39a8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3b39ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 51 | 0x3b39b0 | *((unique, 0x10000748, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x10000748, 8), (register, 0x4050, 4) | exact |
| 52 | 0x3b39b0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x3b39b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3b39b0 | (unique, 0x10000748, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000748, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3b39b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3b39b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x3b39b8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 58 | 0x3b39bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 59 | 0x3b39c0 | if ((register, 0x108, 1)) goto (ram, 0x3b3a40, 1) |  | (ram, 0x3b3a40, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3b39c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000750, 8) | exact |
| 61 | 0x3b39c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3b39c4 | (unique, 0x10000750, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000750, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x3b39c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x3b39c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 65 | 0x3b39cc | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 66 | 0x3b39d0 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x8, 4) | exact |
| 67 | 0x3b39d8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x3b39d8 | if ((unique, 0x2000, 1)) goto (ram, 0x3b3a74, 1) |  | (ram, 0x3b3a74, 1), (unique, 0x2000, 1) | inferred |
| 69 | 0x3b39dc | *((unique, 0x10000132, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0xd, 4) | exact |
| 70 | 0x3b39dc | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b39e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3b39e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 73 | 0x3b39ec | *((unique, 0xc200, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a2, 8) | exact |
| 74 | 0x3b39ec | (unique, 0x100000a2, 8) = copy((const, 0x8193df, 8)) | (unique, 0x100000a2, 8) | (const, 0x8193df, 8) | inferred |
| 75 | 0x3b39ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x3b39f0 | branch((ram, 0x3b3c54, 1)) |  | (ram, 0x3b3c54, 1) | inferred |
| 77 | 0x3b39f4 | (unique, 0x100006c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3b39f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 79 | 0x3b39f4 | (register, 0x4000, 8) = cast((unique, 0x100006c0, 8)) | (register, 0x4000, 8) | (unique, 0x100006c0, 8) | inferred |
| 80 | 0x3b39fc | (register, 0x4000, 4) = (ram, 0x32f720, 8)((register, 0x4000, 8), (unique, 0x100006c8, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x32f720, 8), (register, 0x4000, 8), (unique, 0x100006c8, 8),... | inferred |
| 81 | 0x3b39fc | (unique, 0x100006c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x3b3a04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffd, 4) | inferred |
| 83 | 0x3b3a08 | if ((register, 0x108, 1)) goto (ram, 0x3b3a58, 1) |  | (ram, 0x3b3a58, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3b3a0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 85 | 0x3b3a10 | if ((register, 0x108, 1)) goto (ram, 0x3b3c6c, 1) |  | (ram, 0x3b3c6c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3b3a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x3b3a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 88 | 0x3b3a1c | (unique, 0x100006d0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3b3a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 90 | 0x3b3a1c | (register, 0x4000, 8) = cast((unique, 0x100006d0, 8)) | (register, 0x4000, 8) | (unique, 0x100006d0, 8) | inferred |
| 91 | 0x3b3a20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3b3a24 | (ram, 0x31fa40, 8)((register, 0x4000, 8), (unique, 0x100006d8, 8), (unique, 0x100006e8, 8)) |  | (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x100006d8, 8),... | inferred |
| 93 | 0x3b3a24 | (unique, 0x100006d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x3b3a24 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006e0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 95 | 0x3b3a24 | (unique, 0x100006e8, 8) = cast((unique, 0x100006e0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8) | inferred |
| 96 | 0x3b3a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3b3a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 98 | 0x3b3a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x3b3a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 100 | 0x3b3a30 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x3b3a30 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3b0c, 1) |  | (ram, 0x3b3b0c, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x3b3a38 | *((unique, 0x1000017a, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0xc, 4) | exact |
| 103 | 0x3b3a38 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3b3a3c | branch((ram, 0x3b3958, 1)) |  | (ram, 0x3b3958, 1) | inferred |
| 105 | 0x3b3a40 | *((unique, 0x10000182, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xd, 4) | exact |
| 106 | 0x3b3a40 | (unique, 0x10000182, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3b3a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3b3a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x3b3a50 | *((unique, 0xc200, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009a, 8) | exact |
| 110 | 0x3b3a50 | (unique, 0x1000009a, 8) = copy((const, 0x8193c4, 8)) | (unique, 0x1000009a, 8) | (const, 0x8193c4, 8) | inferred |
| 111 | 0x3b3a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x3b3a54 | branch((ram, 0x3b3c54, 1)) |  | (ram, 0x3b3c54, 1) | inferred |
| 113 | 0x3b3a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x3b3a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 115 | 0x3b3a5c | (register, 0x4010, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4010, 4) | (const, 0xfffffffd, 4) | inferred |
| 116 | 0x3b3a60 | *((unique, 0x100001a2, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0xd, 4) | exact |
| 117 | 0x3b3a60 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3b3a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3b3a64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 120 | 0x3b3a68 | *((unique, 0x10000738, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 4) | exact |
| 121 | 0x3b3a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3b3a68 | (unique, 0x10000738, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000738, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x3b3a6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x3b3a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 125 | 0x3b3a70 | branch((ram, 0x3b3960, 1)) |  | (ram, 0x3b3960, 1) | inferred |
| 126 | 0x3b3a70 | (unique, 0x100006b4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006b4, 4) | (unique, 0x3b200, 4) | inferred |
| 127 | 0x3b3a7c | *((unique, 0x100001c2, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x1, 4) | exact |
| 128 | 0x3b3a7c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3b3a7c | (unique, 0x10000670, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000670, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x3b3a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x3b3a80 | (register, 0x4010, 4) = phi((unique, 0x1000066c, 4), (unique, 0x10000670, 4)) | (register, 0x4010, 4) | (unique, 0x1000066c, 4), (unique, 0x10000670, 4) | inferred |
| 132 | 0x3b3a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 133 | 0x3b3a88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3b3a88 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x3b3a8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x3b3a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 137 | 0x3b3a90 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 138 | 0x3b3a90 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3b3a94 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 140 | 0x3b3a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x3b3a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 142 | 0x3b3a9c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 143 | 0x3b3a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3b3aa0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 145 | 0x3b3aa4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3b3aa8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 147 | 0x3b3aa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 148 | 0x3b3aac | *((unique, 0x100001fa, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x23700, 8) | exact |
| 149 | 0x3b3aac | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3b3ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 151 | 0x3b3ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000758, 8) | exact |
| 152 | 0x3b3ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3b3ab4 | (unique, 0x10000758, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000758, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x3b3abc | (unique, 0x28400, 4) = int_or((register, 0x4058, 4), (unique, 0x10000036, 4)) | (unique, 0x28400, 4) | (register, 0x4058, 4), (unique, 0x10000036, 4) | inferred |
| 155 | 0x3b3abc | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x3b3abc | (unique, 0x10000036, 4) = int_left((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x10000036, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 157 | 0x3b3adc | (unique, 0x79a00, 4) = int_rem((unique, 0x28400, 4), (const, 0x1f, 4)) | (unique, 0x79a00, 4) | (unique, 0x28400, 4), (const, 0x1f, 4) | inferred |
| 158 | 0x3b3ae0 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x3b3ae0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3afc, 1) |  | (ram, 0x3b3afc, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x3b3ae4 | *((unique, 0x1000020a, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0xd, 4) | exact |
| 161 | 0x3b3ae4 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3b3ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x3b3ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 164 | 0x3b3af4 | *((unique, 0xc200, 8)) = (unique, 0x100000aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8) | exact |
| 165 | 0x3b3af4 | (unique, 0x100000aa, 8) = copy((const, 0x8193f3, 8)) | (unique, 0x100000aa, 8) | (const, 0x8193f3, 8) | inferred |
| 166 | 0x3b3af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 167 | 0x3b3af8 | branch((ram, 0x3b3c54, 1)) |  | (ram, 0x3b3c54, 1) | inferred |
| 168 | 0x3b3afc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 1), (const, 0x0, 1) | inferred |
| 169 | 0x3b3afc | if ((unique, 0x30c00, 1)) goto (ram, 0x3b3cc0, 1) |  | (ram, 0x3b3cc0, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x3b3afc | (unique, 0x1000006e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000006e, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 171 | 0x3b3afc | (unique, 0x1000006f, 1) = int_and((unique, 0x1000006e, 1), (const, 0x1, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1000006e, 1), (const, 0x1, 1) | inferred |
| 172 | 0x3b3b04 | *((unique, 0x10000222, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x7, 4) | exact |
| 173 | 0x3b3b04 | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3b3b08 | branch((ram, 0x3b3958, 1)) |  | (ram, 0x3b3958, 1) | inferred |
| 175 | 0x3b3b14 | *((unique, 0x1000022a, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x8, 4) | exact |
| 176 | 0x3b3b14 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3b3b14 | (unique, 0x10000690, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000690, 4) | (unique, 0x3b200, 4) | inferred |
| 178 | 0x3b3b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x3b3b18 | (register, 0x4010, 4) = phi((unique, 0x1000068c, 4), (unique, 0x10000690, 4)) | (register, 0x4010, 4) | (unique, 0x1000068c, 4), (unique, 0x10000690, 4) | inferred |
| 180 | 0x3b3b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3b3b20 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x3b3b20 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x3b3b24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x3b3b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 185 | 0x3b3b28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 186 | 0x3b3b28 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3b3b2c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 188 | 0x3b3b30 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 189 | 0x3b3b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3b3b34 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 191 | 0x3b3b38 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3b3b3c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 193 | 0x3b3b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 194 | 0x3b3b40 | *((unique, 0x1000025a, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x23700, 8) | exact |
| 195 | 0x3b3b40 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b3b44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 197 | 0x3b3b44 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 198 | 0x3b3b48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x3b3b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 200 | 0x3b3b50 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 201 | 0x3b3b54 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 202 | 0x3b3b54 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 203 | 0x3b3b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f0, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3b3b54 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 4)) | (unique, 0x100006f0, 8) | (unique, 0x1000026a, 8), (const, 0x0, 4) | inferred |
| 205 | 0x3b3b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3b3b58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 207 | 0x3b3b5c | *((unique, 0x10000282, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x9, 4) | exact |
| 208 | 0x3b3b5c | (unique, 0x10000282, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3b3b5c | (unique, 0x10000698, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000698, 4) | (unique, 0x3b200, 4) | inferred |
| 210 | 0x3b3b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x3b3b60 | (register, 0x4010, 4) = phi((unique, 0x10000694, 4), (unique, 0x10000698, 4)) | (register, 0x4010, 4) | (unique, 0x10000694, 4), (unique, 0x10000698, 4) | inferred |
| 212 | 0x3b3b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 213 | 0x3b3b68 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x3b3b68 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x3b3b6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x3b3b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 217 | 0x3b3b70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 218 | 0x3b3b70 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3b3b74 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 220 | 0x3b3b78 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 221 | 0x3b3b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3b3b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x3b3b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 224 | 0x3b3b80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 225 | 0x3b3b84 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 226 | 0x3b3b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 227 | 0x3b3b88 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 228 | 0x3b3b8c | *((unique, 0x100002ba, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x23700, 8) | exact |
| 229 | 0x3b3b8c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3b3b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 231 | 0x3b3b90 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x3b3b94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x3b3b94 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3b3b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f8, 8), (const, 0x8, 8) | inferred |
| 235 | 0x3b3b94 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 4)) | (unique, 0x100006f8, 8) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 236 | 0x3b3b9c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x10000, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x10000, 8) | inferred |
| 237 | 0x3b3b9c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 238 | 0x3b3ba0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 239 | 0x3b3ba0 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 240 | 0x3b3ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000700, 8), (const, 0x8, 8) | inferred |
| 241 | 0x3b3ba0 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 4)) | (unique, 0x10000700, 8) | (unique, 0x100002d2, 8), (const, 0x0, 4) | inferred |
| 242 | 0x3b3ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x3b3ba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 244 | 0x3b3ba8 | *((unique, 0x100002ea, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0xa, 4) | exact |
| 245 | 0x3b3ba8 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x3b3ba8 | (unique, 0x100006a0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006a0, 4) | (unique, 0x3b200, 4) | inferred |
| 247 | 0x3b3bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x3b3bac | (register, 0x4010, 4) = phi((unique, 0x1000069c, 4), (unique, 0x100006a0, 4)) | (register, 0x4010, 4) | (unique, 0x1000069c, 4), (unique, 0x100006a0, 4) | inferred |
| 249 | 0x3b3bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3b3bb4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3b3bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x3b3bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x3b3bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 254 | 0x3b3bbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 255 | 0x3b3bbc | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3b3bc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 257 | 0x3b3bc4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 258 | 0x3b3bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3b3bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x3b3bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 261 | 0x3b3bcc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 262 | 0x3b3bd0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 263 | 0x3b3bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 264 | 0x3b3bd4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3b3bd8 | *((unique, 0x10000322, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x23700, 8) | exact |
| 266 | 0x3b3bd8 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3b3bdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 268 | 0x3b3bdc | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x3b3be0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x3b3be0 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000032a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3b3be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000708, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3b3be0 | (unique, 0x10000708, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 4)) | (unique, 0x10000708, 8) | (unique, 0x1000032a, 8), (const, 0x0, 4) | inferred |
| 273 | 0x3b3be8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 274 | 0x3b3be8 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 275 | 0x3b3bec | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 276 | 0x3b3bec | (unique, 0x1000033a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3b3bec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000710, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3b3bec | (unique, 0x10000710, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 4)) | (unique, 0x10000710, 8) | (unique, 0x1000033a, 8), (const, 0x0, 4) | inferred |
| 279 | 0x3b3bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x3b3bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 281 | 0x3b3bf4 | *((unique, 0x10000352, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0xb, 4) | exact |
| 282 | 0x3b3bf4 | (unique, 0x10000352, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x3b3bf4 | (unique, 0x100006a8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006a8, 4) | (unique, 0x3b200, 4) | inferred |
| 284 | 0x3b3bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x3b3bf8 | (register, 0x4010, 4) = phi((unique, 0x100006a4, 4), (unique, 0x100006a8, 4)) | (register, 0x4010, 4) | (unique, 0x100006a4, 4), (unique, 0x100006a8, 4) | inferred |
| 286 | 0x3b3bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3b3c00 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3b3c00 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x3b3c04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x3b3c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 291 | 0x3b3c08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 292 | 0x3b3c08 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3b3c0c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 294 | 0x3b3c10 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 295 | 0x3b3c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3b3c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x3b3c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 298 | 0x3b3c18 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 299 | 0x3b3c1c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 300 | 0x3b3c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 301 | 0x3b3c20 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3b3c24 | *((unique, 0x1000038a, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x23700, 8) | exact |
| 303 | 0x3b3c24 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x3b3c28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 305 | 0x3b3c28 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 306 | 0x3b3c2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x3b3c2c | (unique, 0x10000392, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000392, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 308 | 0x3b3c2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000718, 8), (const, 0x8, 8) | inferred |
| 309 | 0x3b3c2c | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 4)) | (unique, 0x10000718, 8) | (unique, 0x10000392, 8), (const, 0x0, 4) | inferred |
| 310 | 0x3b3c30 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 311 | 0x3b3c34 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 312 | 0x3b3c34 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100003a2, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3b3c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000720, 8), (const, 0x8, 8) | inferred |
| 314 | 0x3b3c34 | (unique, 0x10000720, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 4)) | (unique, 0x10000720, 8) | (unique, 0x100003a2, 8), (const, 0x0, 4) | inferred |
| 315 | 0x3b3c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x3b3c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 317 | 0x3b3c3c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 318 | 0x3b3c3c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 319 | 0x3b3c3c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3b3c3c | (unique, 0x100003c2, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 321 | 0x3b3c3c | (unique, 0x100003ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100003ca, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3b3c3c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000730, 8), (const, 0x8, 8) | inferred |
| 323 | 0x3b3c3c | (unique, 0x10000728, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000728, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 324 | 0x3b3c3c | (unique, 0x10000730, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 4)) | (unique, 0x10000730, 8) | (unique, 0x100003ca, 8), (const, 0x0, 4) | inferred |
| 325 | 0x3b3c40 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 326 | 0x3b3c44 | if ((register, 0x108, 1)) goto (ram, 0x3b3c5c, 1) |  | (ram, 0x3b3c5c, 1), (register, 0x108, 1) | inferred |
| 327 | 0x3b3c48 | *((unique, 0x100003da, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0xd, 4) | exact |
| 328 | 0x3b3c48 | (unique, 0x100003da, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3b3c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x3b3c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 331 | 0x3b3c50 | *((unique, 0xc200, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ba, 8) | exact |
| 332 | 0x3b3c50 | (unique, 0x100000ba, 8) = copy((const, 0x81941a, 8)) | (unique, 0x100000ba, 8) | (const, 0x81941a, 8) | inferred |
| 333 | 0x3b3c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 334 | 0x3b3c54 | *((unique, 0x100007a0, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x5, 4) | exact |
| 335 | 0x3b3c54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 336 | 0x3b3c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3b3c54 | (unique, 0x100007a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100007a0, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 338 | 0x3b3c58 | branch((ram, 0x3b3958, 1)) |  | (ram, 0x3b3958, 1) | inferred |
| 339 | 0x3b3c60 | *((unique, 0x100003fa, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0xc, 4) | exact |
| 340 | 0x3b3c60 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 341 | 0x3b3c70 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 342 | 0x3b3c70 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x3b3c80 | branch((ram, 0x3b3db4, 1)) |  | (ram, 0x3b3db4, 1) | inferred |
| 344 | 0x3b3c80 | (unique, 0x100006ac, 4) = copy((register, 0x4010, 4)) | (unique, 0x100006ac, 4) | (register, 0x4010, 4) | inferred |
| 345 | 0x3b3c88 | *((unique, 0x10000402, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0xd, 4) | exact |
| 346 | 0x3b3c88 | (unique, 0x10000402, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 347 | 0x3b3c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x3b3c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 349 | 0x3b3c98 | *((unique, 0xc200, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b2, 8) | exact |
| 350 | 0x3b3c98 | (unique, 0x100000b2, 8) = copy((const, 0x81940a, 8)) | (unique, 0x100000b2, 8) | (const, 0x81940a, 8) | inferred |
| 351 | 0x3b3c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 352 | 0x3b3c9c | *((unique, 0x10000740, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4) | exact |
| 353 | 0x3b3c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3b3c9c | (unique, 0x10000740, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000740, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 355 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 356 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 357 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 358 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 359 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 360 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 361 | 0x3b3cbc | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 362 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 363 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 364 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 365 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 366 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 367 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 368 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 369 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 370 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 371 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 372 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 373 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4000, 4) | (const, 0xfffffffd, 4) | inferred |
| 374 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 375 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 376 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 377 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 378 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 379 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |
| 380 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 381 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 382 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 383 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 384 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 385 | 0x3b3cbc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 386 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 387 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 388 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 389 | 0x3b3cbc | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 390 | 0x3b3cbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 391 | 0x3b3cc8 | *((unique, 0x10000422, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x2, 4) | exact |
| 392 | 0x3b3cc8 | (unique, 0x10000422, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3b3cc8 | (unique, 0x10000678, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000678, 4) | (unique, 0x3b200, 4) | inferred |
| 394 | 0x3b3ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x3b3ccc | (register, 0x4010, 4) = phi((unique, 0x10000674, 4), (unique, 0x10000678, 4)) | (register, 0x4010, 4) | (unique, 0x10000674, 4), (unique, 0x10000678, 4) | inferred |
| 396 | 0x3b3ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 397 | 0x3b3cd4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x3b3cd4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 399 | 0x3b3cd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x3b3cd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 401 | 0x3b3cdc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 402 | 0x3b3cdc | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x3b3ce0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 404 | 0x3b3ce4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 405 | 0x3b3ce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 406 | 0x3b3ce8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 407 | 0x3b3cec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 408 | 0x3b3cec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 409 | 0x3b3cf0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 410 | 0x3b3cf4 | *((unique, 0x10000452, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000452, 8), (unique, 0x23700, 8) | exact |
| 411 | 0x3b3cf4 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x3b3cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 413 | 0x3b3cf8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 414 | 0x3b3cfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x3b3cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 416 | 0x3b3d04 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 417 | 0x3b3d08 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 418 | 0x3b3d08 | (unique, 0x10000462, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000462, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 419 | 0x3b3d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000760, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3b3d08 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 4)) | (unique, 0x10000760, 8) | (unique, 0x10000462, 8), (const, 0x0, 4) | inferred |
| 421 | 0x3b3d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x3b3d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 423 | 0x3b3d14 | *((unique, 0x1000047a, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x3, 4) | exact |
| 424 | 0x3b3d14 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3b3d14 | (unique, 0x10000680, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000680, 4) | (unique, 0x3b200, 4) | inferred |
| 426 | 0x3b3d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x3b3d18 | (register, 0x4010, 4) = phi((unique, 0x1000067c, 4), (unique, 0x10000680, 4)) | (register, 0x4010, 4) | (unique, 0x1000067c, 4), (unique, 0x10000680, 4) | inferred |
| 428 | 0x3b3d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 429 | 0x3b3d20 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 430 | 0x3b3d20 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 431 | 0x3b3d24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x3b3d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 433 | 0x3b3d28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000492, 8) | exact |
| 434 | 0x3b3d28 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x3b3d2c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 436 | 0x3b3d30 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 437 | 0x3b3d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 438 | 0x3b3d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x3b3d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 440 | 0x3b3d38 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 441 | 0x3b3d3c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 442 | 0x3b3d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 443 | 0x3b3d40 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 444 | 0x3b3d44 | *((unique, 0x100004b2, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (unique, 0x23700, 8) | exact |
| 445 | 0x3b3d44 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3b3d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 447 | 0x3b3d48 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 448 | 0x3b3d4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x3b3d4c | (unique, 0x100004ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100004ba, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x3b3d4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000768, 8), (const, 0x8, 8) | inferred |
| 451 | 0x3b3d4c | (unique, 0x10000768, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 4)) | (unique, 0x10000768, 8) | (unique, 0x100004ba, 8), (const, 0x0, 4) | inferred |
| 452 | 0x3b3d54 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x10000, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x10000, 8) | inferred |
| 453 | 0x3b3d54 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 454 | 0x3b3d58 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 455 | 0x3b3d58 | (unique, 0x100004ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100004ca, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 456 | 0x3b3d58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000770, 8), (const, 0x8, 8) | inferred |
| 457 | 0x3b3d58 | (unique, 0x10000770, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 4)) | (unique, 0x10000770, 8) | (unique, 0x100004ca, 8), (const, 0x0, 4) | inferred |
| 458 | 0x3b3d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x3b3d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 460 | 0x3b3d64 | *((unique, 0x100004e2, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x4, 4) | exact |
| 461 | 0x3b3d64 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 462 | 0x3b3d64 | (unique, 0x10000688, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000688, 4) | (unique, 0x3b200, 4) | inferred |
| 463 | 0x3b3d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x3b3d68 | (register, 0x4010, 4) = phi((unique, 0x10000684, 4), (unique, 0x10000688, 4)) | (register, 0x4010, 4) | (unique, 0x10000684, 4), (unique, 0x10000688, 4) | inferred |
| 465 | 0x3b3d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 466 | 0x3b3d70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 467 | 0x3b3d70 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3ca4, 1) |  | (ram, 0x3b3ca4, 1), (unique, 0x31500, 1) | inferred |
| 468 | 0x3b3d74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x3b3d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 470 | 0x3b3d78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 471 | 0x3b3d78 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x3b3d7c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 473 | 0x3b3d80 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 474 | 0x3b3d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 475 | 0x3b3d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x3b3d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 477 | 0x3b3d88 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 478 | 0x3b3d8c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 479 | 0x3b3d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 480 | 0x3b3d90 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 481 | 0x3b3d94 | *((unique, 0x1000051a, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x23700, 8) | exact |
| 482 | 0x3b3d94 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x3b3d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 484 | 0x3b3d98 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 485 | 0x3b3d9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x3b3d9c | (unique, 0x10000522, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000522, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 487 | 0x3b3d9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000778, 8), (const, 0x8, 8) | inferred |
| 488 | 0x3b3d9c | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 4)) | (unique, 0x10000778, 8) | (unique, 0x10000522, 8), (const, 0x0, 4) | inferred |
| 489 | 0x3b3da0 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 490 | 0x3b3da0 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 491 | 0x3b3da4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 492 | 0x3b3da4 | (unique, 0x10000532, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000532, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 493 | 0x3b3da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000780, 8), (const, 0x8, 8) | inferred |
| 494 | 0x3b3da4 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 4)) | (unique, 0x10000780, 8) | (unique, 0x10000532, 8), (const, 0x0, 4) | inferred |
| 495 | 0x3b3da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x3b3da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 497 | 0x3b3db0 | *((unique, 0x1000054a, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x5, 4) | exact |
| 498 | 0x3b3db0 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x3b3db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x3b38e8\n0x3b3908"]
    BB1["Block 1\n0x3b390c\n0x3b3910"]
    BB2["Block 2\n0x3b3914\n0x3b3918"]
    BB3["Block 3\n0x3b391c\n0x3b394c"]
    BB4["Block 4\n0x3b394c\n0x3b394c"]
    BB5["Block 5\n0x3b3960\n0x3b397c"]
    BB6["Block 6\n0x3b3c74\n0x3b3cbc"]
    BB7["Block 7\n0x3b3ca4\n0x3b3cbc"]
    BB8["Block 8\n0x3b39f4\n0x3b3a08"]
    BB9["Block 9\n0x3b3a0c\n0x3b3a10"]
    BB10["Block 10\n0x3b3c6c\n0x3b3c70"]
    BB11["Block 11\n0x3b3ca4\n0x3b3cbc"]
    BB12["Block 12\n0x3b3c74\n0x3b3cbc"]
    BB13["Block 13\n0x3b3a14\n0x3b3a30"]
    BB14["Block 14\n0x3b3b0c\n0x3b3b14"]
    BB15["Block 15\n0x3b3b18\n0x3b3b20"]
    BB16["Block 16\n0x3b3ca4\n0x3b3cbc"]
    BB17["Block 17\n0x3b3b24\n0x3b3b5c"]
    BB18["Block 18\n0x3b3b60\n0x3b3b68"]
    BB19["Block 19\n0x3b3ca4\n0x3b3cbc"]
    BB20["Block 20\n0x3b3b6c\n0x3b3ba8"]
    BB21["Block 21\n0x3b3bac\n0x3b3bb4"]
    BB22["Block 22\n0x3b3ca4\n0x3b3cbc"]
    BB23["Block 23\n0x3b3bb8\n0x3b3bf4"]
    BB24["Block 24\n0x3b3bf8\n0x3b3c00"]
    BB25["Block 25\n0x3b3ca4\n0x3b3cbc"]
    BB26["Block 26\n0x3b3c04\n0x3b3c44"]
    BB27["Block 27\n0x3b3c5c\n0x3b3cbc"]
    BB28["Block 28\n0x3b3c48\n0x3b3c50"]
    BB29["Block 29\n0x3b3a34\n0x3b3a3c"]
    BB30["Block 30\n0x3b3a58\n0x3b3a70"]
    BB31["Block 31\n0x3b3c84\n0x3b3cbc"]
    BB32["Block 32\n0x3b3c7c\n0x3b3c80"]
    BB33["Block 33\n0x3b3980\n0x3b3988"]
    BB34["Block 34\n0x3b3ca4\n0x3b3cbc"]
    BB35["Block 35\n0x3b398c\n0x3b39c0"]
    BB36["Block 36\n0x3b3a40\n0x3b3a54"]
    BB37["Block 37\n0x3b39c4\n0x3b39d8"]
    BB38["Block 38\n0x3b3a74\n0x3b3a7c"]
    BB39["Block 39\n0x3b3a80\n0x3b3a88"]
    BB40["Block 40\n0x3b3ca4\n0x3b3cbc"]
    BB41["Block 41\n0x3b3a8c\n0x3b3ae0"]
    BB42["Block 42\n0x3b3ae4\n0x3b3af8"]
    BB43["Block 43\n0x3b3afc\n0x3b3afc"]
    BB44["Block 44\n0x3b3b00\n0x3b3b08"]
    BB45["Block 45\n0x3b3cc0\n0x3b3cc8"]
    BB46["Block 46\n0x3b3ccc\n0x3b3cd4"]
    BB47["Block 47\n0x3b3ca4\n0x3b3cbc"]
    BB48["Block 48\n0x3b3cd8\n0x3b3d14"]
    BB49["Block 49\n0x3b3d18\n0x3b3d20"]
    BB50["Block 50\n0x3b3ca4\n0x3b3cbc"]
    BB51["Block 51\n0x3b3d24\n0x3b3d64"]
    BB52["Block 52\n0x3b3d68\n0x3b3d70"]
    BB53["Block 53\n0x3b3ca4\n0x3b3cbc"]
    BB54["Block 54\n0x3b3d74\n0x3b3db0"]
    BB55["Block 55\n0x3b3db4\n0x3b3dbc"]
    BB56["Block 56\n0x3b3ca4\n0x3b3e0c"]
    BB57["Block 57\n0x3b3ca4\n0x3b3cbc"]
    BB58["Block 58\n0x3b39dc\n0x3b39f0"]
    BB59["Block 59\n0x3b3c54\n0x3b3c58"]
    BB60["Block 60\n0x3b3958\n0x3b395c"]
    BB61["Block 61\n0x3b3ca0\n0x3b3cbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB61
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB61
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB61
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB33
    BB5 -->|"switch case"| BB39
    BB5 -->|"switch case"| BB46
    BB5 -->|"switch case"| BB49
    BB5 -->|"switch case"| BB52
    BB5 -->|"switch case"| BB32
    BB5 -->|"switch case"| BB31
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB15
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB21
    BB5 -->|"switch case"| BB24
    BB5 -->|"switch case"| BB57
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB61
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB57
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB57
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB57
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB57
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB57
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB59
    BB29 -->|"fallthrough"| BB60
    BB30 -->|"fallthrough"| BB5
    BB32 -->|"fallthrough"| BB55
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB57
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB59
    BB37 -->|"branch false"| BB58
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB57
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB59
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB60
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB57
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB57
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB57
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b38e8 | 0x3b3908 | 0 | 2 |
| 1 | 0x3b390c | 0x3b3910 | 1 | 2 |
| 2 | 0x3b3914 | 0x3b3918 | 1 | 2 |
| 3 | 0x3b391c | 0x3b394c | 1 | 2 |
| 4 | 0x3b394c | 0x3b394c | 1 | 1 |
| 5 | 0x3b3960 | 0x3b397c | 4 | 15 |
| 6 | 0x3b3c74 | 0x3b3cbc | 1 | 0 |
| 7 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 8 | 0x3b39f4 | 0x3b3a08 | 1 | 2 |
| 9 | 0x3b3a0c | 0x3b3a10 | 1 | 2 |
| 10 | 0x3b3c6c | 0x3b3c70 | 1 | 2 |
| 11 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 12 | 0x3b3c74 | 0x3b3cbc | 1 | 0 |
| 13 | 0x3b3a14 | 0x3b3a30 | 1 | 2 |
| 14 | 0x3b3b0c | 0x3b3b14 | 1 | 1 |
| 15 | 0x3b3b18 | 0x3b3b20 | 2 | 2 |
| 16 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 17 | 0x3b3b24 | 0x3b3b5c | 1 | 1 |
| 18 | 0x3b3b60 | 0x3b3b68 | 2 | 2 |
| 19 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 20 | 0x3b3b6c | 0x3b3ba8 | 1 | 1 |
| 21 | 0x3b3bac | 0x3b3bb4 | 2 | 2 |
| 22 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 23 | 0x3b3bb8 | 0x3b3bf4 | 1 | 1 |
| 24 | 0x3b3bf8 | 0x3b3c00 | 2 | 2 |
| 25 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 26 | 0x3b3c04 | 0x3b3c44 | 1 | 2 |
| 27 | 0x3b3c5c | 0x3b3cbc | 1 | 0 |
| 28 | 0x3b3c48 | 0x3b3c50 | 1 | 1 |
| 29 | 0x3b3a34 | 0x3b3a3c | 1 | 1 |
| 30 | 0x3b3a58 | 0x3b3a70 | 1 | 1 |
| 31 | 0x3b3c84 | 0x3b3cbc | 1 | 0 |
| 32 | 0x3b3c7c | 0x3b3c80 | 1 | 1 |
| 33 | 0x3b3980 | 0x3b3988 | 1 | 2 |
| 34 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 35 | 0x3b398c | 0x3b39c0 | 1 | 2 |
| 36 | 0x3b3a40 | 0x3b3a54 | 1 | 1 |
| 37 | 0x3b39c4 | 0x3b39d8 | 1 | 2 |
| 38 | 0x3b3a74 | 0x3b3a7c | 1 | 1 |
| 39 | 0x3b3a80 | 0x3b3a88 | 2 | 2 |
| 40 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 41 | 0x3b3a8c | 0x3b3ae0 | 1 | 2 |
| 42 | 0x3b3ae4 | 0x3b3af8 | 1 | 1 |
| 43 | 0x3b3afc | 0x3b3afc | 1 | 2 |
| 44 | 0x3b3b00 | 0x3b3b08 | 1 | 1 |
| 45 | 0x3b3cc0 | 0x3b3cc8 | 1 | 1 |
| 46 | 0x3b3ccc | 0x3b3cd4 | 2 | 2 |
| 47 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 48 | 0x3b3cd8 | 0x3b3d14 | 1 | 1 |
| 49 | 0x3b3d18 | 0x3b3d20 | 2 | 2 |
| 50 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 51 | 0x3b3d24 | 0x3b3d64 | 1 | 1 |
| 52 | 0x3b3d68 | 0x3b3d70 | 2 | 2 |
| 53 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 54 | 0x3b3d74 | 0x3b3db0 | 1 | 1 |
| 55 | 0x3b3db4 | 0x3b3dbc | 2 | 2 |
| 56 | 0x3b3ca4 | 0x3b3e0c | 1 | 0 |
| 57 | 0x3b3ca4 | 0x3b3cbc | 1 | 0 |
| 58 | 0x3b39dc | 0x3b39f0 | 1 | 1 |
| 59 | 0x3b3c54 | 0x3b3c58 | 4 | 1 |
| 60 | 0x3b3958 | 0x3b395c | 3 | 1 |
| 61 | 0x3b3ca0 | 0x3b3cbc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x3b38e8\n0x3b390b"]
    BB1["Block 1\n0x3b390c\n0x3b3913"]
    BB2["Block 2\n0x3b3914\n0x3b391b"]
    BB3["Block 3\n0x3b391c\n0x3b3957"]
    BB4["Block 4\n0x3b3958\n0x3b395f"]
    BB5["Block 5\n0x3b3960\n0x3b396b"]
    BB6["Block 6\n0x3b396c\n0x3b397b"]
    BB7["Block 7\n0x3b397c\n0x3b397f"]
    BB8["Block 8\n0x3b3980\n0x3b398b"]
    BB9["Block 9\n0x3b398c\n0x3b39c3"]
    BB10["Block 10\n0x3b39c4\n0x3b39db"]
    BB11["Block 11\n0x3b39dc\n0x3b39f3"]
    BB12["Block 12\n0x3b39f4\n0x3b3a0b"]
    BB13["Block 13\n0x3b3a0c\n0x3b3a13"]
    BB14["Block 14\n0x3b3a14\n0x3b3a33"]
    BB15["Block 15\n0x3b3a34\n0x3b3a3f"]
    BB16["Block 16\n0x3b3a40\n0x3b3a57"]
    BB17["Block 17\n0x3b3a58\n0x3b3a73"]
    BB18["Block 18\n0x3b3a74\n0x3b3a7f"]
    BB19["Block 19\n0x3b3a80\n0x3b3a8b"]
    BB20["Block 20\n0x3b3a8c\n0x3b3ae3"]
    BB21["Block 21\n0x3b3ae4\n0x3b3afb"]
    BB22["Block 22\n0x3b3afc\n0x3b3aff"]
    BB23["Block 23\n0x3b3b00\n0x3b3b0b"]
    BB24["Block 24\n0x3b3b0c\n0x3b3b17"]
    BB25["Block 25\n0x3b3b18\n0x3b3b23"]
    BB26["Block 26\n0x3b3b24\n0x3b3b5f"]
    BB27["Block 27\n0x3b3b60\n0x3b3b6b"]
    BB28["Block 28\n0x3b3b6c\n0x3b3bab"]
    BB29["Block 29\n0x3b3bac\n0x3b3bb7"]
    BB30["Block 30\n0x3b3bb8\n0x3b3bf7"]
    BB31["Block 31\n0x3b3bf8\n0x3b3c03"]
    BB32["Block 32\n0x3b3c04\n0x3b3c47"]
    BB33["Block 33\n0x3b3c48\n0x3b3c53"]
    BB34["Block 34\n0x3b3c54\n0x3b3c5b"]
    BB35["Block 35\n0x3b3c5c\n0x3b3c6b"]
    BB36["Block 36\n0x3b3c6c\n0x3b3c73"]
    BB37["Block 37\n0x3b3c74\n0x3b3c7b"]
    BB38["Block 38\n0x3b3c7c\n0x3b3c83"]
    BB39["Block 39\n0x3b3c84\n0x3b3c9f"]
    BB40["Block 40\n0x3b3ca0\n0x3b3ca3"]
    BB41["Block 41\n0x3b3ca4\n0x3b3cbf"]
    BB42["Block 42\n0x3b3cc0\n0x3b3ccb"]
    BB43["Block 43\n0x3b3ccc\n0x3b3cd7"]
    BB44["Block 44\n0x3b3cd8\n0x3b3d17"]
    BB45["Block 45\n0x3b3d18\n0x3b3d23"]
    BB46["Block 46\n0x3b3d24\n0x3b3d67"]
    BB47["Block 47\n0x3b3d68\n0x3b3d73"]
    BB48["Block 48\n0x3b3d74\n0x3b3db3"]
    BB49["Block 49\n0x3b3db4\n0x3b3dbf"]
    BB50["Block 50\n0x3b3dc0\n0x3b3e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB40
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB19
    BB7 -->|"COMPUTED JUMP"| BB43
    BB7 -->|"COMPUTED JUMP"| BB45
    BB7 -->|"COMPUTED JUMP"| BB47
    BB7 -->|"COMPUTED JUMP"| BB38
    BB7 -->|"COMPUTED JUMP"| BB39
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB25
    BB7 -->|"COMPUTED JUMP"| BB27
    BB7 -->|"COMPUTED JUMP"| BB29
    BB7 -->|"COMPUTED JUMP"| BB31
    BB7 -->|"COMPUTED JUMP"| BB41
    BB7 -->|"COMPUTED JUMP"| BB37
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB34
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB36
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"UNCONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB34
    BB22 -->|"CONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB41
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB4
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"UNCONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB41
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB41
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB41
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b38e8 | 0x3b390b | 9 |
| 1 | 0x3b390c | 0x3b3913 | 2 |
| 2 | 0x3b3914 | 0x3b391b | 2 |
| 3 | 0x3b391c | 0x3b3957 | 15 |
| 4 | 0x3b3958 | 0x3b395f | 2 |
| 5 | 0x3b3960 | 0x3b396b | 3 |
| 6 | 0x3b396c | 0x3b397b | 4 |
| 7 | 0x3b397c | 0x3b397f | 1 |
| 8 | 0x3b3980 | 0x3b398b | 3 |
| 9 | 0x3b398c | 0x3b39c3 | 14 |
| 10 | 0x3b39c4 | 0x3b39db | 6 |
| 11 | 0x3b39dc | 0x3b39f3 | 6 |
| 12 | 0x3b39f4 | 0x3b3a0b | 6 |
| 13 | 0x3b3a0c | 0x3b3a13 | 2 |
| 14 | 0x3b3a14 | 0x3b3a33 | 8 |
| 15 | 0x3b3a34 | 0x3b3a3f | 3 |
| 16 | 0x3b3a40 | 0x3b3a57 | 6 |
| 17 | 0x3b3a58 | 0x3b3a73 | 7 |
| 18 | 0x3b3a74 | 0x3b3a7f | 3 |
| 19 | 0x3b3a80 | 0x3b3a8b | 3 |
| 20 | 0x3b3a8c | 0x3b3ae3 | 22 |
| 21 | 0x3b3ae4 | 0x3b3afb | 6 |
| 22 | 0x3b3afc | 0x3b3aff | 1 |
| 23 | 0x3b3b00 | 0x3b3b0b | 3 |
| 24 | 0x3b3b0c | 0x3b3b17 | 3 |
| 25 | 0x3b3b18 | 0x3b3b23 | 3 |
| 26 | 0x3b3b24 | 0x3b3b5f | 15 |
| 27 | 0x3b3b60 | 0x3b3b6b | 3 |
| 28 | 0x3b3b6c | 0x3b3bab | 16 |
| 29 | 0x3b3bac | 0x3b3bb7 | 3 |
| 30 | 0x3b3bb8 | 0x3b3bf7 | 16 |
| 31 | 0x3b3bf8 | 0x3b3c03 | 3 |
| 32 | 0x3b3c04 | 0x3b3c47 | 17 |
| 33 | 0x3b3c48 | 0x3b3c53 | 3 |
| 34 | 0x3b3c54 | 0x3b3c5b | 2 |
| 35 | 0x3b3c5c | 0x3b3c6b | 4 |
| 36 | 0x3b3c6c | 0x3b3c73 | 2 |
| 37 | 0x3b3c74 | 0x3b3c7b | 2 |
| 38 | 0x3b3c7c | 0x3b3c83 | 2 |
| 39 | 0x3b3c84 | 0x3b3c9f | 7 |
| 40 | 0x3b3ca0 | 0x3b3ca3 | 1 |
| 41 | 0x3b3ca4 | 0x3b3cbf | 7 |
| 42 | 0x3b3cc0 | 0x3b3ccb | 3 |
| 43 | 0x3b3ccc | 0x3b3cd7 | 3 |
| 44 | 0x3b3cd8 | 0x3b3d17 | 16 |
| 45 | 0x3b3d18 | 0x3b3d23 | 3 |
| 46 | 0x3b3d24 | 0x3b3d67 | 17 |
| 47 | 0x3b3d68 | 0x3b3d73 | 3 |
| 48 | 0x3b3d74 | 0x3b3db3 | 16 |
| 49 | 0x3b3db4 | 0x3b3dbf | 3 |
| 50 | 0x3b3dc0 | 0x3b3e0f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 12 |
| 9 | 13 |
| 13 | 14 |
| 5 | 15 |
| 15 | 17 |
| 5 | 18 |
| 18 | 20 |
| 5 | 21 |
| 21 | 23 |
| 5 | 24 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 13 | 29 |
| 8 | 30 |
| 5 | 31 |
| 5 | 32 |
| 5 | 33 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 5 | 39 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 5 | 46 |
| 46 | 48 |
| 5 | 49 |
| 49 | 51 |
| 5 | 52 |
| 52 | 54 |
| 5 | 55 |
| 5 | 57 |
| 37 | 58 |
| 5 | 59 |
| 5 | 60 |
| 0 | 61 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 15 | 0..14 | 33, 39, 46, 49, 52, 32, 31, 8, 15, 18, 21, 24, 57, 12, 61 | out_edges=15 |
| jump_table_candidate | 5 | 0x3b397c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | f | int |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000748, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f720, 8) |
| call_arg | callee: (ram, 0x31fa40, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x10000738, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    inflate["inflate"]
    inflate_caller["inflate"]
    inflate_caller --> inflate
    inflate_blocks_callee["inflate_blocks"]
    inflate -->|"call"| inflate_blocks_callee
    inflate_blocks_reset_callee["inflate_blocks_reset"]
    inflate -->|"call"| inflate_blocks_reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate` | `—` | `0x322440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks` | `—` | `0x32f720` | `0x3b39fc` | No | Yes | inflate_blocks |
| `inflate_blocks_reset` | `—` | `0x31fa40` | `0x3b3a24` | No | Yes | inflate_blocks_reset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422d0` | — | — | DATA | No | Yes |
| `0x32244c` | inflate | — | COMPUTED_CALL | Yes | Yes |
| `0x86aae8` | — | — | INDIRECTION | No | Yes |
| `0x897648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | inflate | — | WRITE | Yes | Yes |
