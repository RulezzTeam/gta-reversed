# Function: `inflate_trees_dynamic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4704` |
| **Signature** | `int inflate_trees_dynamic(uInt nl, uInt nd, uIntf * c, uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, inflate_huft * hp, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x3b4704` .. `0x3b48b3` |

## Function Metadata

**Comment:**

inftrees.c:321
DWARF DIE: 1989be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4704
 * Signature: int inflate_trees_dynamic(uInt nl, uInt nd, uIntf * c, uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, inflate_huft * hp, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: huft_build @ 0x3b4124 | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uIntf * | uIntf
 * TYPE: int | int
 * TYPE: inflate_huft * * | inflate_huft
 * TYPE: char * | char
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

/* inftrees.c:321
   DWARF DIE: 1989be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_trees_dynamic
              (uInt nl,uInt nd,uIntf *c,uIntf *bl,uIntf *bd,inflate_huft **tl,inflate_huft **td,
              inflate_huft *hp,z_streamp_conflict z)

{
  int iVar1;
  int iVar2;
  uIntf *v;
  char *pcVar3;
  uInt local_64;
  
                    /* Unresolved local var: uInt hn@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: uIntf * v@[???] */
  local_64 = 0;
  v = (*z->zalloc)(z->opaque,0x120,4);
  if (v == (uIntf *)0x0) {
    return -4;
  }
  iVar1 = huft_build(c,nl,0x101,cplens,cplext,tl,bl,hp,&local_64,v);
  if (iVar1 == -4) {
    iVar1 = -4;
  }
  else {
    if (iVar1 == -3) {
      pcVar3 = "oversubscribed literal/length tree";
    }
    else if ((iVar1 == 0) && (*bl != 0)) {
      iVar2 = huft_build(c + nl,nd,0,cpdist,cpdext,td,bd,hp,&local_64,v);
      iVar1 = -4;
      pcVar3 = "incomplete distance tree";
      switch(iVar2) {
      case 0:
        if ((nl < 0x102) || (*bd != 0)) {
          (*z->zfree)(z->opaque,v);
          return 0;
        }
      default:
        pcVar3 = "empty distance tree with lengths";
        break;
      case -5:
        break;
      case -4:
        goto switchD_003b4818_caseD_fffffffc;
      case -3:
        pcVar3 = "oversubscribed distance tree";
      }
    }
    else {
      pcVar3 = "incomplete literal/length tree";
    }
    iVar1 = -3;
    z->msg = pcVar3;
  }
switchD_003b4818_caseD_fffffffc:
  (*z->zfree)(z->opaque,v);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4728` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3b4734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b4734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0x0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b4738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3b4738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0x0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b473c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3b4760` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x120, 4), (con...` | Indirect (virtual/computed) function call |
| 7 | `0x3b4760` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b4768` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3b4768` | **CBRANCH** | `` | `(ram, 0x3b4828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b4774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b479c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b4124, 8), (register, 0x4010, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 12 | `0x3b479c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b479c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x81947c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b479c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x8194f8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b47a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| 16 | `0x3b47a4` | **CBRANCH** | `` | `(ram, 0x3b483c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b47a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| 18 | `0x3b47ac` | **CBRANCH** | `` | `(ram, 0x3b4844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b47b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3b47b0` | **CBRANCH** | `` | `(ram, 0x3b4830, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b47b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 22 | `0x3b47b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3b47b8` | **CBRANCH** | `` | `(ram, 0x3b4830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3b47c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4010, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3b47c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b47ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b4124, 8), (unique, 0x22800, 8), (register, 0x4008, 4), (con...` | Direct function call |
| 27 | `0x3b47ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b47ec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x819574, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b47ec` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x8195ec, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b4808` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 31 | `0x3b4814` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81970f, 8)` | Direct copy/assignment of a value |
| 32 | `0x3b4818` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 33 | `0x3b4820` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8196f2, 8)` | Direct copy/assignment of a value |
| 34 | `0x3b4824` | **BRANCH** | `` | `(ram, 0x3b484c, 1)` | Unconditional jump to target address |
| 35 | `0x3b4834` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8196d3, 8)` | Direct copy/assignment of a value |
| 36 | `0x3b4838` | **BRANCH** | `` | `(ram, 0x3b484c, 1)` | Unconditional jump to target address |
| 37 | `0x3b483c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 38 | `0x3b4840` | **BRANCH** | `` | `(ram, 0x3b4854, 1)` | Unconditional jump to target address |
| 39 | `0x3b4848` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8196b0, 8)` | Direct copy/assignment of a value |
| 40 | `0x3b484c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b484c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b484c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3b4850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x3b4850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0x0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b4854` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 46 | `0x3b4854` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 47 | `0x3b4854` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3b4854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3b4854` | **PTRSUB** | `(unique, 0xef00, 8)` | `(stack, 0x0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b4854` | **PTRSUB** | `(unique, 0x48500, 8)` | `(stack, 0x0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b485c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x3b485c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b4880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x3b4880` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 55 | `0x3b4880` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3b4880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x3b4880` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 58 | `0x3b4880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x3b4884` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x102, 4)` | Unsigned integer less-than (<) |
| 60 | `0x3b4888` | **CBRANCH** | `` | `(ram, 0x3b48a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3b488c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 62 | `0x3b4890` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3b4890` | **CBRANCH** | `` | `(ram, 0x3b48a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3b4898` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x819728, 8)` | Direct copy/assignment of a value |
| 65 | `0x3b489c` | **BRANCH** | `` | `(ram, 0x3b484c, 1)` | Unconditional jump to target address |
| 66 | `0x3b48a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x3b48a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 68 | `0x3b48a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(stack, 0x0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b48a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(stack, 0x0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b48a8` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x3b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 48 | 765 | 717 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 765 | 766 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 766 | 773 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 767 | 773 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 772 | 773 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 769 | 772 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 769 | 769 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 768 | 768 | 0 |
| nl | (register, 0x4000, 4) | ? | — | 55 | 333 | 278 |
| nd | (register, 0x4008, 4) | ? | — | 182 | 182 | 0 |
| c | (register, 0x4010, 8) | ? | — | 106 | 891 | 785 |
| bl | (register, 0x4018, 8) | ? | — | 106 | 132 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 106 | 129 | 23 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 604 | 731 | 127 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 730 | 731 | 1 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 731 | 736 | 5 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 731 | 735 | 4 |
| bd | (register, 0x4020, 8) | ? | — | 182 | 345 | 163 |
| iVar2 | (register, 0x4000, 4) | ? | — | 182 | 236 | 54 |
| tl | (register, 0x4028, 8) | ? | — | 106 | 106 | 0 |
| v | (register, 0x4000, 8) | ? | — | 66 | 358 | 292 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 231 | 694 | 463 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 241 | 694 | 453 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 250 | 694 | 444 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 314 | 694 | 380 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 323 | 694 | 371 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 369 | 694 | 325 |
| td | (register, 0x4030, 8) | ? | — | 182 | 182 | 0 |
| hp | (register, 0x4038, 8) | ? | — | 106 | 182 | 76 |
| z | (stack, 0x0, 8) | ? | — | 888 | 897 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nl | typedef uInt uint | 1 |
| nd | typedef uInt uint | 1 |
| c | uIntf * | 1 |
| bl | uIntf * | 1 |
| bd | uIntf * | 1 |
| tl | inflate_huft * * | 1 |
| td | inflate_huft * * | 1 |
| hp | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nl | typedef uInt uint | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b484c | MULTIEQUAL@0x3b4854 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3b4854 | INDIRECT@0x3b485c |
| iVar1 | (register, 0x40b0, 4) | 0x3b4854 | COPY@0x3b4880 |
| pcVar3 | (register, 0x4040, 8) | 0x3b484c | STORE@0x3b4850 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 74

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4704 | — |
| block_1 | BlockNode | B1 | 0x3b4828 | — |
| block_2 | BlockNode | B2 | 0x3b476c | — |
| block_3 | BlockNode | B3 | 0x3b483c | — |
| block_4 | BlockNode | B4 | 0x3b47a8 | — |
| block_5 | BlockNode | B5 | 0x3b4844 | — |
| block_6 | BlockNode | B6 | 0x3b47b0 | — |
| block_7 | BlockNode | B7 | 0x3b47b4 | — |
| block_8 | BlockNode | B8 | 0x3b4830 | — |
| block_9 | BlockNode | B9 | 0x3b47bc | — |
| block_10 | BlockNode | B10 | 0x3b4884 | — |
| block_11 | BlockNode | B11 | 0x3b488c | — |
| block_12 | BlockNode | B12 | 0x3b4860 | — |
| block_13 | BlockNode | B13 | 0x3b4894 | — |
| block_14 | BlockNode | B14 | 0x3b481c | — |
| block_15 | BlockNode | B15 | 0x3b484c | — |
| block_16 | BlockNode | B16 | 0x3b4854 | — |
| stmt_0 | StmtNode | assignment | 0x3b4728 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3b4734 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4734 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (stack, 0x0, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b4738 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4738 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (stack, 0x0, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b473c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3b4760 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4760 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4768 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3b4768 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b4828, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4774 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3b479c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3b4124, 8), (register, 0x4010, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b479c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b479c | 13 |
| expr_27 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x81947c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b479c | 14 |
| expr_29 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x8194f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b47a0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3b47a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3b483c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b47a8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3b47ac | 18 |
| expr_37 | ExprNode | None (ram, 0x3b4844, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b47b0 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3b47b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x3b4830, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3b47b4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b47b8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3b47b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x3b4830, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b47c4 | 24 |
| expr_49 | ExprNode | (unique, 0x22800, 8) (register, 0x4010, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x3b47c8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3b47ec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3b4124, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x3b47ec | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b47ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x819574, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b47ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x8195ec, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b4808 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4814 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (const, 0x81970f, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3b4818 | 32 |
| expr_65 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4820 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x8196f2, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3b4824 | 34 |
| expr_69 | ExprNode | None (ram, 0x3b484c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4834 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x8196d3, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3b4838 | 36 |
| expr_73 | ExprNode | None (ram, 0x3b484c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b483c | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3b4840 | 38 |
| expr_77 | ExprNode | None (ram, 0x3b4854, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4848 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x8196b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b484c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_82 | StmtNode | assignment | 0x3b484c | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b484c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | store | 0x3b4850 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b4850 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (stack, 0x0, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b4854 | 45 |
| expr_91 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3b4854 | 46 |
| expr_93 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b4854 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4854 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3b4854 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (stack, 0x0, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4854 | 50 |
| expr_101 | ExprNode | (unique, 0x48500, 8) (stack, 0x0, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3b485c | 51 |
| expr_103 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b485c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x104, 4) | — | — |
| stmt_106 | StmtNode | return | 0x3b4880 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4880 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4880 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | return | 0x3b4880 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4880 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_116 | StmtNode | return | 0x3b4880 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b4884 | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (const, 0x102, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3b4888 | 60 |
| expr_121 | ExprNode | None (ram, 0x3b48a0, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3b488c | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b4890 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3b4890 | 63 |
| expr_127 | ExprNode | None (ram, 0x3b48a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b4898 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (const, 0x819728, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3b489c | 65 |
| expr_131 | ExprNode | None (ram, 0x3b484c, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3b48a0 | 66 |
| expr_133 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3b48a0 | 67 |
| expr_135 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b48a0 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (stack, 0x0, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b48a0 | 69 |
| expr_139 | ExprNode | (unique, 0x48500, 8) (stack, 0x0, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3b48a8 | 70 |
| expr_141 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b48a8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x166, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4728 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3b4734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b4734 | (unique, 0xc200, 8) = ptrsub((stack, 0x0, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (stack, 0x0, 8), (const, 0x50, 8) | inferred |
| 3 | 0x3b4738 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3b4738 | (unique, 0xc200, 8) = ptrsub((stack, 0x0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (stack, 0x0, 8), (const, 0x40, 8) | inferred |
| 5 | 0x3b473c | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x3b4760 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4040, 8), (const, 0x120, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x120, 4), (c... | inferred |
| 7 | 0x3b4760 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x42, 4) | inferred |
| 8 | 0x3b4768 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b4768 | if ((unique, 0x31600, 1)) goto (ram, 0x3b4828, 1) |  | (ram, 0x3b4828, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3b4774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 11 | 0x3b479c | (register, 0x4000, 4) = (ram, 0x3b4124, 8)((register, 0x4010, 8), (register, 0x4000, 4), (const, 0x101, 4), (unique, 0x1000006f, 8), (unique, 0x10000077, 8), (register, 0x4028, 8), (register, 0x4018, 8), (register, 0x4038, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b4124, 8), (register, 0x4010, 8), (register, 0x4000, 4), (... | inferred |
| 12 | 0x3b479c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6a, 4) | inferred |
| 13 | 0x3b479c | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x81947c, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x81947c, 8) | inferred |
| 14 | 0x3b479c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x8194f8, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x8194f8, 8) | inferred |
| 15 | 0x3b47a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffffc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffc, 4) | inferred |
| 16 | 0x3b47a4 | if ((register, 0x108, 1)) goto (ram, 0x3b483c, 1) |  | (ram, 0x3b483c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3b47a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffd, 4) | inferred |
| 18 | 0x3b47ac | if ((register, 0x108, 1)) goto (ram, 0x3b4844, 1) |  | (ram, 0x3b4844, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3b47b0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3b47b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3b4830, 1) |  | (ram, 0x3b4830, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3b47b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 22 | 0x3b47b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3b47b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4830, 1) |  | (ram, 0x3b4830, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3b47c4 | (unique, 0x22800, 8) = ptradd((register, 0x4010, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4010, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3b47c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 26 | 0x3b47ec | (register, 0x4000, 4) = (ram, 0x3b4124, 8)((unique, 0x22800, 8), (register, 0x4008, 4), (const, 0x0, 4), (unique, 0x1000007f, 8), (unique, 0x10000087, 8), (register, 0x4030, 8), (register, 0x4020, 8), (register, 0x4038, 8), (unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b4124, 8), (unique, 0x22800, 8), (register, 0x4008, 4), (c... | inferred |
| 27 | 0x3b47ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb6, 4) | inferred |
| 28 | 0x3b47ec | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x819574, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x819574, 8) | inferred |
| 29 | 0x3b47ec | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x8195ec, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x8195ec, 8) | inferred |
| 30 | 0x3b4808 | (register, 0x40b0, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x40b0, 4) | (const, 0xfffffffc, 4) | inferred |
| 31 | 0x3b4814 | (unique, 0x23700, 8) = copy((const, 0x81970f, 8)) | (unique, 0x23700, 8) | (const, 0x81970f, 8) | inferred |
| 32 | 0x3b4818 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 33 | 0x3b4820 | (register, 0x4040, 8) = copy((const, 0x8196f2, 8)) | (register, 0x4040, 8) | (const, 0x8196f2, 8) | inferred |
| 34 | 0x3b4824 | branch((ram, 0x3b484c, 1)) |  | (ram, 0x3b484c, 1) | inferred |
| 35 | 0x3b4834 | (register, 0x4040, 8) = copy((const, 0x8196d3, 8)) | (register, 0x4040, 8) | (const, 0x8196d3, 8) | inferred |
| 36 | 0x3b4838 | branch((ram, 0x3b484c, 1)) |  | (ram, 0x3b484c, 1) | inferred |
| 37 | 0x3b483c | (register, 0x40b0, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x40b0, 4) | (const, 0xfffffffc, 4) | inferred |
| 38 | 0x3b4840 | branch((ram, 0x3b4854, 1)) |  | (ram, 0x3b4854, 1) | inferred |
| 39 | 0x3b4848 | (register, 0x4040, 8) = copy((const, 0x8196b0, 8)) | (register, 0x4040, 8) | (const, 0x8196b0, 8) | inferred |
| 40 | 0x3b484c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 41 | 0x3b484c | (register, 0x40b0, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x40b0, 4) | (const, 0xfffffffd, 4) | inferred |
| 42 | 0x3b484c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 43 | 0x3b4850 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 44 | 0x3b4850 | (unique, 0xc200, 8) = ptrsub((stack, 0x0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (stack, 0x0, 8), (const, 0x30, 8) | inferred |
| 45 | 0x3b4854 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 46 | 0x3b4854 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 47 | 0x3b4854 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 48 | 0x3b4854 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 49 | 0x3b4854 | (unique, 0xef00, 8) = ptrsub((stack, 0x0, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (stack, 0x0, 8), (const, 0x48, 8) | inferred |
| 50 | 0x3b4854 | (unique, 0x48500, 8) = ptrsub((stack, 0x0, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (stack, 0x0, 8), (const, 0x50, 8) | inferred |
| 51 | 0x3b485c | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3b485c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x104, 4) | inferred |
| 53 | 0x3b4880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x3b4880 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 55 | 0x3b4880 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3b4880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x3b4880 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 58 | 0x3b4880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x3b4884 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x102, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x102, 4) | inferred |
| 60 | 0x3b4888 | if ((register, 0x105, 1)) goto (ram, 0x3b48a0, 1) |  | (ram, 0x3b48a0, 1), (register, 0x105, 1) | inferred |
| 61 | 0x3b488c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 62 | 0x3b4890 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3b4890 | if ((unique, 0x31300, 1)) goto (ram, 0x3b48a0, 1) |  | (ram, 0x3b48a0, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3b4898 | (unique, 0x23700, 8) = copy((const, 0x819728, 8)) | (unique, 0x23700, 8) | (const, 0x819728, 8) | inferred |
| 65 | 0x3b489c | branch((ram, 0x3b484c, 1)) |  | (ram, 0x3b484c, 1) | inferred |
| 66 | 0x3b48a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x3b48a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 68 | 0x3b48a0 | (unique, 0xef00, 8) = ptrsub((stack, 0x0, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (stack, 0x0, 8), (const, 0x48, 8) | inferred |
| 69 | 0x3b48a0 | (unique, 0x48500, 8) = ptrsub((stack, 0x0, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (stack, 0x0, 8), (const, 0x50, 8) | inferred |
| 70 | 0x3b48a8 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4000, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x3b48a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x166, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | z | typedef z_streamp.conflict z_stream * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4704\n0x3b4768"]
    BB1["Block 1\n0x3b4828\n0x3b4880"]
    BB2["Block 2\n0x3b476c\n0x3b47a4"]
    BB3["Block 3\n0x3b483c\n0x3b4840"]
    BB4["Block 4\n0x3b47a8\n0x3b47ac"]
    BB5["Block 5\n0x3b4844\n0x3b4848"]
    BB6["Block 6\n0x3b47b0\n0x3b47b0"]
    BB7["Block 7\n0x3b47b4\n0x3b47b8"]
    BB8["Block 8\n0x3b4830\n0x3b4838"]
    BB9["Block 9\n0x3b47bc\n0x3b4818"]
    BB10["Block 10\n0x3b4884\n0x3b4888"]
    BB11["Block 11\n0x3b488c\n0x3b4890"]
    BB12["Block 12\n0x3b4860\n0x3b48b0"]
    BB13["Block 13\n0x3b4894\n0x3b489c"]
    BB14["Block 14\n0x3b481c\n0x3b4824"]
    BB15["Block 15\n0x3b484c\n0x3b4850"]
    BB16["Block 16\n0x3b4854\n0x3b4880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4704 | 0x3b4768 | 0 | 2 |
| 1 | 0x3b4828 | 0x3b4880 | 1 | 0 |
| 2 | 0x3b476c | 0x3b47a4 | 1 | 2 |
| 3 | 0x3b483c | 0x3b4840 | 1 | 1 |
| 4 | 0x3b47a8 | 0x3b47ac | 1 | 2 |
| 5 | 0x3b4844 | 0x3b4848 | 1 | 1 |
| 6 | 0x3b47b0 | 0x3b47b0 | 1 | 2 |
| 7 | 0x3b47b4 | 0x3b47b8 | 1 | 2 |
| 8 | 0x3b4830 | 0x3b4838 | 2 | 1 |
| 9 | 0x3b47bc | 0x3b4818 | 1 | 5 |
| 10 | 0x3b4884 | 0x3b4888 | 1 | 2 |
| 11 | 0x3b488c | 0x3b4890 | 1 | 2 |
| 12 | 0x3b4860 | 0x3b48b0 | 2 | 0 |
| 13 | 0x3b4894 | 0x3b489c | 2 | 1 |
| 14 | 0x3b481c | 0x3b4824 | 1 | 1 |
| 15 | 0x3b484c | 0x3b4850 | 5 | 1 |
| 16 | 0x3b4854 | 0x3b4880 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4704\n0x3b476b"]
    BB1["Block 1\n0x3b476c\n0x3b47a7"]
    BB2["Block 2\n0x3b47a8\n0x3b47af"]
    BB3["Block 3\n0x3b47b0\n0x3b47b3"]
    BB4["Block 4\n0x3b47b4\n0x3b47bb"]
    BB5["Block 5\n0x3b47bc\n0x3b47fb"]
    BB6["Block 6\n0x3b47fc\n0x3b4817"]
    BB7["Block 7\n0x3b4818\n0x3b481b"]
    BB8["Block 8\n0x3b481c\n0x3b4827"]
    BB9["Block 9\n0x3b4828\n0x3b482f"]
    BB10["Block 10\n0x3b4830\n0x3b483b"]
    BB11["Block 11\n0x3b483c\n0x3b4843"]
    BB12["Block 12\n0x3b4844\n0x3b484b"]
    BB13["Block 13\n0x3b484c\n0x3b4853"]
    BB14["Block 14\n0x3b4854\n0x3b485f"]
    BB15["Block 15\n0x3b4860\n0x3b4883"]
    BB16["Block 16\n0x3b4884\n0x3b488b"]
    BB17["Block 17\n0x3b488c\n0x3b4893"]
    BB18["Block 18\n0x3b4894\n0x3b489f"]
    BB19["Block 19\n0x3b48a0\n0x3b48b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB13
    BB7 -->|"COMPUTED JUMP"| BB14
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB18
    BB7 -->|"COMPUTED JUMP"| BB16
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB13
    BB19 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4704 | 0x3b476b | 26 |
| 1 | 0x3b476c | 0x3b47a7 | 15 |
| 2 | 0x3b47a8 | 0x3b47af | 2 |
| 3 | 0x3b47b0 | 0x3b47b3 | 1 |
| 4 | 0x3b47b4 | 0x3b47bb | 2 |
| 5 | 0x3b47bc | 0x3b47fb | 16 |
| 6 | 0x3b47fc | 0x3b4817 | 7 |
| 7 | 0x3b4818 | 0x3b481b | 1 |
| 8 | 0x3b481c | 0x3b4827 | 3 |
| 9 | 0x3b4828 | 0x3b482f | 2 |
| 10 | 0x3b4830 | 0x3b483b | 3 |
| 11 | 0x3b483c | 0x3b4843 | 2 |
| 12 | 0x3b4844 | 0x3b484b | 2 |
| 13 | 0x3b484c | 0x3b4853 | 2 |
| 14 | 0x3b4854 | 0x3b485f | 3 |
| 15 | 0x3b4860 | 0x3b4883 | 9 |
| 16 | 0x3b4884 | 0x3b488b | 2 |
| 17 | 0x3b488c | 0x3b4893 | 2 |
| 18 | 0x3b4894 | 0x3b489f | 3 |
| 19 | 0x3b48a0 | 0x3b48b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 4 | 15 |
| 2 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 5 | 0..4 | 15, 16, 14, 13, 10 | out_edges=5 |
| jump_table_candidate | 9 | 0x3b4818 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nl | typedef uInt uint |
| parameter | nd | typedef uInt uint |
| parameter | c | uIntf * |
| parameter | bl | uIntf * |
| parameter | bd | uIntf * |
| parameter | tl | inflate_huft * * |
| parameter | td | inflate_huft * * |
| parameter | hp | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3b4124, 8) |
| call_arg | callee: (ram, 0x3b4124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (unique, 0x48400, 8) |

## Call Graph

```mermaid
flowchart LR
    inflate_trees_dynamic["inflate_trees_dynamic"]
    inflate_trees_dynamic_caller["inflate_trees_dynamic"]
    inflate_trees_dynamic_caller --> inflate_trees_dynamic
    None_callee[""]
    inflate_trees_dynamic --->|"indirect"| None_callee
    huft_build_callee["huft_build"]
    inflate_trees_dynamic -->|"call"| huft_build_callee
    huft_build_callee["huft_build"]
    inflate_trees_dynamic -->|"call"| huft_build_callee
    None_callee[""]
    inflate_trees_dynamic --->|"indirect"| None_callee
    None_callee[""]
    inflate_trees_dynamic --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_trees_dynamic` | `—` | `0x32d610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3b4760` | Yes | No |  |
| `huft_build` | `—` | `0x3b4124` | `0x3b479c` | No | No |  |
| `huft_build` | `—` | `0x3b4124` | `0x3b47ec` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b485c` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3b48a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947bb8` | — | — | DATA | No | Yes |
| `0x32d61c` | inflate_trees_dynamic | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab18` | — | — | INDIRECTION | No | Yes |
| `0x897730` | — | — | DATA | No | Yes |
