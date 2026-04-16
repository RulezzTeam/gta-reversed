# Function: `InternalRemoveQueuedText`

> **Qualified Name:** `CHID::InternalRemoveQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44736c` |
| **Signature** | `void InternalRemoveQueuedText(CHID * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x44736c` .. `0x44736f` |

## Function Metadata

**Comment:**

HID.h:229
DWARF DIE: 288e64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InternalRemoveQueuedText(CHID * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44736c
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void InternalRemoveQueuedText(CHID * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHID * | CHID
 */

/* HID.h:229
   DWARF DIE: 288e64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InternalRemoveQueuedText(CHID * this) */

void __thiscall CHID::InternalRemoveQueuedText(CHID *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44736c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x44736c | — |
| stmt_0 | StmtNode | return | 0x44736c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44736c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44736c\n0x44736c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44736c | 0x44736c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44736c\n0x44736f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44736c | 0x44736f | 1 |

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
| `0x86e3e0` | — | — | INDIRECTION | No | Yes |
| `0x8a6168` | — | — | DATA | No | Yes |
| `0x9250c8` | — | — | DATA | No | Yes |
| `0x925180` | — | — | DATA | No | Yes |
| `0x925240` | — | — | DATA | No | Yes |
| `0x925300` | — | — | DATA | No | Yes |
| `0x9253c0` | — | — | DATA | No | Yes |
| `0x925480` | — | — | DATA | No | Yes |
| `0x925540` | — | — | DATA | No | Yes |
| `0x925600` | — | — | DATA | No | Yes |
| `0x9256c0` | — | — | DATA | No | Yes |
| `0x925780` | — | — | DATA | No | Yes |
| `0x925840` | — | — | DATA | No | Yes |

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
