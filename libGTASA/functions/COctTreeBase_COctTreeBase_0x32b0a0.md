# Function: `COctTreeBase`

> **Qualified Name:** `COctTreeBase::COctTreeBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b0a0` |
| **Signature** | `void COctTreeBase(COctTreeBase * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b0a0` .. `0x32b0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b0a0
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void COctTreeBase(COctTreeBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: COctTreeBase @ 0x6472ec | COctTreeBase
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */

void __thiscall COctTreeBase::COctTreeBase(COctTreeBase *this)

{
  COctTreeBase(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b0ac` | **CALL** | `` | `(ram, 0x6472ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTreeBase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b0a0 | — |
| stmt_0 | StmtNode | call | 0x32b0ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6472ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b0ac | (ram, 0x6472ec, 8)((register, 0x4000, 8)) |  | (ram, 0x6472ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b0ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0a0\n0x32b0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b0a0 | 0x32b0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0a0\n0x32b0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b0a0 | 0x32b0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6472ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    COctTreeBase["COctTreeBase"]
    _GLOBAL__sub_I_ClothesBuilder_cpp_caller["_GLOBAL__sub_I_ClothesBuilder.cpp"]
    _GLOBAL__sub_I_ClothesBuilder_cpp_caller --> COctTreeBase
    COctTreeBase_callee["COctTreeBase"]
    COctTreeBase -->|"call"| COctTreeBase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_ClothesBuilder.cpp` | `—` | `0x336884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `COctTreeBase` | `COctTreeBase` | `0x6472ec` | `0x32b0ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33689c` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | COctTreeBase::COctTreeBase | COctTreeBase | DATA | Yes | Yes |

## Class Context: `COctTreeBase`

```mermaid
classDiagram
    class COctTreeBase {
        COctTree super_COctTree
        Int32 noOfColsLeft
        int32 includeAlpha
        undefined ?
        undefined ?
        FillPalette()
        Insert()
        ReduceBranches()
        Init()
        COctTreeBase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930560`
