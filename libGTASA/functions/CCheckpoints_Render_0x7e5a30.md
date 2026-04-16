# Function: `Render`

> **Qualified Name:** `CCheckpoints::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5a30` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7e5a30` .. `0x7e5a77` |

## Function Metadata

**Comment:**

specialfx.cpp:4197
DWARF DIE: 12900ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e5a30
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x7e8314 | CCheckpoint
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: long | long
 */

/* specialfx.cpp:4197
   DWARF DIE: 12900ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheckpoints::Render(void)

{
  long lVar1;
  
                    /* Unresolved local var: CCheckpoint * pCP@[???] */
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if ((&m_aCheckPtArray[0].m_bIsUsed)[lVar1] != false) {
      CCheckpoint::Render((CCheckpoint *)((long)&m_aCheckPtArray[0].m_nType + lVar1));
    }
    lVar1 = lVar1 + 0x38;
  } while (lVar1 != 0x700);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5a44` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e5a48` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x7e5a48` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e5a48` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e5a48` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (register, 0x4098, 8)` | Integer addition |
| 5 | `0x7e5a48` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 6 | `0x7e5a48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 7 | `0x7e5a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7e5a4c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e5a4c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000023, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e5a4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7e5a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7e5a50` | **CBRANCH** | `` | `(ram, 0x7e5a58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7e5a54` | **CALL** | `` | `(ram, 0x7e8314, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x7e5a58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Integer addition |
| 15 | `0x7e5a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7e5a60` | **CBRANCH** | `` | `(ram, 0x7e5a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7e5a74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 18 | `0x7e5a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 40 | 137 | 97 |
| lVar1 | (register, 0x4098, 8) | ? | — | 40 | 166 | 126 |
| lVar1 | (register, 0x4098, 8) | ? | — | 22 | 137 | 115 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x7e5a48 | INT_ADD@0x7e5a48, PTRADD@0x7e5a4c, INT_ADD@0x7e5a58 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e5a30 | — |
| block_1 | BlockNode | B1 | 0x7e5a48 | — |
| block_2 | BlockNode | B2 | 0x7e5a54 | — |
| block_3 | BlockNode | B3 | 0x7e5a58 | — |
| block_4 | BlockNode | B4 | 0x7e5a64 | — |
| stmt_0 | StmtNode | assignment | 0x7e5a44 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e5a48 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e5a48 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e5a48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e5a48 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e5a48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000033, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e5a48 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7e5a4c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e5a4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e5a4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000023, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e5a4c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7e5a50 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7e5a50 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e5a58, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7e5a54 | 13 |
| expr_27 | ExprNode | None (ram, 0x7e8314, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e5a58 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e5a5c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7e5a60 | 16 |
| expr_33 | ExprNode | None (ram, 0x7e5a48, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7e5a74 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7e5a74 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e5a44 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e5a48 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7e5a48 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 3 | 0x7e5a48 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e5a48 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (register, 0x4098, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (register, 0x4098, 8) | exact |
| 5 | 0x7e5a48 | (unique, 0x10000063, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000033, 8) | inferred |
| 6 | 0x7e5a48 | (unique, 0x24100, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006b, 8) | inferred |
| 7 | 0x7e5a4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7e5a4c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 9 | 0x7e5a4c | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x2, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000023, 8), (const, 0x2, 8) | inferred |
| 10 | 0x7e5a4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7e5a50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7e5a50 | if ((unique, 0x31500, 1)) goto (ram, 0x7e5a58, 1) |  | (ram, 0x7e5a58, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7e5a54 | (ram, 0x7e8314, 8)((unique, 0x24100, 8)) |  | (ram, 0x7e8314, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x7e5a58 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x38, 8) | exact |
| 15 | 0x7e5a5c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 16 | 0x7e5a60 | if ((register, 0x108, 1)) goto (ram, 0x7e5a48, 1) |  | (ram, 0x7e5a48, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7e5a74 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 18 | 0x7e5a74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5a30\n0x7e5a44"]
    BB1["Block 1\n0x7e5a48\n0x7e5a50"]
    BB2["Block 2\n0x7e5a54\n0x7e5a54"]
    BB3["Block 3\n0x7e5a58\n0x7e5a60"]
    BB4["Block 4\n0x7e5a64\n0x7e5a74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5a30 | 0x7e5a44 | 0 | 1 |
| 1 | 0x7e5a48 | 0x7e5a50 | 2 | 2 |
| 2 | 0x7e5a54 | 0x7e5a54 | 1 | 1 |
| 3 | 0x7e5a58 | 0x7e5a60 | 2 | 2 |
| 4 | 0x7e5a64 | 0x7e5a74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5a30\n0x7e5a47"]
    BB1["Block 1\n0x7e5a48\n0x7e5a53"]
    BB2["Block 2\n0x7e5a54\n0x7e5a57"]
    BB3["Block 3\n0x7e5a58\n0x7e5a63"]
    BB4["Block 4\n0x7e5a64\n0x7e5a77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e5a30 | 0x7e5a47 | 6 |
| 1 | 0x7e5a48 | 0x7e5a53 | 3 |
| 2 | 0x7e5a54 | 0x7e5a57 | 1 |
| 3 | 0x7e5a58 | 0x7e5a63 | 3 |
| 4 | 0x7e5a64 | 0x7e5a77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e8314, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CCheckpoint` | `0x7e8314` | `0x7e5a54` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5a74` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c20` | — | — | INDIRECTION | No | Yes |
| `0x90c458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheckpoints::Render | CCheckpoints | WRITE | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

