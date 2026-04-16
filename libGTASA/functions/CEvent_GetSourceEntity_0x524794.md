# Function: `GetSourceEntity`

> **Qualified Name:** `CEvent::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524794` |
| **Signature** | `CEntity * GetSourceEntity(CEvent * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x524794` .. `0x52479b` |

## Function Metadata

**Comment:**

Events.h:83
DWARF DIE: 70f28f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524794
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: CEntity * GetSourceEntity(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* Events.h:83
   DWARF DIE: 70f28f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEvent * this) */

CEntity * __thiscall CEvent::GetSourceEntity(CEvent *this)

{
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524794` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x524798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEvent * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524794 | — |
| stmt_0 | StmtNode | assignment | 0x524794 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x524798 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524794 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x524798 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524794\n0x524798"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524794 | 0x524798 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524794\n0x52479b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524794 | 0x52479b | 2 |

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

**Incoming:** 55 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872f60` | — | — | INDIRECTION | No | Yes |
| `0x8ba3d0` | — | — | DATA | No | Yes |
| `0x92bf18` | — | — | DATA | No | Yes |
| `0x92cc00` | — | — | DATA | No | Yes |
| `0x92eb20` | — | — | DATA | No | Yes |
| `0x932658` | — | — | DATA | No | Yes |
| `0x932f38` | — | — | DATA | No | Yes |
| `0x932b88` | — | — | DATA | No | Yes |
| `0x932c28` | — | — | DATA | No | Yes |
| `0x932cc8` | — | — | DATA | No | Yes |
| `0x932d68` | — | — | DATA | No | Yes |
| `0x932ff0` | — | — | DATA | No | Yes |
| `0x933088` | — | — | DATA | No | Yes |
| `0x932e08` | — | — | DATA | No | Yes |
| `0x932ea0` | — | — | DATA | No | Yes |
| `0x933238` | — | — | DATA | No | Yes |
| `0x9332d0` | — | — | DATA | No | Yes |
| `0x936be0` | — | — | DATA | No | Yes |
| `0x938ed8` | — | — | DATA | No | Yes |
| `0x938e40` | — | — | DATA | No | Yes |
| `0x93a138` | — | — | DATA | No | Yes |
| `0x92cc98` | — | — | DATA | No | Yes |
| `0x92cdd8` | — | — | DATA | No | Yes |
| `0x92ce70` | — | — | DATA | No | Yes |
| `0x92cf08` | — | — | DATA | No | Yes |
| `0x92cfa0` | — | — | DATA | No | Yes |
| `0x92d178` | — | — | DATA | No | Yes |
| `0x92d2b0` | — | — | DATA | No | Yes |
| `0x92d3e8` | — | — | DATA | No | Yes |
| `0x92d488` | — | — | DATA | No | Yes |
| `0x92d5c8` | — | — | DATA | No | Yes |
| `0x92d700` | — | — | DATA | No | Yes |
| `0x92d798` | — | — | DATA | No | Yes |
| `0x92d8d0` | — | — | DATA | No | Yes |
| `0x92d968` | — | — | DATA | No | Yes |
| `0x92da00` | — | — | DATA | No | Yes |
| `0x92da98` | — | — | DATA | No | Yes |
| `0x92db38` | — | — | DATA | No | Yes |
| `0x92dc70` | — | — | DATA | No | Yes |
| `0x92dd10` | — | — | DATA | No | Yes |
| `0x92de48` | — | — | DATA | No | Yes |
| `0x92dee8` | — | — | DATA | No | Yes |
| `0x92df80` | — | — | DATA | No | Yes |
| `0x92e018` | — | — | DATA | No | Yes |
| `0x92e0b8` | — | — | DATA | No | Yes |
| `0x92e150` | — | — | DATA | No | Yes |
| `0x92e1e8` | — | — | DATA | No | Yes |
| `0x92e280` | — | — | DATA | No | Yes |
| `0x92e3b8` | — | — | DATA | No | Yes |
| `0x92e4f8` | — | — | DATA | No | Yes |
| `0x92e590` | — | — | DATA | No | Yes |
| `0x92e630` | — | — | DATA | No | Yes |
| `0x92e810` | — | — | DATA | No | Yes |
| `0x92ea88` | — | — | DATA | No | Yes |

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
