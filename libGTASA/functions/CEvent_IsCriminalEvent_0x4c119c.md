# Function: `IsCriminalEvent`

> **Qualified Name:** `CEvent::IsCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c119c` |
| **Signature** | `bool IsCriminalEvent(CEvent * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c119c` .. `0x4c11a3` |

## Function Metadata

**Comment:**

events.h:80
DWARF DIE: 5046c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsCriminalEvent(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c119c
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool IsCriminalEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* events.h:80
   DWARF DIE: 5046c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsCriminalEvent(CEvent * this) */

bool __thiscall CEvent::IsCriminalEvent(CEvent *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4c11a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4c119c | — |
| stmt_0 | StmtNode | return | 0x4c11a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c11a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4c11a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c119c\n0x4c11a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c119c | 0x4c11a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c119c\n0x4c11a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c119c | 0x4c11a3 | 2 |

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

**Incoming:** 73 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871648` | — | — | INDIRECTION | No | Yes |
| `0x8b3808` | — | — | DATA | No | Yes |
| `0x92b7a8` | — | — | DATA | No | Yes |
| `0x92bf00` | — | — | DATA | No | Yes |
| `0x92cbe8` | — | — | DATA | No | Yes |
| `0x92eb08` | — | — | DATA | No | Yes |
| `0x932268` | — | — | DATA | No | Yes |
| `0x932640` | — | — | DATA | No | Yes |
| `0x9326d8` | — | — | DATA | No | Yes |
| `0x932f20` | — | — | DATA | No | Yes |
| `0x932a30` | — | — | DATA | No | Yes |
| `0x932990` | — | — | DATA | No | Yes |
| `0x9328f0` | — | — | DATA | No | Yes |
| `0x932ad0` | — | — | DATA | No | Yes |
| `0x932b70` | — | — | DATA | No | Yes |
| `0x932c10` | — | — | DATA | No | Yes |
| `0x932cb0` | — | — | DATA | No | Yes |
| `0x932d50` | — | — | DATA | No | Yes |
| `0x932fd8` | — | — | DATA | No | Yes |
| `0x933070` | — | — | DATA | No | Yes |
| `0x932df0` | — | — | DATA | No | Yes |
| `0x932e88` | — | — | DATA | No | Yes |
| `0x933350` | — | — | DATA | No | Yes |
| `0x933220` | — | — | DATA | No | Yes |
| `0x9332b8` | — | — | DATA | No | Yes |
| `0x936bc8` | — | — | DATA | No | Yes |
| `0x938ec0` | — | — | DATA | No | Yes |
| `0x938e28` | — | — | DATA | No | Yes |
| `0x93a120` | — | — | DATA | No | Yes |
| `0x92cc80` | — | — | DATA | No | Yes |
| `0x92cdc0` | — | — | DATA | No | Yes |
| `0x92ce58` | — | — | DATA | No | Yes |
| `0x92cef0` | — | — | DATA | No | Yes |
| `0x92cf88` | — | — | DATA | No | Yes |
| `0x92d020` | — | — | DATA | No | Yes |
| `0x92d160` | — | — | DATA | No | Yes |
| `0x92d1f8` | — | — | DATA | No | Yes |
| `0x92d298` | — | — | DATA | No | Yes |
| `0x92d330` | — | — | DATA | No | Yes |
| `0x92d3d0` | — | — | DATA | No | Yes |
| `0x92d470` | — | — | DATA | No | Yes |
| `0x92d510` | — | — | DATA | No | Yes |
| `0x92d648` | — | — | DATA | No | Yes |
| `0x92d6e8` | — | — | DATA | No | Yes |
| `0x92d780` | — | — | DATA | No | Yes |
| `0x92d818` | — | — | DATA | No | Yes |
| `0x92d8b8` | — | — | DATA | No | Yes |
| `0x92d950` | — | — | DATA | No | Yes |
| `0x92d9e8` | — | — | DATA | No | Yes |
| `0x92da80` | — | — | DATA | No | Yes |
| `0x92db20` | — | — | DATA | No | Yes |
| `0x92dbb8` | — | — | DATA | No | Yes |
| `0x92dc58` | — | — | DATA | No | Yes |
| `0x92de30` | — | — | DATA | No | Yes |
| `0x92ded0` | — | — | DATA | No | Yes |
| `0x92df68` | — | — | DATA | No | Yes |
| `0x92e000` | — | — | DATA | No | Yes |
| `0x92e0a0` | — | — | DATA | No | Yes |
| `0x92e138` | — | — | DATA | No | Yes |
| `0x92e1d0` | — | — | DATA | No | Yes |
| `0x92e268` | — | — | DATA | No | Yes |
| `0x92e3a0` | — | — | DATA | No | Yes |
| `0x92e440` | — | — | DATA | No | Yes |
| `0x92e4e0` | — | — | DATA | No | Yes |
| `0x92e578` | — | — | DATA | No | Yes |
| `0x92e618` | — | — | DATA | No | Yes |
| `0x92e758` | — | — | DATA | No | Yes |
| `0x92e7f8` | — | — | DATA | No | Yes |
| `0x92e890` | — | — | DATA | No | Yes |
| `0x92e930` | — | — | DATA | No | Yes |
| `0x92e9d0` | — | — | DATA | No | Yes |
| `0x92ea70` | — | — | DATA | No | Yes |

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
