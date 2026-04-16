# Function: `TextureDefaultMipmapName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3756b0` |
| **Signature** | `RwBool TextureDefaultMipmapName(RwChar * name, RwChar * maskName, RwUInt8 mipLevel, RwInt32 format)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3756b0` .. `0x375747` |

## Function Metadata

**Comment:**

batextur.cpp:271
DWARF DIE: f3884
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3756b0
 * Signature: RwBool TextureDefaultMipmapName(RwChar * name, RwChar * maskName, RwUInt8 mipLevel, RwInt32 format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* batextur.cpp:271
   DWARF DIE: f3884
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool TextureDefaultMipmapName(RwChar *name,RwChar *maskName,RwUInt8 mipLevel,RwInt32 format)

{
  byte local_24;
  ushort local_23;
  
                    /* Unresolved local var: RwChar[3] mipCharacterString@[DW_OP_breg31(sp): +12] */
                    /* Begin: inline RwChar CalculateIndexCharacter(RwUInt8 mipLevel)
                       Unresolved local var: RwChar result@[???] */
  local_24 = 0x6d;
  if ((mipLevel - 1 & 0xff) < 0xf) {
    local_23 = (ushort)(byte)"70123456789abcdef"[(ulong)(uint)mipLevel + 1];
    (**(code **)((long)RwEngineInstance + 0x1f0))(name,&local_24,mipLevel,format);
    if ((maskName != (RwChar *)0x0) && (*maskName != '\0')) {
      (**(code **)((long)RwEngineInstance + 0x1f0))(maskName,&local_24);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3756c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x3756c0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3756c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x3756d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| 4 | `0x3756d4` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x6d, 1)` | Direct copy/assignment of a value |
| 5 | `0x3756d8` | **CBRANCH** | `` | `(ram, 0x375730, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3756ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3756ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (unique, 0x10000032, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3756ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3756ec` | **COPY** | `(unique, 0x10000022, 8)` | `(const, 0x81354f, 8)` | Direct copy/assignment of a value |
| 10 | `0x3756ec` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0xab00, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x3756f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3756fc` | **INT_ZEXT** | `(stack, 0xffffffffffffffdd, 2)` | `(unique, 0x1000004b, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3756fc` | **CAST** | `(unique, 0x1000004b, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14 | `0x375704` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x1f0, 8)` | Integer addition |
| 15 | `0x375704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x375704` | **CAST** | `(unique, 0x1000004c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x375704` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 18 | `0x375708` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 19 | `0x375708` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x375708` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 2)` | `(stack, 0xffffffffffffffdd, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x375708` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37570c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x37570c` | **CBRANCH** | `` | `(ram, 0x375734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x375710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 25 | `0x375714` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x375714` | **CBRANCH** | `` | `(ram, 0x375734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x37571c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x375724` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x1f0, 8)` | Integer addition |
| 29 | `0x375724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x375724` | **CAST** | `(unique, 0x1000005c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x375724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 32 | `0x375728` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x375728` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x375728` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 2)` | `(stack, 0xffffffffffffffdd, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x375728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37572c` | **BRANCH** | `` | `(ram, 0x375734, 1)` | Unconditional jump to target address |
| 37 | `0x375734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x375744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x375744` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x375744` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_23 | (stack, 0xffffffffffffffdd, 2) | ? | — | 232 | 235 | 3 |
| local_23 | (stack, 0xffffffffffffffdd, 2) | ? | — | 235 | 236 | 1 |
| local_23 | (stack, 0xffffffffffffffdd, 2) | ? | — | 236 | 236 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 38 | 228 | 190 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 228 | 229 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 229 | 229 | 0 |
| name | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |
| maskName | (register, 0x4008, 8) | ? | — | 80 | 101 | 21 |
| mipLevel | (register, 0x4010, 1) | ? | — | 79 | 192 | 113 |
| format | (register, 0x4018, 4) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| maskName | RwChar * | 1 |
| mipLevel | typedef RwUInt8 uchar | 1 |
| format | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 17

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3756b0 | — |
| block_1 | BlockNode | B1 | 0x3756dc | — |
| block_2 | BlockNode | B2 | 0x375710 | — |
| block_3 | BlockNode | B3 | 0x375718 | — |
| block_4 | BlockNode | B4 | 0x375734 | — |
| stmt_0 | StmtNode | assignment | 0x3756c0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3756c0 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3756c4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3756d0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3756d4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x6d, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3756d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x375730, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3756ec | 6 |
| expr_13 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3756ec | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (unique, 0x10000032, 8), (const,... | — | — |
| stmt_16 | StmtNode | load | 0x3756ec | 8 |
| expr_17 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3756ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (const, 0x81354f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3756ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3756f8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3756fc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdd, 2) (unique, 0x1000004b, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3756fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x4a300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x375704 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x1f0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x375704 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x375704 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x375704 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_36 | StmtNode | call | 0x375708 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg... | — | — |
| stmt_38 | StmtNode | assignment | 0x375708 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x375708 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdd, 2) (stack, 0xffffffffffffffdd, 2), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x375708 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37570c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x37570c | 23 |
| expr_47 | ExprNode | None (ram, 0x375734, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x375710 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x375714 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x375714 | 26 |
| expr_53 | ExprNode | None (ram, 0x375734, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x37571c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x375724 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x1f0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x375724 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x375724 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x375724 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8) | — | — |
| stmt_64 | StmtNode | call | 0x375728 | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x375728 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x375728 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdd, 2) (stack, 0xffffffffffffffdd, 2), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x375728 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x37572c | 36 |
| expr_73 | ExprNode | None (ram, 0x375734, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x375734 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_76 | StmtNode | return | 0x375744 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x375744 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x375744 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3756c0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x3756c0 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 2 | 0x3756c4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 3 | 0x3756d0 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0xf, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0xf, 4) | inferred |
| 4 | 0x3756d4 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x6d, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x6d, 1) | inferred |
| 5 | 0x3756d8 | if ((register, 0x105, 1)) goto (ram, 0x375730, 1) |  | (ram, 0x375730, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3756ec | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x3756ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (unique, 0x10000032, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (unique, 0x10000032, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3756ec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3756ec | (unique, 0x10000022, 8) = copy((const, 0x81354f, 8)) | (unique, 0x10000022, 8) | (const, 0x81354f, 8) | inferred |
| 10 | 0x3756ec | (unique, 0x10000032, 8) = (unique, 0xab00, 8) + (const, 0x1, 8) | (unique, 0x10000032, 8) | (unique, 0xab00, 8), (const, 0x1, 8) | exact |
| 11 | 0x3756f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 12 | 0x3756fc | (stack, 0xffffffffffffffdd, 2) = int_zext((unique, 0x1000004b, 1)) | (stack, 0xffffffffffffffdd, 2) | (unique, 0x1000004b, 1) | inferred |
| 13 | 0x3756fc | (unique, 0x1000004b, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x1000004b, 1) | (unique, 0x4a300, 1) | inferred |
| 14 | 0x375704 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x1f0, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x1f0, 8) | exact |
| 15 | 0x375704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x375704 | (unique, 0x1000004c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004c, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x375704 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 18 | 0x375708 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4018, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 19 | 0x375708 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x4f, 4) | inferred |
| 20 | 0x375708 | (stack, 0xffffffffffffffdd, 2) = indirect((stack, 0xffffffffffffffdd, 2), (const, 0x4f, 4)) | (stack, 0xffffffffffffffdd, 2) | (stack, 0xffffffffffffffdd, 2), (const, 0x4f, 4) | inferred |
| 21 | 0x375708 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 22 | 0x37570c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x37570c | if ((unique, 0x31600, 1)) goto (ram, 0x375734, 1) |  | (ram, 0x375734, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x375710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 25 | 0x375714 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x375714 | if ((unique, 0x31500, 1)) goto (ram, 0x375734, 1) |  | (ram, 0x375734, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x37571c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 28 | 0x375724 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (const, 0x1f0, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x1f0, 8) | exact |
| 29 | 0x375724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x375724 | (unique, 0x1000005c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005c, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x375724 | (unique, 0xc200, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8) | inferred |
| 32 | 0x375728 | (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x375728 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x65, 4) | inferred |
| 34 | 0x375728 | (stack, 0xffffffffffffffdd, 2) = indirect((stack, 0xffffffffffffffdd, 2), (const, 0x65, 4)) | (stack, 0xffffffffffffffdd, 2) | (stack, 0xffffffffffffffdd, 2), (const, 0x65, 4) | inferred |
| 35 | 0x375728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 36 | 0x37572c | branch((ram, 0x375734, 1)) |  | (ram, 0x375734, 1) | inferred |
| 37 | 0x375734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 38 | 0x375744 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x375744 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x375744 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -35 | local_23 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3756b0\n0x3756d8"]
    BB1["Block 1\n0x3756dc\n0x37570c"]
    BB2["Block 2\n0x375710\n0x375714"]
    BB3["Block 3\n0x375718\n0x37572c"]
    BB4["Block 4\n0x375734\n0x375744"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3756b0 | 0x3756d8 | 0 | 2 |
| 1 | 0x3756dc | 0x37570c | 1 | 2 |
| 2 | 0x375710 | 0x375714 | 1 | 2 |
| 3 | 0x375718 | 0x37572c | 1 | 1 |
| 4 | 0x375734 | 0x375744 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3756b0\n0x3756db"]
    BB1["Block 1\n0x3756dc\n0x37570f"]
    BB2["Block 2\n0x375710\n0x375717"]
    BB3["Block 3\n0x375718\n0x37572f"]
    BB4["Block 4\n0x375730\n0x375733"]
    BB5["Block 5\n0x375734\n0x375747"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3756b0 | 0x3756db | 11 |
| 1 | 0x3756dc | 0x37570f | 13 |
| 2 | 0x375710 | 0x375717 | 2 |
| 3 | 0x375718 | 0x37572f | 6 |
| 4 | 0x375730 | 0x375733 | 1 |
| 5 | 0x375734 | 0x375747 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |
| parameter | mipLevel | typedef RwUInt8 uchar |
| parameter | format | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TextureDefaultMipmapName["TextureDefaultMipmapName"]
    None_callee[""]
    TextureDefaultMipmapName --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultMipmapName --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375708` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375728` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868ea0` | — | — | INDIRECTION | No | Yes |
| `0x890468` | — | — | DATA | No | Yes |
| `0x374890` | _rwTextureOpen | — | DATA | No | Yes |
