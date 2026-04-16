# Function: `PluginAttach`

> **Qualified Name:** `CVisibilityPlugins::PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f947c` |
| **Signature** | `RwBool PluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x7f947c` .. `0x7f954b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:455
DWARF DIE: 12ebd4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f947c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RwBool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * CALLEE: RwFrameRegisterPlugin @ 0x31b6d0 | (global)
 * CALLEE: RpClumpRegisterPlugin @ 0x31d000 | (global)
 */

/* VisibilityPlugins.cpp:455
   DWARF DIE: 12ebd4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CVisibilityPlugins::PluginAttach(void)

{
                    /* Unresolved local var: int plugInSize@[???] */
  ms_atomicPluginOffset =
       RpAtomicRegisterPlugin(8,0x253f200,AtomicConstructor,AtomicDestructor,AtomicCopyConstructor);
  ms_framePluginOffset =
       RwFrameRegisterPlugin(8,0x253f202,FrameConstructor,FrameDestructor,FrameCopyConstructor);
  ms_clumpPluginOffset =
       RpClumpRegisterPlugin(0x10,0x253f201,ClumpConstructor,ClumpDestructor,ClumpCopyConstructor);
  return (uint)(ms_clumpPluginOffset != -1 && ms_atomicPluginOffset != -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f94b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f200, 4), (unique, ...` | Direct function call |
