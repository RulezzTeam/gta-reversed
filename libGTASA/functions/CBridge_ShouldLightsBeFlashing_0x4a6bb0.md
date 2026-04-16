# Function: `ShouldLightsBeFlashing`

> **Qualified Name:** `CBridge::ShouldLightsBeFlashing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bb0` |
| **Signature** | `bool ShouldLightsBeFlashing(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CBridge` |
| **Class** | `CBridge` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4a6bb0` .. `0x4a6bb7` |

## Function Metadata

**Comment:**

bridge.cpp:187
DWARF DIE: 4ca675
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bb0
 * Qualified namespace: CBridge
 * Class / struct (namespace): CBridge
 * Signature: bool ShouldLightsBeFlashing(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* bridge.cpp:187
   DWARF DIE: 4ca675
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CBridge::ShouldLightsBeFlashing(void)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4a6bb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bb0 | — |
| stmt_0 | StmtNode | return | 0x4a6bb4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6bb4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4a6bb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bb0\n0x4a6bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bb0 | 0x4a6bb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bb0\n0x4a6bb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bb0 | 0x4a6bb7 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldLightsBeFlashing["ShouldLightsBeFlashing"]
    ShouldLightsBeFlashing_caller["ShouldLightsBeFlashing"]
    ShouldLightsBeFlashing_caller --> ShouldLightsBeFlashing
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldLightsBeFlashing` | `CBridge` | `0x324d70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943768` | — | — | DATA | No | Yes |
| `0x324d7c` | CBridge::ShouldLightsBeFlashing | CBridge | COMPUTED_CALL | Yes | Yes |
| `0x871168` | — | — | INDIRECTION | No | Yes |
| `0x8b1ee8` | — | — | DATA | No | Yes |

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

