# Function: `ThisIsABridgeObjectMovingUp`

> **Qualified Name:** `CBridge::ThisIsABridgeObjectMovingUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bbc` |
| **Signature** | `bool ThisIsABridgeObjectMovingUp(UInt32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CBridge` |
| **Class** | `CBridge` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4a6bbc` .. `0x4a6bc3` |

## Function Metadata

**Comment:**

bridge.cpp:250
DWARF DIE: 4ca69f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bbc
 * Qualified namespace: CBridge
 * Class / struct (namespace): CBridge
 * Signature: bool ThisIsABridgeObjectMovingUp(UInt32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* bridge.cpp:250
   DWARF DIE: 4ca69f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CBridge::ThisIsABridgeObjectMovingUp(UInt32 MI)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4a6bc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt32 dword | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bbc | — |
| stmt_0 | StmtNode | return | 0x4a6bc0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6bc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4a6bc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bbc\n0x4a6bc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bbc | 0x4a6bc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bbc\n0x4a6bc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bbc | 0x4a6bc3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisIsABridgeObjectMovingUp["ThisIsABridgeObjectMovingUp"]
    ThisIsABridgeObjectMovingUp_caller["ThisIsABridgeObjectMovingUp"]
    ThisIsABridgeObjectMovingUp_caller --> ThisIsABridgeObjectMovingUp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ThisIsABridgeObjectMovingUp` | `CBridge` | `0x320a20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415c0` | — | — | DATA | No | Yes |
| `0x320a2c` | CBridge::ThisIsABridgeObjectMovingUp | CBridge | COMPUTED_CALL | Yes | Yes |
| `0x871178` | — | — | INDIRECTION | No | Yes |
| `0x8b1f18` | — | — | DATA | No | Yes |

## Class Context: `CBridge`

```mermaid
classDiagram
    class CBridge {
        undefined ?
        Update()
        ThisIsABridgeObjectMovingUp()
        ShouldLightsBeFlashing()
        Init()
        Init()
    }
    note "No inheritance relations found"
```

