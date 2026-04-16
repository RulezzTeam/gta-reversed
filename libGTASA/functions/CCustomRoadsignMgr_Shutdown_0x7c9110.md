# Function: `Shutdown`

> **Qualified Name:** `CCustomRoadsignMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9110` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7c9110` .. `0x7c915b` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:318
DWARF DIE: 121dcf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9110
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* CustomRoadsignMgr.cpp:318
   DWARF DIE: 121dcf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomRoadsignMgr::Shutdown(void)

{
  if (pCharsetTex != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * pCharsetRaster@[???] */
    if (pLockedCharsetRaster != (uint8 *)0x0) {
      pLockedCharsetRaster = (uint8 *)0x0;
      RwRasterUnlock(pCharsetTex->raster);
    }
    RwTextureDestroy(pCharsetTex);
    pCharsetTex = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ee0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7c9128` | **CBRANCH** | `` | `(ram, 0x7c9150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c9134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ee8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7c9134` | **CBRANCH** | `` | `(ram, 0x7c9148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c9138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 5 | `0x7c9138` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c913c` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7c9140` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7c9140` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c9140` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c9148` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc7ee0, 8)` | Direct function call |
| 11 | `0x7c9148` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c9148` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7c9148` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c9148` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7c914c` | **COPY** | `(ram, 0xdc7ee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7c9150` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7c9150` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7c9158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x7c9158` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8)` | Direct copy/assignment of a value |
| 20 | `0x7c9158` | **COPY** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9110 | — |
| block_1 | BlockNode | B1 | 0x7c912c | — |
| block_2 | BlockNode | B2 | 0x7c9138 | — |
| block_3 | BlockNode | B3 | 0x7c9148 | — |
| block_4 | BlockNode | B4 | 0x7c9150 | — |
| stmt_0 | StmtNode | assignment | 0x7c9128 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ee0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7c9128 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c9150, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9134 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ee8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7c9134 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c9148, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7c9138 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9138 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (ram, 0xdc7ee0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c913c | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ee8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7c9140 | 7 |
| expr_15 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9140 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9140 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7c9148 | 10 |
| expr_21 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc7ee0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c9148 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c9148 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9148 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9148 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c914c | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ee0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9150 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9150 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7c9158 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9158 | 19 |
| expr_39 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c9158 | 20 |
| expr_41 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9128 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7ee0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ee0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c9128 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9150, 1) |  | (ram, 0x7c9150, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7c9134 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7ee8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ee8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c9134 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9148, 1) |  | (ram, 0x7c9148, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7c9138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 5 | 0x7c9138 | (unique, 0x10000014, 8) = ptrsub((ram, 0xdc7ee0, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (ram, 0xdc7ee0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7c913c | (ram, 0xdc7ee8, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ee8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7c9140 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7c9140 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x22, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x22, 4) | inferred |
| 9 | 0x7c9140 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x22, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x22, 4) | inferred |
| 10 | 0x7c9148 | (ram, 0x328c80, 8)((ram, 0xdc7ee0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc7ee0, 8) | inferred |
| 11 | 0x7c9148 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x26, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x26, 4) | inferred |
| 12 | 0x7c9148 | (ram, 0xdc7ee8, 8) = phi((ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | inferred |
| 13 | 0x7c9148 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x26, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x26, 4) | inferred |
| 14 | 0x7c9148 | (ram, 0xdc7ee0, 8) = phi((ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | inferred |
| 15 | 0x7c914c | (ram, 0xdc7ee0, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ee0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7c9150 | (ram, 0xdc7ee8, 8) = phi((ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | inferred |
| 17 | 0x7c9150 | (ram, 0xdc7ee0, 8) = phi((ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | inferred |
| 18 | 0x7c9158 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x7c9158 | (ram, 0xdc7ee8, 8) = copy((ram, 0xdc7ee8, 8)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8) | inferred |
| 20 | 0x7c9158 | (ram, 0xdc7ee0, 8) = copy((ram, 0xdc7ee0, 8)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9110\n0x7c9128"]
    BB1["Block 1\n0x7c912c\n0x7c9134"]
    BB2["Block 2\n0x7c9138\n0x7c9144"]
    BB3["Block 3\n0x7c9148\n0x7c914c"]
    BB4["Block 4\n0x7c9150\n0x7c9158"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9110 | 0x7c9128 | 0 | 2 |
| 1 | 0x7c912c | 0x7c9134 | 1 | 2 |
| 2 | 0x7c9138 | 0x7c9144 | 1 | 1 |
| 3 | 0x7c9148 | 0x7c914c | 2 | 1 |
| 4 | 0x7c9150 | 0x7c9158 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9110\n0x7c912b"]
    BB1["Block 1\n0x7c912c\n0x7c9137"]
    BB2["Block 2\n0x7c9138\n0x7c9147"]
    BB3["Block 3\n0x7c9148\n0x7c914f"]
    BB4["Block 4\n0x7c9150\n0x7c915b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9110 | 0x7c912b | 7 |
| 1 | 0x7c912c | 0x7c9137 | 3 |
| 2 | 0x7c9138 | 0x7c9147 | 4 |
| 3 | 0x7c9148 | 0x7c914f | 2 |
| 4 | 0x7c9150 | 0x7c915b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwRasterUnlock_callee["RwRasterUnlock"]
    Shutdown -->|"call"| RwRasterUnlock_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCustomRoadsignMgr` | `0x31b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x7c9140` | No | Yes | RwRasterUnlock |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c9148` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec48` | — | — | DATA | No | Yes |
| `0x31b73c` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | COMPUTED_CALL | Yes | Yes |
| `0x886208` | — | — | INDIRECTION | No | Yes |
| `0x9096d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | WRITE | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