| 1 | `0x7f94b4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f94b4` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f94b4` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f94b4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x7f93ac, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f94b4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x7f93d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f94b4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x7f93fc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f94e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b6d0, 8), (const, 0x8, 4), (const, 0x253f202, 4), (unique, ...` | Direct function call |
| 8 | `0x7f94e4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(register, 0x4000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f94e4` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f94e4` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f94e4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x7f9400, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f94e4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x7f9414, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f94e4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x7f942c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f9514` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d000, 8), (const, 0x10, 4), (const, 0x253f201, 4), (unique,...` | Direct function call |
| 15 | `0x7f9514` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f9514` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(register, 0x4000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f9514` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f9514` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x7f9430, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f9514` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x7f9460, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f9514` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x7f9478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f9528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98f624, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7f9530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7f9538` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x1000001b, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7f9538` | **BOOL_AND** | `(unique, 0x1000001b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 25 | `0x7f953c` | **COPY** | `(ram, 0x98f62c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f9548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x7f9548` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f9548` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f9548` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f9548` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f947c | — |
| stmt_0 | StmtNode | call | 0x7f94b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f200,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7f94b4 | 1 |
| expr_3 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f94b4 | 2 |
| expr_5 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f94b4 | 3 |
| expr_7 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f94b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x7f93ac, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f94b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x7f93d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f94b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x7f93fc, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7f94e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31b6d0, 8), (const, 0x8, 4), (const, 0x253f202,... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f94e4 | 8 |
| expr_17 | ExprNode | (ram, 0x98f624, 4) (register, 0x4000, 4), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f94e4 | 9 |
| expr_19 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f94e4 | 10 |
| expr_21 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f94e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x7f9400, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f94e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x7f9414, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f94e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x7f942c, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7f9514 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31d000, 8), (const, 0x10, 4), (const, 0x253f201... | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9514 | 15 |
| expr_31 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9514 | 16 |
| expr_33 | ExprNode | (ram, 0x98f628, 4) (register, 0x4000, 4), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9514 | 17 |
| expr_35 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9514 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x7f9430, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9514 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x7f9460, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9514 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x7f9478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9528 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0x98f624, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9530 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9538 | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 4) (unique, 0x1000001b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9538 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f953c | 25 |
| expr_51 | ExprNode | (ram, 0x98f62c, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | return | 0x7f9548 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9548 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x24900, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9548 | 28 |
| expr_57 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9548 | 29 |
| expr_59 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9548 | 30 |
| expr_61 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f94b4 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x8, 4), (const, 0x253f200, 4), (unique, 0x1000001c, 8), (unique, 0x1000002c, 8), (unique, 0x10000024, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f200, 4), (unique... | inferred |
| 1 | 0x7f94b4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x26, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x26, 4) | inferred |
| 2 | 0x7f94b4 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x26, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x26, 4) | inferred |
| 3 | 0x7f94b4 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x26, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x26, 4) | inferred |
| 4 | 0x7f94b4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f93ac, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x7f93ac, 8) | inferred |
| 5 | 0x7f94b4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x7f93d0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x7f93d0, 8) | inferred |
| 6 | 0x7f94b4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f93fc, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x7f93fc, 8) | inferred |
| 7 | 0x7f94e4 | (register, 0x4000, 4) = (ram, 0x31b6d0, 8)((const, 0x8, 4), (const, 0x253f202, 4), (unique, 0x10000034, 8), (unique, 0x10000044, 8), (unique, 0x1000003c, 8)) | (register, 0x4000, 4) | (ram, 0x31b6d0, 8), (const, 0x8, 4), (const, 0x253f202, 4), (unique... | inferred |
| 8 | 0x7f94e4 | (ram, 0x98f624, 4) = indirect((register, 0x4000, 4), (const, 0x3e, 4)) | (ram, 0x98f624, 4) | (register, 0x4000, 4), (const, 0x3e, 4) | inferred |
| 9 | 0x7f94e4 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x3e, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x3e, 4) | inferred |
| 10 | 0x7f94e4 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x3e, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x7f94e4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9400, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x7f9400, 8) | inferred |
| 12 | 0x7f94e4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9414, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x7f9414, 8) | inferred |
| 13 | 0x7f94e4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x7f942c, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x7f942c, 8) | inferred |
| 14 | 0x7f9514 | (register, 0x4000, 4) = (ram, 0x31d000, 8)((const, 0x10, 4), (const, 0x253f201, 4), (unique, 0x1000004c, 8), (unique, 0x1000005c, 8), (unique, 0x10000054, 8)) | (register, 0x4000, 4) | (ram, 0x31d000, 8), (const, 0x10, 4), (const, 0x253f201, 4), (uniqu... | inferred |
| 15 | 0x7f9514 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x56, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x56, 4) | inferred |
| 16 | 0x7f9514 | (ram, 0x98f628, 4) = indirect((register, 0x4000, 4), (const, 0x56, 4)) | (ram, 0x98f628, 4) | (register, 0x4000, 4), (const, 0x56, 4) | inferred |
| 17 | 0x7f9514 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x56, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x56, 4) | inferred |
| 18 | 0x7f9514 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9430, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x7f9430, 8) | inferred |
| 19 | 0x7f9514 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9460, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x7f9460, 8) | inferred |
| 20 | 0x7f9514 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9478, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x7f9478, 8) | inferred |
| 21 | 0x7f9528 | (register, 0x108, 1) = int_notequal((ram, 0x98f624, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98f624, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x7f9530 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x7f9538 | (unique, 0x24900, 4) = int_zext((unique, 0x1000001b, 1)) | (unique, 0x24900, 4) | (unique, 0x1000001b, 1) | inferred |
| 24 | 0x7f9538 | (unique, 0x1000001b, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000001b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7f953c | (ram, 0x98f62c, 4) = copy((register, 0x4000, 4)) | (ram, 0x98f62c, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x7f9548 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x7f9548 | (register, 0x4000, 4) = copy((unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x24900, 4) | inferred |
| 28 | 0x7f9548 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 29 | 0x7f9548 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |
| 30 | 0x7f9548 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f947c\n0x7f9548"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f947c | 0x7f9548 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f947c\n0x7f954b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f947c | 0x7f954b | 52 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x31b6d0, 8) |
| call_arg | callee: (ram, 0x31d000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> PluginAttach
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    PluginAttach -->|"call"| RpAtomicRegisterPlugin_callee
    RwFrameRegisterPlugin_callee["RwFrameRegisterPlugin"]
    PluginAttach -->|"call"| RwFrameRegisterPlugin_callee
    RpClumpRegisterPlugin_callee["RpClumpRegisterPlugin"]
    PluginAttach -->|"call"| RpClumpRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `CVisibilityPlugins` | `0x330270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x7f94b4` | No | Yes | RpAtomicRegisterPlugin |
| `RwFrameRegisterPlugin` | `—` | `0x31b6d0` | `0x7f94e4` | No | Yes | RwFrameRegisterPlugin |
| `RpClumpRegisterPlugin` | `—` | `0x31d000` | `0x7f9514` | No | Yes | RpClumpRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491e8` | — | — | DATA | No | Yes |
| `0x33027c` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887718` | — | — | INDIRECTION | No | Yes |
| `0x90f090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

