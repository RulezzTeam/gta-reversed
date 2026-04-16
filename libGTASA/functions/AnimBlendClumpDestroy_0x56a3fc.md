# Function: `AnimBlendClumpDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a3fc` |
| **Signature** | `void * AnimBlendClumpDestroy(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x56a3fc` .. `0x56a457` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:62
DWARF DIE: 858478
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a3fc
 * Signature: void * AnimBlendClumpDestroy(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpRemoveAllAssociations @ 0x31fb00 | (global)
 * CALLEE: ~CAnimBlendClumpData @ 0x31f560 | CAnimBlendClumpData
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* RpAnimBlend.cpp:62
   DWARF DIE: 858478
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * AnimBlendClumpDestroy(void *object,RwInt32 offset,RwInt32 size)

{
  CAnimBlendClumpData *this;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  this = *(CAnimBlendClumpData **)((long)object + (long)ClumpOffset);
  if (this != (CAnimBlendClumpData *)0x0) {
    RpAnimBlendClumpRemoveAllAssociations(object);
    CAnimBlendClumpData::~CAnimBlendClumpData(this);
    operator_delete(this);
    *(undefined8 *)((long)object + (long)ClumpOffset) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a41c` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x56a41c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x56a41c` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x56a41c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 5 | `0x56a420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x56a420` | **CBRANCH** | `` | `(ram, 0x56a444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56a428` | **CALL** | `` | `(ram, 0x31fb00, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x56a428` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56a430` | **CALL** | `` | `(ram, 0x31f560, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x56a430` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56a438` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x56a438` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x56a43c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x56a440` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x56a440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x56a440` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x56a440` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x56a440` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 19 | `0x56a444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x56a444` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x56a454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x56a454` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x40a0, 8) | ? | — | 33 | 44 | 11 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4000, 8) | ? | — | 38 | 156 | 118 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a3fc | — |
| block_1 | BlockNode | B1 | 0x56a424 | — |
| block_2 | BlockNode | B2 | 0x56a444 | — |
| stmt_0 | StmtNode | assignment | 0x56a418 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a41c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56a41c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a41c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a41c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a420 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x56a420 | 6 |
| expr_13 | ExprNode | None (ram, 0x56a444, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x56a428 | 7 |
| expr_15 | ExprNode | None (ram, 0x31fb00, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a428 | 8 |
| expr_17 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | call | 0x56a430 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f560, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a430 | 10 |
| expr_21 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | call | 0x56a438 | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a438 | 12 |
| expr_25 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a43c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a440 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x56a440 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a440 | 16 |
| expr_33 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a440 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a440 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a444 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56a444 | 20 |
| expr_41 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_42 | StmtNode | return | 0x56a454 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a454 | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a418 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56a41c | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (register, 0x4040, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8) | exact |
| 2 | 0x56a41c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x56a41c | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x56a41c | (unique, 0xe300, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8) | inferred |
| 5 | 0x56a420 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56a420 | if ((unique, 0x31600, 1)) goto (ram, 0x56a444, 1) |  | (ram, 0x56a444, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x56a428 | (ram, 0x31fb00, 8)((register, 0x4000, 8)) |  | (ram, 0x31fb00, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x56a428 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x26, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x26, 4) | inferred |
| 9 | 0x56a430 | (ram, 0x31f560, 8)((register, 0x40a0, 8)) |  | (ram, 0x31f560, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x56a430 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x29, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x29, 4) | inferred |
| 11 | 0x56a438 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x56a438 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x56a43c | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 14 | 0x56a440 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (register, 0x4040, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8) | exact |
| 15 | 0x56a440 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 16 | 0x56a440 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x36, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x36, 4) | inferred |
| 17 | 0x56a440 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x56a440 | (unique, 0xe300, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8) | inferred |
| 19 | 0x56a444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x56a444 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 21 | 0x56a454 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x56a454 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a3fc\n0x56a420"]
    BB1["Block 1\n0x56a424\n0x56a440"]
    BB2["Block 2\n0x56a444\n0x56a454"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a3fc | 0x56a420 | 0 | 2 |
| 1 | 0x56a424 | 0x56a440 | 1 | 1 |
| 2 | 0x56a444 | 0x56a454 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a3fc\n0x56a423"]
    BB1["Block 1\n0x56a424\n0x56a443"]
    BB2["Block 2\n0x56a444\n0x56a457"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a3fc | 0x56a423 | 10 |
| 1 | 0x56a424 | 0x56a443 | 8 |
| 2 | 0x56a444 | 0x56a457 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fb00, 8) |
| call_arg | callee: (ram, 0x31f560, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnimBlendClumpDestroy["AnimBlendClumpDestroy"]
    RpAnimBlendClumpRemoveAllAssociations_callee["RpAnimBlendClumpRemoveAllAssociations"]
    AnimBlendClumpDestroy -->|"call"| RpAnimBlendClumpRemoveAllAssociations_callee
    _CAnimBlendClumpData_callee["~CAnimBlendClumpData"]
    AnimBlendClumpDestroy -->|"call"| _CAnimBlendClumpData_callee
    operator_delete_callee["operator.delete"]
    AnimBlendClumpDestroy -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpRemoveAllAssociations` | `—` | `0x31fb00` | `0x56a428` | No | Yes | RpAnimBlendClumpRemoveAllAssociations |
| `~CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x31f560` | `0x56a430` | No | Yes | ~CAnimBlendClumpData |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x56a438` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760a0` | — | — | INDIRECTION | No | Yes |
| `0x8c6080` | — | — | DATA | No | Yes |
| `0x56a334` | RpAnimBlendPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AnimBlendClumpDestroy | — | WRITE | Yes | Yes |
