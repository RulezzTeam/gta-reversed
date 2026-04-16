# Function: `StretchY`

> **Qualified Name:** `CMenuManager::StretchY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614644` |
| **Signature** | `float StretchY(CMenuManager * this, float y)` |
| **Return Type** | `float` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x614644` .. `0x61466f` |

## Function Metadata

**Comment:**

Frontend.cpp:2003
DWARF DIE: aeb02a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float StretchY(CMenuManager * this, float y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x614644
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: float StretchY(CMenuManager * this, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:2003
   DWARF DIE: aeb02a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float StretchY(CMenuManager * this, float y) */

float __thiscall CMenuManager::StretchY(CMenuManager *this,float y)

{
  if (RsGlobal.screenHeight != 0x1c0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float new_size@[???] */
    y = (y / 448.0) * (float)RsGlobal.screenHeight;
  }
  return y;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x614650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x614654` | **CBRANCH** | `` | `(ram, 0x61466c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x614660` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 3 | `0x614664` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4 | `0x614668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x61466c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 6 | `0x61466c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x61466c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5000, 4) | ? | — | 40 | 47 | 7 |
| y | (register, 0x5000, 4) | ? | — | 24 | 47 | 23 |
| y | (register, 0x5000, 4) | ? | — | 34 | 47 | 13 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 3 |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| y | float | (register, 0x5000, 4) |
| y | float | (register, 0x5000, 4) |
| y | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| y | (register, 0x5000, 4) | 0x61466c | RETURN@0x61466c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x614644 | — |
| block_1 | BlockNode | B1 | 0x614658 | — |
| block_2 | BlockNode | B2 | 0x61466c | — |
| stmt_0 | StmtNode | assignment | 0x614650 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x614654 | 1 |
| expr_3 | ExprNode | None (ram, 0x61466c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x614660 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x614664 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x614668 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | return | 0x61466c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61466c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61466c | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x614650 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 1 | 0x614654 | if ((register, 0x108, 1)) goto (ram, 0x61466c, 1) |  | (ram, 0x61466c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x614660 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 3 | 0x614664 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 4 | 0x614668 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x61466c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x61466c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x61466c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x614644\n0x614654"]
    BB1["Block 1\n0x614658\n0x614668"]
    BB2["Block 2\n0x61466c\n0x61466c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614644 | 0x614654 | 0 | 2 |
| 1 | 0x614658 | 0x614668 | 1 | 1 |
| 2 | 0x61466c | 0x61466c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x614644\n0x614657"]
    BB1["Block 1\n0x614658\n0x61466b"]
    BB2["Block 2\n0x61466c\n0x61466f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x614644 | 0x614657 | 5 |
| 1 | 0x614658 | 0x61466b | 5 |
| 2 | 0x61466c | 0x61466f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    StretchY["StretchY"]
    StretchY_caller["StretchY"]
    StretchY_caller --> StretchY
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StretchY` | `CMenuManager` | `0x325640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bd0` | — | — | DATA | No | Yes |
| `0x32564c` | CMenuManager::StretchY | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f58` | — | — | INDIRECTION | No | Yes |
| `0x8d6280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CMenuManager::StretchY | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

