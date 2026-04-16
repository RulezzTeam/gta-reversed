# Function: `Save`

> **Qualified Name:** `CCranes::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790898` |
| **Signature** | `void Save(UInt8 * BufferPointer, UInt32 * BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x790898` .. `0x79089b` |

## Function Metadata

**Comment:**

cranes.cpp:1186
DWARF DIE: 1124e01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790898
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: void Save(UInt8 * BufferPointer, UInt32 * BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt8 * | UInt8
 * TYPE: UInt32 * | UInt32
 */

/* cranes.cpp:1186
   DWARF DIE: 1124e01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCranes::Save(UInt8 *BufferPointer,UInt32 *BufferSize)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BufferPointer | (register, 0x4000, 8) | ? | — | — | — | — |
| BufferSize | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BufferPointer | UInt8 * | 1 |
| BufferSize | UInt32 * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790898 | — |
| stmt_0 | StmtNode | return | 0x790898 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790898 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790898\n0x790898"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790898 | 0x790898 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790898\n0x79089b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790898 | 0x79089b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BufferPointer | UInt8 * |
| parameter | BufferSize | UInt32 * |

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
| `0x8850a0` | — | — | INDIRECTION | No | Yes |
| `0x904990` | — | — | DATA | No | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

