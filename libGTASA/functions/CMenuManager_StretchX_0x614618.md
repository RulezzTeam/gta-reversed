# Function: `StretchX`

> **Qualified Name:** `CMenuManager::StretchX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614618` |
| **Signature** | `float StretchX(CMenuManager * this, float x)` |
| **Return Type** | `float` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x614618` .. `0x614643` |

## Function Metadata

**Comment:**

Frontend.cpp:1983
DWARF DIE: aeafeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float StretchX(CMenuManager * this, float x)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x614618
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: float StretchX(CMenuManager * this, float x)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: float | float
 */

/* Frontend.cpp:1983
   DWARF DIE: aeafeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float StretchX(CMenuManager * this, float x) */

float __thiscall CMenuManager::StretchX(CMenuManager *this,float x)

{
  if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float new_size@[???] */
    x = (x / 640.0) * (float)RsGlobal.screenWidth;
  }
  return x;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x614624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 1 | `0x614628` | **CBRANCH** | `` | `(ram, 0x614640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x614634` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3 | `0x614638` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4 | `0x61463c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x614640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 6 | `0x614640` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x614640` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| x | (register, 0x5000, 4) | ? | — | 40 | 47 | 7 |
| x | (register, 0x5000, 4) | ? | — | 24 | 47 | 23 |
| x | (register, 0x5000, 4) | ? | — | 34 | 47 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| x | float | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| x | float | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| x | (register, 0x5000, 4) | 0x614640 | RETURN@0x614640 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x614618 | — |
| block_1 | BlockNode | B1 | 0x61462c | — |
| block_2 | BlockNode | B2 | 0x614640 | — |
| stmt_0 | StmtNode | assignment | 0x614624 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x614628 | 1 |
| expr_3 | ExprNode | None (ram, 0x614640, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x614634 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x614638 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61463c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | return | 0x614640 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x614640 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x614640 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x614624 | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 1 | 0x614628 | if ((register, 0x108, 1)) goto (ram, 0x614640, 1) |  | (ram, 0x614640, 1), (register, 0x108, 1) | inferred |
| 2 | 0x614634 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 3 | 0x614638 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 4 | 0x61463c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x614640 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x614640 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x614640 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x614618\n0x614628"]
    BB1["Block 1\n0x61462c\n0x61463c"]
    BB2["Block 2\n0x614640\n0x614640"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614618 | 0x614628 | 0 | 2 |
| 1 | 0x61462c | 0x61463c | 1 | 1 |
| 2 | 0x614640 | 0x614640 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x614618\n0x61462b"]
    BB1["Block 1\n0x61462c\n0x61463f"]
    BB2["Block 2\n0x614640\n0x614643"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x614618 | 0x61462b | 5 |
| 1 | 0x61462c | 0x61463f | 5 |
| 2 | 0x614640 | 0x614643 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    StretchX["StretchX"]
    StretchX_caller["StretchX"]
    StretchX_caller --> StretchX
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StretchX` | `CMenuManager` | `0x3293a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a80` | — | — | DATA | No | Yes |
| `0x3293ac` | CMenuManager::StretchX | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f50` | — | — | INDIRECTION | No | Yes |
| `0x8d6268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CMenuManager::StretchX | CMenuManager | DATA | Yes | Yes |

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

