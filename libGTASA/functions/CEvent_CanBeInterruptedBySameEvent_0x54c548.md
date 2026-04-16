# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEvent::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c548` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEvent * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c548` .. `0x54c54f` |

## Function Metadata

**Comment:**

Events.h:100
DWARF DIE: 7c172c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c548
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool CanBeInterruptedBySameEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* Events.h:100
   DWARF DIE: 7c172c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEvent * this) */

bool __thiscall CEvent::CanBeInterruptedBySameEvent(CEvent *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c54c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54c54c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c548 | — |
| stmt_0 | StmtNode | return | 0x54c54c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c54c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c54c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54c54c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c548\n0x54c54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c548 | 0x54c54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c548\n0x54c54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c548 | 0x54c54f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874a18` | — | — | INDIRECTION | No | Yes |
| `0x8c0bb0` | — | — | DATA | No | Yes |
| `0x92cc28` | — | — | DATA | No | Yes |
| `0x92eb48` | — | — | DATA | No | Yes |
| `0x932680` | — | — | DATA | No | Yes |
| `0x932718` | — | — | DATA | No | Yes |
| `0x932f60` | — | — | DATA | No | Yes |
| `0x932bb0` | — | — | DATA | No | Yes |
| `0x932c50` | — | — | DATA | No | Yes |
| `0x932cf0` | — | — | DATA | No | Yes |
| `0x932d90` | — | — | DATA | No | Yes |
| `0x9330b0` | — | — | DATA | No | Yes |
| `0x932e30` | — | — | DATA | No | Yes |
| `0x932ec8` | — | — | DATA | No | Yes |
| `0x933390` | — | — | DATA | No | Yes |
| `0x933260` | — | — | DATA | No | Yes |
| `0x9332f8` | — | — | DATA | No | Yes |
| `0x933018` | — | — | DATA | No | Yes |
| `0x9343e8` | — | — | DATA | No | Yes |
| `0x936c08` | — | — | DATA | No | Yes |
| `0x938f00` | — | — | DATA | No | Yes |
| `0x938e68` | — | — | DATA | No | Yes |
| `0x93a160` | — | — | DATA | No | Yes |
| `0x93be20` | — | — | DATA | No | Yes |
| `0x92ccc0` | — | — | DATA | No | Yes |
| `0x92ce00` | — | — | DATA | No | Yes |
| `0x92ce98` | — | — | DATA | No | Yes |
| `0x92cf30` | — | — | DATA | No | Yes |
| `0x92d060` | — | — | DATA | No | Yes |
| `0x92d1a0` | — | — | DATA | No | Yes |
| `0x92d238` | — | — | DATA | No | Yes |
| `0x92d2d8` | — | — | DATA | No | Yes |
| `0x92d370` | — | — | DATA | No | Yes |
| `0x92d410` | — | — | DATA | No | Yes |
| `0x92d4b0` | — | — | DATA | No | Yes |
| `0x92d550` | — | — | DATA | No | Yes |
| `0x92d5f0` | — | — | DATA | No | Yes |
| `0x92d688` | — | — | DATA | No | Yes |
| `0x92d728` | — | — | DATA | No | Yes |
| `0x92d7c0` | — | — | DATA | No | Yes |
| `0x92d858` | — | — | DATA | No | Yes |
| `0x92d8f8` | — | — | DATA | No | Yes |
| `0x92d990` | — | — | DATA | No | Yes |
| `0x92da28` | — | — | DATA | No | Yes |
| `0x92dac0` | — | — | DATA | No | Yes |
| `0x92db60` | — | — | DATA | No | Yes |
| `0x92dc98` | — | — | DATA | No | Yes |
| `0x92dd38` | — | — | DATA | No | Yes |
| `0x92ddd0` | — | — | DATA | No | Yes |
| `0x92de70` | — | — | DATA | No | Yes |
| `0x92df10` | — | — | DATA | No | Yes |
| `0x92dfa8` | — | — | DATA | No | Yes |
| `0x92e040` | — | — | DATA | No | Yes |
| `0x92e0e0` | — | — | DATA | No | Yes |
| `0x92e178` | — | — | DATA | No | Yes |
| `0x92e2a8` | — | — | DATA | No | Yes |
| `0x92e340` | — | — | DATA | No | Yes |
| `0x92e3e0` | — | — | DATA | No | Yes |
| `0x92e480` | — | — | DATA | No | Yes |
| `0x92e520` | — | — | DATA | No | Yes |
| `0x92e5b8` | — | — | DATA | No | Yes |
| `0x92e658` | — | — | DATA | No | Yes |
| `0x92e798` | — | — | DATA | No | Yes |
| `0x92e838` | — | — | DATA | No | Yes |
| `0x92e8d0` | — | — | DATA | No | Yes |
| `0x92e970` | — | — | DATA | No | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
