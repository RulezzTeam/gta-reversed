# Function: `Update`

> **Qualified Name:** `CPostEffects::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6e34` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7d6e34` .. `0x7d6e6b` |

## Function Metadata

**Comment:**

PostEffects.cpp:1294
DWARF DIE: 125b2dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6e34
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupBackBufferVertex @ 0x7d68e8 | CPostEffects
 */

/* PostEffects.cpp:1294
   DWARF DIE: 125b2dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::Update(void)

{
  m_bRainEnable = 0.0 < CWeather::Rain;
  if (pRasterFrontBuffer != (RwRaster *)0x0) {
    return;
  }
  SetupBackBufferVertex();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6e50` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 1 | `0x7d6e5c` | **COPY** | `(ram, 0xdea6fc, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 2 | `0x7d6e60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdea718, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7d6e60` | **CBRANCH** | `` | `(ram, 0x7d6e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7d6e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7d6e64` | **COPY** | `(ram, 0xdea6fc, 1)` | `(ram, 0xdea6fc, 1)` | Direct copy/assignment of a value |
| 6 | `0x7d6e64` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 7 | `0x7d6e64` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d6e68` | **CALL** | `` | `(ram, 0x7d68e8, 8)` | Direct function call |
| 9 | `0x7d6e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7d6e68` | **INDIRECT** | `(ram, 0xdea6fc, 1)` | `(unique, 0x5a00, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d6e68` | **COPY** | `(ram, 0xdea6fc, 1)` | `(ram, 0xdea6fc, 1)` | Direct copy/assignment of a value |
| 12 | `0x7d6e68` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d6e68` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d6e68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d6e68` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6e34 | — |
| block_1 | BlockNode | B1 | 0x7d6e68 | — |
| block_2 | BlockNode | B2 | 0x7d6e64 | — |
| stmt_0 | StmtNode | assignment | 0x7d6e50 | 0 |
| expr_1 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (ram, 0xe21720, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6e5c | 1 |
| expr_3 | ExprNode | (ram, 0xdea6fc, 1) (unique, 0x5a00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6e60 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xdea718, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7d6e60 | 3 |
| expr_7 | ExprNode | None (ram, 0x7d6e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7d6e64 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6e64 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6fc, 1) (ram, 0xdea6fc, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6e64 | 6 |
| expr_13 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6e64 | 7 |
| expr_15 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7d6e68 | 8 |
| expr_17 | ExprNode | None (ram, 0x7d68e8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7d6e68 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6e68 | 10 |
| expr_21 | ExprNode | (ram, 0xdea6fc, 1) (unique, 0x5a00, 1), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6e68 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6fc, 1) (ram, 0xdea6fc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d6e68 | 12 |
| expr_25 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6e68 | 13 |
| expr_27 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6e68 | 14 |
| expr_29 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d6e68 | 15 |
| expr_31 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6e50 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (ram, 0xe21720, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (ram, 0xe21720, 4) | inferred |
| 1 | 0x7d6e5c | (ram, 0xdea6fc, 1) = copy((unique, 0x5a00, 1)) | (ram, 0xdea6fc, 1) | (unique, 0x5a00, 1) | inferred |
| 2 | 0x7d6e60 | (unique, 0x31600, 1) = int_notequal((ram, 0xdea718, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdea718, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7d6e60 | if ((unique, 0x31600, 1)) goto (ram, 0x7d6e68, 1) |  | (ram, 0x7d6e68, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7d6e64 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7d6e64 | (ram, 0xdea6fc, 1) = copy((ram, 0xdea6fc, 1)) | (ram, 0xdea6fc, 1) | (ram, 0xdea6fc, 1) | inferred |
| 6 | 0x7d6e64 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |
| 7 | 0x7d6e64 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 8 | 0x7d6e68 | (ram, 0x7d68e8, 8)() |  | (ram, 0x7d68e8, 8) | inferred |
| 9 | 0x7d6e68 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7d6e68 | (ram, 0xdea6fc, 1) = indirect((unique, 0x5a00, 1), (const, 0x29, 4)) | (ram, 0xdea6fc, 1) | (unique, 0x5a00, 1), (const, 0x29, 4) | inferred |
| 11 | 0x7d6e68 | (ram, 0xdea6fc, 1) = copy((ram, 0xdea6fc, 1)) | (ram, 0xdea6fc, 1) | (ram, 0xdea6fc, 1) | inferred |
| 12 | 0x7d6e68 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x29, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x29, 4) | inferred |
| 13 | 0x7d6e68 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |
| 14 | 0x7d6e68 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x29, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x29, 4) | inferred |
| 15 | 0x7d6e68 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e34\n0x7d6e60"]
    BB1["Block 1\n0x7d6e68\n0x7d6e68"]
    BB2["Block 2\n0x7d6e64\n0x7d6e64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6e34 | 0x7d6e60 | 0 | 2 |
| 1 | 0x7d6e68 | 0x7d6e68 | 1 | 0 |
| 2 | 0x7d6e64 | 0x7d6e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6e34\n0x7d6e63"]
    BB1["Block 1\n0x7d6e64\n0x7d6e67"]
    BB2["Block 2\n0x7d6e68\n0x7d6e6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6e34 | 0x7d6e63 | 12 |
| 1 | 0x7d6e64 | 0x7d6e67 | 1 |
| 2 | 0x7d6e68 | 0x7d6e6b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7d68e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    SetupBackBufferVertex_callee["SetupBackBufferVertex"]
    Update -->|"call"| SetupBackBufferVertex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPostEffects` | `0x3246b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` | `0x7d6e68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943408` | — | — | DATA | No | Yes |
| `0x3246bc` | CPostEffects::Update | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886718` | — | — | INDIRECTION | No | Yes |
| `0x90acb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPostEffects::Update | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

