# Function: `FindBridgeEntities`

> **Qualified Name:** `CBridge::FindBridgeEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bb8` |
| **Signature** | `void FindBridgeEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBridge` |
| **Class** | `CBridge` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4a6bb8` .. `0x4a6bbb` |

## Function Metadata

**Comment:**

bridge.cpp:201
DWARF DIE: 4ca68a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bb8
 * Qualified namespace: CBridge
 * Class / struct (namespace): CBridge
 * Signature: void FindBridgeEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* bridge.cpp:201
   DWARF DIE: 4ca68a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBridge::FindBridgeEntities(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bb8 | — |
| stmt_0 | StmtNode | return | 0x4a6bb8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bb8\n0x4a6bb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bb8 | 0x4a6bb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bb8\n0x4a6bbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bb8 | 0x4a6bbb | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871170` | — | — | INDIRECTION | No | Yes |
| `0x8b1f00` | — | — | DATA | No | Yes |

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

