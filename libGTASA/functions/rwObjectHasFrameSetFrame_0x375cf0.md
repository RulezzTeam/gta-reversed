# Function: `_rwObjectHasFrameSetFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375cf0` |
| **Signature** | `void _rwObjectHasFrameSetFrame(void * object, RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x375cf0` .. `0x375d37` |

## Function Metadata

**Comment:**

batypehf.cpp:86
DWARF DIE: f5969
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375cf0
 * Signature: void _rwObjectHasFrameSetFrame(void * object, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* batypehf.cpp:86
   DWARF DIE: f5969
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwObjectHasFrameSetFrame(void *object,RwFrame *frame)

{
  RwLLLink *pRVar1;
  RwLinkList *pRVar2;
  
                    /* Unresolved local var: RwObjectHasFrame * ohf@[DW_OP_reg0(x0)] */
  if (*(long *)((long)object + 8) != 0) {
    **(undefined8 **)((long)object + 0x18) = *(undefined8 *)((long)object + 0x10);
    *(undefined8 *)(*(long *)((long)object + 0x10) + 8) = *(undefined8 *)((long)object + 0x18);
  }
  *(RwFrame **)((long)object + 8) = frame;
  if (frame != (RwFrame *)0x0) {
    pRVar2 = &frame->objectList;
    pRVar1 = (RwLLLink *)((long)object + 0x10);
    pRVar1->next = (pRVar2->link).next;
    *(RwLinkList **)((long)object + 0x18) = pRVar2;
    ((pRVar2->link).next)->prev = pRVar1;
    (pRVar2->link).next = pRVar1;
    RwFrameUpdateObjects(frame);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375cf0` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x375cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x375cf0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x375cf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 4 | `0x375cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x375cf4` | **CBRANCH** | `` | `(ram, 0x375d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x375cf8` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x375cf8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x375cf8` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x375cf8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x375cf8` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x375cf8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 12 | `0x375cf8` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x375cf8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 14 | `0x375cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 15 | `0x375d00` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x10, 8)` | Integer addition |
| 16 | `0x375d00` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x375d00` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x18, 8)` | Integer addition |
| 18 | `0x375d00` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x375d00` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x375d00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 21 | `0x375d00` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x375d00` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 23 | `0x375d04` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x375d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 25 | `0x375d04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 26 | `0x375d08` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x375d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 28 | `0x375d08` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x375d08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 30 | `0x375d0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x375d0c` | **CBRANCH** | `` | `(ram, 0x375d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x375d14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 33 | `0x375d14` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x375d14` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x375d14` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x375d18` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Integer addition |
| 37 | `0x375d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8)` | Store value to memory address |
| 38 | `0x375d18` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x375d18` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x375d18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 41 | `0x375d1c` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x18, 8)` | Integer addition |
| 42 | `0x375d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 43 | `0x375d1c` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x375d1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 45 | `0x375d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 46 | `0x375d20` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x375d20` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x375d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x375d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x375d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x375d28` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x375d28` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x375d30` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x375d30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x375d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4040, 8) | ? | — | 31 | 62 | 31 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 35 | 82 | 47 |
| object | (register, 0x4000, 8) | ? | — | 68 | 83 | 15 |
| frame | (register, 0x4008, 8) | ? | — | 21 | 59 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 21

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375cf0 | — |
| block_1 | BlockNode | B1 | 0x375cf8 | — |
| block_2 | BlockNode | B2 | 0x375d08 | — |
| block_3 | BlockNode | B3 | 0x375d34 | — |
| block_4 | BlockNode | B4 | 0x375d10 | — |
| stmt_0 | StmtNode | assignment | 0x375cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x375cf0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x375cf0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x375cf0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375cf4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x375cf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x375d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x375cf8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x375cf8 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x375cf8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x375cf8 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x375cf8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x375cf8 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x375cf8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x375cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_28 | StmtNode | store | 0x375cfc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x375d00 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x375d00 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x375d00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x375d00 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x375d00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x375d00 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x375d00 | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x375d00 | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x375d04 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x375d04 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x375d04 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x375d08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x375d08 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x375d08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x375d08 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x375d0c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x375d0c | 31 |
| expr_63 | ExprNode | None (ram, 0x375d34, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x375d14 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x375d14 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x375d14 | 34 |
| expr_69 | ExprNode | (unique, 0x10000013, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x375d14 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x375d18 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | store | 0x375d18 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x375d18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x375d18 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x375d18 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x375d1c | 41 |
| expr_83 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | store | 0x375d1c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x375d1c | 43 |
| expr_87 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x375d1c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_90 | StmtNode | load | 0x375d20 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x375d20 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x375d20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x375d24 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x375d24 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x375d28 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x375d28 | 51 |
| expr_103 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x375d28 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x375d30 | 53 |
| expr_107 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x375d30 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x375d34 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375cf0 | (unique, 0x1000005b, 8) = (unique, 0x10000053, 8) + (const, 0x8, 8) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | exact |
| 1 | 0x375cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x375cf0 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x375cf0 | (unique, 0xc200, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8) | inferred |
| 4 | 0x375cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x375cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x375d08, 1) |  | (ram, 0x375d08, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x375cf8 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x10, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | exact |
| 7 | 0x375cf8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x375cf8 | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (const, 0x18, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x18, 8) | exact |
| 9 | 0x375cf8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x375cf8 | (unique, 0x10000063, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x375cf8 | (unique, 0xef00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006b, 8) | inferred |
| 12 | 0x375cf8 | (unique, 0x10000073, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x375cf8 | (unique, 0x48500, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x48500, 8) | (unique, 0x1000007b, 8) | inferred |
| 14 | 0x375cfc | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 15 | 0x375d00 | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (const, 0x10, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x10, 8) | exact |
| 16 | 0x375d00 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x375d00 | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x18, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x18, 8) | exact |
| 18 | 0x375d00 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x375d00 | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x375d00 | (unique, 0xef00, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008b, 8) | inferred |
| 21 | 0x375d00 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x375d00 | (unique, 0x48500, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x48500, 8) | (unique, 0x1000009b, 8) | inferred |
| 23 | 0x375d04 | (unique, 0x100000a3, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100000a3, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 24 | 0x375d04 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 25 | 0x375d04 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 26 | 0x375d08 | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (const, 0x8, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | exact |
| 27 | 0x375d08 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 28 | 0x375d08 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x375d08 | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 30 | 0x375d0c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x375d0c | if ((unique, 0x31600, 1)) goto (ram, 0x375d34, 1) |  | (ram, 0x375d34, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x375d14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 33 | 0x375d14 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 34 | 0x375d14 | (unique, 0x10000013, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x375d14 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 36 | 0x375d18 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0x10, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | exact |
| 37 | 0x375d18 | *((unique, 0x10000043, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (register, 0x4048, 8) | exact |
| 38 | 0x375d18 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x375d18 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x375d18 | (register, 0x4000, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x4000, 8) | (unique, 0x100000c3, 8) | inferred |
| 41 | 0x375d1c | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (const, 0x18, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x18, 8) | exact |
| 42 | 0x375d1c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 43 | 0x375d1c | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x375d1c | (unique, 0xc200, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8) | inferred |
| 45 | 0x375d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 46 | 0x375d20 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x375d20 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x375d24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 49 | 0x375d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 50 | 0x375d28 | *((unique, 0x1000003b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (register, 0x4000, 8) | exact |
| 51 | 0x375d28 | (unique, 0x10000023, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x375d28 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 53 | 0x375d30 | (ram, 0x321f90, 8)((register, 0x4008, 8)) |  | (ram, 0x321f90, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x375d30 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x375d34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x375cf0\n0x375cf4"]
    BB1["Block 1\n0x375cf8\n0x375d04"]
    BB2["Block 2\n0x375d08\n0x375d0c"]
    BB3["Block 3\n0x375d34\n0x375d34"]
    BB4["Block 4\n0x375d10\n0x375d30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375cf0 | 0x375cf4 | 0 | 2 |
| 1 | 0x375cf8 | 0x375d04 | 1 | 1 |
| 2 | 0x375d08 | 0x375d0c | 2 | 2 |
| 3 | 0x375d34 | 0x375d34 | 1 | 0 |
| 4 | 0x375d10 | 0x375d30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x375cf0\n0x375cf7"]
    BB1["Block 1\n0x375cf8\n0x375d07"]
    BB2["Block 2\n0x375d08\n0x375d0f"]
    BB3["Block 3\n0x375d10\n0x375d33"]
    BB4["Block 4\n0x375d34\n0x375d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375cf0 | 0x375cf7 | 2 |
| 1 | 0x375cf8 | 0x375d07 | 4 |
| 2 | 0x375d08 | 0x375d0f | 2 |
| 3 | 0x375d10 | 0x375d33 | 9 |
| 4 | 0x375d34 | 0x375d37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwObjectHasFrameSetFrame["_rwObjectHasFrameSetFrame"]
    _rwObjectHasFrameSetFrame_caller["_rwObjectHasFrameSetFrame"]
    _rwObjectHasFrameSetFrame_caller --> _rwObjectHasFrameSetFrame
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    _rwObjectHasFrameSetFrame -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x375d30` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949248` | — | — | DATA | No | Yes |
| `0x33033c` | _rwObjectHasFrameSetFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x868ec0` | — | — | INDIRECTION | No | Yes |
| `0x890510` | — | — | DATA | No | Yes |
