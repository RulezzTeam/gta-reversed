# Function: `InternalFlushQueuedText`

> **Qualified Name:** `CHID::InternalFlushQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447368` |
| **Signature** | `void InternalFlushQueuedText(CHID * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x447368` .. `0x44736b` |

## Function Metadata

**Comment:**

HID.h:228
DWARF DIE: 288e41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InternalFlushQueuedText(CHID * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447368
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void InternalFlushQueuedText(CHID * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHID * | CHID
 */

/* HID.h:228
   DWARF DIE: 288e41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InternalFlushQueuedText(CHID * this) */

void __thiscall CHID::InternalFlushQueuedText(CHID *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHID * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447368 | — |
| stmt_0 | StmtNode | return | 0x447368 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447368 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447368\n0x447368"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447368 | 0x447368 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447368\n0x44736b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447368 | 0x44736b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e3d8` | — | — | INDIRECTION | No | Yes |
| `0x8a6150` | — | — | DATA | No | Yes |
| `0x9250c0` | — | — | DATA | No | Yes |
| `0x925178` | — | — | DATA | No | Yes |
| `0x925238` | — | — | DATA | No | Yes |
| `0x9252f8` | — | — | DATA | No | Yes |
| `0x9253b8` | — | — | DATA | No | Yes |
| `0x925478` | — | — | DATA | No | Yes |
| `0x925538` | — | — | DATA | No | Yes |
| `0x9255f8` | — | — | DATA | No | Yes |
| `0x9256b8` | — | — | DATA | No | Yes |
| `0x925778` | — | — | DATA | No | Yes |
| `0x925838` | — | — | DATA | No | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
