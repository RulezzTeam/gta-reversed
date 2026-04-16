# Function: `~CEvent`

> **Qualified Name:** `CEvent::~CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c380` |
| **Signature** | `void ~CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x54c380` .. `0x54c383` |

## Function Metadata

**Comment:**

Events.cpp:63
DWARF DIE: 7c1ba8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEvent(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c380
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void ~CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* Events.cpp:63
   DWARF DIE: 7c1ba8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEvent(CEvent * this) */

void __thiscall CEvent::~CEvent(CEvent *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEvent * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c380 | — |
| stmt_0 | StmtNode | return | 0x54c380 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c380 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c380\n0x54c380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c380 | 0x54c380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c380\n0x54c383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c380 | 0x54c383 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEvent["~CEvent"]
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
    _CEvent_caller["~CEvent"]
    _CEvent_caller --> _CEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEvent` | `CEvent` | `0x3278d0` |
| `~CEvent` | `CEvent` | `0x31e180` |
| `~CEvent` | `CEvent` | `0x31d840` |
| `~CEvent` | `CEvent` | `0x32cfd0` |
| `~CEvent` | `CEvent` | `0x31fb30` |
| `~CEvent` | `CEvent` | `0x320800` |
| `~CEvent` | `CEvent` | `0x319c30` |
| `~CEvent` | `CEvent` | `0x32e410` |
| `~CEvent` | `CEvent` | `0x32dfd0` |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dec8` | — | — | DATA | No | Yes |
| `0x93fcd0` | — | — | DATA | No | Yes |
| `0x940170` | — | — | DATA | No | Yes |
| `0x940e48` | — | — | DATA | No | Yes |
| `0x9414b0` | — | — | DATA | No | Yes |
| `0x944d18` | — | — | DATA | No | Yes |
| `0x947898` | — | — | DATA | No | Yes |
| `0x948098` | — | — | DATA | No | Yes |
| `0x9482b8` | — | — | DATA | No | Yes |
| `0x319c3c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x31d84c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x31e18c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x31fb3c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x32080c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x3278dc` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x32cfdc` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x32dfdc` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x32e41c` | CEvent::~CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x8749e0` | — | — | INDIRECTION | No | Yes |
| `0x8c0d40` | — | — | DATA | No | Yes |
| `0x92cba8` | — | — | DATA | No | Yes |
| `0x92eac8` | — | — | DATA | No | Yes |
| `0x932b30` | — | — | DATA | No | Yes |
| `0x932bd0` | — | — | DATA | No | Yes |
| `0x932c70` | — | — | DATA | No | Yes |
| `0x932d10` | — | — | DATA | No | Yes |
| `0x932db0` | — | — | DATA | No | Yes |
| `0x932e48` | — | — | DATA | No | Yes |
| `0x936b88` | — | — | DATA | No | Yes |
| `0x93a0e0` | — | — | DATA | No | Yes |
| `0x92cc40` | — | — | DATA | No | Yes |
| `0x92d120` | — | — | DATA | No | Yes |
| `0x92d6a8` | — | — | DATA | No | Yes |
| `0x92de90` | — | — | DATA | No | Yes |
| `0x92e060` | — | — | DATA | No | Yes |
| `0x92e0f8` | — | — | DATA | No | Yes |
| `0x92e360` | — | — | DATA | No | Yes |
| `0x92e538` | — | — | DATA | No | Yes |
| `0x92e5d8` | — | — | DATA | No | Yes |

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
