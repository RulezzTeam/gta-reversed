# Function: `GetTouchPosition`

> **Qualified Name:** `CTouchInterface::GetTouchPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f9c8` |
| **Signature** | `CVector2D GetTouchPosition(int nTouchIndex)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x46f9c8` .. `0x46f9db` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2037
DWARF DIE: 2fe36a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f9c8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: CVector2D GetTouchPosition(int nTouchIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* TouchInterface.cpp:2037
   DWARF DIE: 2fe36a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector2D CTouchInterface::GetTouchPosition(int nTouchIndex)

{
  return m_vecCachedPos[nTouchIndex];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f9d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x46f9d0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9d2ea8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46f9d0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000008, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x46f9d4` | **LOAD** | `(unique, 0x10000000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 4 | `0x46f9d8` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 5 | `0x46f9d8` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000000, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f9c8 | — |
| stmt_0 | StmtNode | assignment | 0x46f9d0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f9d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9d2ea8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46f9d0 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000008, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | load | 0x46f9d4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_8 | StmtNode | return | 0x46f9d8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46f9d8 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 8) (unique, 0x10000000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f9d0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x46f9d0 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea8, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9d2ea8, 8) | inferred |
| 2 | 0x46f9d0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000008, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000008, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 3 | 0x46f9d4 | (unique, 0x10000000, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000000, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 4 | 0x46f9d8 | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 5 | 0x46f9d8 | (VARIABLE, 0x0, 8) = copy((unique, 0x10000000, 8)) | (VARIABLE, 0x0, 8) | (unique, 0x10000000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9c8\n0x46f9d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f9c8 | 0x46f9d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9c8\n0x46f9db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f9c8 | 0x46f9db | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetTouchPosition["GetTouchPosition"]
    GetTouchPosition_caller["GetTouchPosition"]
    GetTouchPosition_caller --> GetTouchPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efb0` | — | — | DATA | No | Yes |
| `0x31be0c` | CTouchInterface::GetTouchPosition | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1c0` | — | — | INDIRECTION | No | Yes |
| `0x8a9c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTouchInterface::GetTouchPosition | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

