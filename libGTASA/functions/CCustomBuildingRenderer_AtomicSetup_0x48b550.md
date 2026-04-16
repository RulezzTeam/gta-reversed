# Function: `AtomicSetup`

> **Qualified Name:** `CCustomBuildingRenderer::AtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b550` |
| **Signature** | `RpAtomic * AtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomBuildingRenderer` |
| **Class** | `CCustomBuildingRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x48b550` .. `0x48b5a7` |

## Function Metadata

**Comment:**

CustomBuildingRenderer.cpp:105
DWARF DIE: 44bb99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b550
 * Qualified namespace: CCustomBuildingRenderer
 * Class / struct (namespace): CCustomBuildingRenderer
 * Signature: RpAtomic * AtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetExtraVertColourPtr @ 0x3260d0 | CCustomBuildingDNPipeline
 * CALLEE: CustomPipeAtomicSetup @ 0x31b170 | CCustomBuildingDNPipeline
 * CALLEE: CustomPipeAtomicSetup @ 0x325d70 | CCustomBuildingPipeline
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint8 * | uint8
 */

/* CustomBuildingRenderer.cpp:105
   DWARF DIE: 44bb99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCustomBuildingRenderer::AtomicSetup(RpAtomic *pAtomic)

{
  uint8 *puVar1;
  RpAtomic *pRVar2;
  RpGeometry *pGeom;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  pGeom = pAtomic->geometry;
  if ((((pGeom->flags ^ 0xffffffff) & 0x208) != 0) &&
     ((puVar1 = CCustomBuildingDNPipeline::GetExtraVertColourPtr(pGeom), puVar1 == (uint8 *)0x0 ||
      (pGeom->preLitLum == (RwRGBA *)0x0)))) {
    pRVar2 = CCustomBuildingPipeline::CustomPipeAtomicSetup(pAtomic);
    return pRVar2;
  }
  pRVar2 = CCustomBuildingDNPipeline::CustomPipeAtomicSetup(pAtomic);
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b560` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48b560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48b568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x48b568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48b56c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x48b56c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x208, 4)` | Bitwise AND |
| 6 | `0x48b570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x48b570` | **CBRANCH** | `` | `(ram, 0x48b588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48b578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3260d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x48b57c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x48b57c` | **CBRANCH** | `` | `(ram, 0x48b598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48b580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x48b580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48b584` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x48b584` | **CBRANCH** | `` | `(ram, 0x48b598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48b594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b170, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x48b594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x48b5a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325d70, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x48b5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 55 | 132 | 77 |
| pGeom | (register, 0x40a0, 8) | ? | — | 21 | 134 | 113 |
| puVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| puVar1 | uint8 * | (register, 0x4000, 8) |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b550 | — |
| block_1 | BlockNode | B1 | 0x48b574 | — |
| block_2 | BlockNode | B2 | 0x48b580 | — |
| block_3 | BlockNode | B3 | 0x48b598 | — |
| block_4 | BlockNode | B4 | 0x48b588 | — |
| stmt_0 | StmtNode | load | 0x48b560 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b560 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48b568 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b568 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b56c | 4 |
| expr_9 | ExprNode | (unique, 0x2b700, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b56c | 5 |
| expr_11 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x208, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b570 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x48b570 | 7 |
| expr_15 | ExprNode | None (ram, 0x48b588, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x48b578 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3260d0, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b57c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48b57c | 10 |
| expr_21 | ExprNode | None (ram, 0x48b598, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48b580 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b580 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48b584 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x48b584 | 14 |
| expr_29 | ExprNode | None (ram, 0x48b598, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x48b594 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31b170, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x48b594 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x48b5a4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x325d70, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x48b5a4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b560 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48b560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48b568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x48b568 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x48b56c | (unique, 0x2b700, 4) = int_xor((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x48b56c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x208, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x208, 4) | inferred |
| 6 | 0x48b570 | (unique, 0x31500, 1) = int_notequal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 7 | 0x48b570 | if ((unique, 0x31500, 1)) goto (ram, 0x48b588, 1) |  | (ram, 0x48b588, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x48b578 | (register, 0x4000, 8) = (ram, 0x3260d0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x3260d0, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x48b57c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48b57c | if ((unique, 0x31600, 1)) goto (ram, 0x48b598, 1) |  | (ram, 0x48b598, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x48b580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x48b580 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 13 | 0x48b584 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48b584 | if ((unique, 0x31600, 1)) goto (ram, 0x48b598, 1) |  | (ram, 0x48b598, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48b594 | (register, 0x4000, 8) = (ram, 0x31b170, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b170, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48b594 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x48b5a4 | (register, 0x4000, 8) = (ram, 0x325d70, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325d70, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x48b5a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48b550\n0x48b570"]
    BB1["Block 1\n0x48b574\n0x48b57c"]
    BB2["Block 2\n0x48b580\n0x48b584"]
    BB3["Block 3\n0x48b598\n0x48b5a4"]
    BB4["Block 4\n0x48b588\n0x48b594"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b550 | 0x48b570 | 0 | 2 |
| 1 | 0x48b574 | 0x48b57c | 1 | 2 |
| 2 | 0x48b580 | 0x48b584 | 1 | 2 |
| 3 | 0x48b598 | 0x48b5a4 | 2 | 0 |
| 4 | 0x48b588 | 0x48b594 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48b550\n0x48b573"]
    BB1["Block 1\n0x48b574\n0x48b57f"]
    BB2["Block 2\n0x48b580\n0x48b587"]
    BB3["Block 3\n0x48b588\n0x48b597"]
    BB4["Block 4\n0x48b598\n0x48b5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b550 | 0x48b573 | 9 |
| 1 | 0x48b574 | 0x48b57f | 3 |
| 2 | 0x48b580 | 0x48b587 | 2 |
| 3 | 0x48b588 | 0x48b597 | 4 |
| 4 | 0x48b598 | 0x48b5a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3260d0, 8) |
| call_arg | callee: (ram, 0x31b170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicSetup["AtomicSetup"]
    AtomicSetup_caller["AtomicSetup"]
    AtomicSetup_caller --> AtomicSetup
    GetExtraVertColourPtr_callee["GetExtraVertColourPtr"]
    AtomicSetup -->|"call"| GetExtraVertColourPtr_callee
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    AtomicSetup -->|"call"| CustomPipeAtomicSetup_callee
    CustomPipeAtomicSetup_callee["CustomPipeAtomicSetup"]
    AtomicSetup -->|"call"| CustomPipeAtomicSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x32ef50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetExtraVertColourPtr` | `CCustomBuildingDNPipeline` | `0x3260d0` | `0x48b578` | No | Yes | GetExtraVertColourPtr |
| `CustomPipeAtomicSetup` | `CCustomBuildingDNPipeline` | `0x31b170` | `0x48b594` | No | Yes | CustomPipeAtomicSetup |
| `CustomPipeAtomicSetup` | `CCustomBuildingPipeline` | `0x325d70` | `0x48b5a4` | No | Yes | CustomPipeAtomicSetup |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948858` | — | — | DATA | No | Yes |
| `0x32ef5c` | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703f8` | — | — | INDIRECTION | No | Yes |
| `0x8ae728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingRenderer::AtomicSetup | CCustomBuildingRenderer | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingRenderer`

```mermaid
classDiagram
    class CCustomBuildingRenderer {
        undefined ?
        Shutdown()
        Initialise()
        IsCBPCPipelineAttached()
        AtomicSetup()
        Update()
    }
    note "No inheritance relations found"
```

