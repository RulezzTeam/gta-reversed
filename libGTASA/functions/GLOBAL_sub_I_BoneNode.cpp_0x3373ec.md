# Function: `_GLOBAL__sub_I_BoneNode.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3373ec` |
| **Signature** | `void _GLOBAL__sub_I_BoneNode.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3373ec` .. `0x337447` |

## Function Metadata

**Comment:**

DWARF DIE: e4ba10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3373ec
 * Signature: void _GLOBAL__sub_I_BoneNode.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: e4ba10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_BoneNode_cpp(void)

{
  BoneNodeManager_c *this;
  
  this = &g_boneNodeMan;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void BoneNodeManager_c(BoneNodeManager_c * this) */
  do {
                    /* Begin: inline void BoneNode_c(BoneNode_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this);
    List_c::List_c(&this->m_boneNodes[0].m_childList);
    this = (BoneNodeManager_c *)(this->m_boneNodes + 1);
  } while (this != (BoneNodeManager_c *)&g_boneNodeMan.m_boneNodePool);
  List_c::List_c(&g_boneNodeMan.m_boneNodePool);
  __cxa_atexit(BoneNodeManager_c::~BoneNodeManager_c,&g_boneNodeMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3373fc` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x337404` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x337408` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 3 | `0x337408` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4 | `0x33740c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x33740c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x337410` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x337414` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x337414` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x337414` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 10 | `0x33741c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x100000cc, 8)` | Integer inequality comparison (!=) |
| 11 | `0x33741c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33741c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33741c` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 14 | `0x337420` | **CBRANCH** | `` | `(ram, 0x337404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x337424` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 16 | `0x337424` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x337424` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x337444` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8),...` | Direct function call |
| 19 | `0x337444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x337444` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x6d237c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x337444` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x337444` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 54 | 202 | 148 |
| this | (register, 0x4098, 8) | ? | — | 21 | 160 | 139 |
| this | (register, 0x40a0, 8) | ? | — | 160 | 201 | 41 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40a0, 8) | 0x337404 | CAST@0x337408, PTRSUB@0x33740c, PTRSUB@0x337414 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3373ec | — |
| block_1 | BlockNode | B1 | 0x337404 | — |
| block_2 | BlockNode | B2 | 0x337424 | — |
| stmt_0 | StmtNode | assignment | 0x3373fc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x337404 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | call | 0x337408 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x337408 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33740c | 4 |
| expr_9 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33740c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x337410 | 6 |
| expr_13 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x337414 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x337414 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_18 | StmtNode | assignment | 0x337414 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33741c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33741c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33741c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x6000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33741c | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x337420 | 14 |
| expr_29 | ExprNode | None (ram, 0x337404, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x337424 | 15 |
| expr_31 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x337424 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x337424 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x6000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x337444 | 18 |
| expr_37 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8), (u... | — | — |
| stmt_38 | StmtNode | return | 0x337444 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x337444 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x6d237c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x337444 | 21 |
| expr_43 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x337444 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3373fc | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 1 | 0x337404 | (register, 0x40a0, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x337408 | (ram, 0x31d6b0, 8)((unique, 0x100000bc, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x100000bc, 8) | inferred |
| 3 | 0x337408 | (unique, 0x100000bc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a0, 8) | inferred |
| 4 | 0x33740c | (unique, 0x1000008c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x33740c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8), (const, 0x48, 8) | inferred |
| 6 | 0x337410 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x337414 | (unique, 0x1000009c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x337414 | (unique, 0x100000c4, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0xc0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8), (const, 0xc0, 8) | inferred |
| 9 | 0x337414 | (unique, 0x23700, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c4, 8) | inferred |
| 10 | 0x33741c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x100000cc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x100000cc, 8) | inferred |
| 11 | 0x33741c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 12 | 0x33741c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x6000, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x6000, 8) | inferred |
| 13 | 0x33741c | (unique, 0x100000cc, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000004c, 8) | inferred |
| 14 | 0x337420 | if ((register, 0x108, 1)) goto (ram, 0x337404, 1) |  | (ram, 0x337404, 1), (register, 0x108, 1) | inferred |
| 15 | 0x337424 | (ram, 0x3318b0, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000005c, 8) | inferred |
| 16 | 0x337424 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 17 | 0x337424 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x6000, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x6000, 8) | inferred |
| 18 | 0x337444 | (ram, 0x326810, 8)((unique, 0x1000002c, 8), (unique, 0x1000003c, 8), (unique, 0x10000034, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8... | inferred |
| 19 | 0x337444 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x337444 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x6d237c, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x6d237c, 8) | inferred |
| 21 | 0x337444 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 22 | 0x337444 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3373ec\n0x337400"]
    BB1["Block 1\n0x337404\n0x337420"]
    BB2["Block 2\n0x337424\n0x337444"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3373ec | 0x337400 | 0 | 1 |
| 1 | 0x337404 | 0x337420 | 2 | 2 |
| 2 | 0x337424 | 0x337444 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3373ec\n0x337403"]
    BB1["Block 1\n0x337404\n0x337423"]
    BB2["Block 2\n0x337424\n0x337447"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3373ec | 0x337403 | 6 |
| 1 | 0x337404 | 0x337423 | 8 |
| 2 | 0x337424 | 0x337447 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_BoneNode_cpp["_GLOBAL__sub_I_BoneNode.cpp"]
    ListItem_c_callee["ListItem_c"]
    _GLOBAL__sub_I_BoneNode_cpp -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_BoneNode_cpp -->|"call"| List_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_BoneNode_cpp -->|"call"| List_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_BoneNode_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x337408` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x337410` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x337424` | No | Yes | List_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x337444` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c90` | — | — | DATA | No | Yes |
| `0x866b48` | — | — | INDIRECTION | No | Yes |
| `0x8e9170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_BoneNode.cpp | — | WRITE | Yes | Yes |
