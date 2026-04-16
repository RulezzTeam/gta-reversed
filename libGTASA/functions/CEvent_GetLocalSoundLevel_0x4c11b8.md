# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEvent::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c11b8` |
| **Signature** | `float GetLocalSoundLevel(CEvent * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c11b8` .. `0x4c11bf` |

## Function Metadata

**Comment:**

events.h:85
DWARF DIE: 504765
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c11b8
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: float GetLocalSoundLevel(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* events.h:85
   DWARF DIE: 504765
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEvent * this) */

float __thiscall CEvent::GetLocalSoundLevel(CEvent *this)

{
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c11bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c11b8 | — |
| stmt_0 | StmtNode | assignment | 0x4c11b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4c11bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4c11bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11b8\n0x4c11bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c11b8 | 0x4c11bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11b8\n0x4c11bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c11b8 | 0x4c11bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871668` | — | — | INDIRECTION | No | Yes |
| `0x8b3868` | — | — | DATA | No | Yes |
| `0x92b7d0` | — | — | DATA | No | Yes |
| `0x92bf28` | — | — | DATA | No | Yes |
| `0x92cc10` | — | — | DATA | No | Yes |
| `0x92eb30` | — | — | DATA | No | Yes |
| `0x932668` | — | — | DATA | No | Yes |
| `0x932700` | — | — | DATA | No | Yes |
| `0x932f48` | — | — | DATA | No | Yes |
| `0x932a58` | — | — | DATA | No | Yes |
| `0x9329b8` | — | — | DATA | No | Yes |
| `0x932918` | — | — | DATA | No | Yes |
| `0x932af8` | — | — | DATA | No | Yes |
| `0x932b98` | — | — | DATA | No | Yes |
| `0x932c38` | — | — | DATA | No | Yes |
| `0x932cd8` | — | — | DATA | No | Yes |
| `0x932d78` | — | — | DATA | No | Yes |
| `0x933098` | — | — | DATA | No | Yes |
| `0x932eb0` | — | — | DATA | No | Yes |
| `0x933378` | — | — | DATA | No | Yes |
| `0x933248` | — | — | DATA | No | Yes |
| `0x9332e0` | — | — | DATA | No | Yes |
| `0x933000` | — | — | DATA | No | Yes |
| `0x936bf0` | — | — | DATA | No | Yes |
| `0x938ee8` | — | — | DATA | No | Yes |
| `0x938e50` | — | — | DATA | No | Yes |
| `0x93a148` | — | — | DATA | No | Yes |
| `0x92cca8` | — | — | DATA | No | Yes |
| `0x92cde8` | — | — | DATA | No | Yes |
| `0x92ce80` | — | — | DATA | No | Yes |
| `0x92cf18` | — | — | DATA | No | Yes |
| `0x92cfb0` | — | — | DATA | No | Yes |
| `0x92d188` | — | — | DATA | No | Yes |
| `0x92d3f8` | — | — | DATA | No | Yes |
| `0x92d498` | — | — | DATA | No | Yes |
| `0x92d538` | — | — | DATA | No | Yes |
| `0x92d710` | — | — | DATA | No | Yes |
| `0x92d7a8` | — | — | DATA | No | Yes |
| `0x92d840` | — | — | DATA | No | Yes |
| `0x92d8e0` | — | — | DATA | No | Yes |
| `0x92d978` | — | — | DATA | No | Yes |
| `0x92da10` | — | — | DATA | No | Yes |
| `0x92daa8` | — | — | DATA | No | Yes |
| `0x92db48` | — | — | DATA | No | Yes |
| `0x92dbe0` | — | — | DATA | No | Yes |
| `0x92dc80` | — | — | DATA | No | Yes |
| `0x92ddb8` | — | — | DATA | No | Yes |
| `0x92de58` | — | — | DATA | No | Yes |
| `0x92def8` | — | — | DATA | No | Yes |
| `0x92df90` | — | — | DATA | No | Yes |
| `0x92e160` | — | — | DATA | No | Yes |
| `0x92e1f8` | — | — | DATA | No | Yes |
| `0x92e290` | — | — | DATA | No | Yes |
| `0x92e3c8` | — | — | DATA | No | Yes |
| `0x92e508` | — | — | DATA | No | Yes |
| `0x92e5a0` | — | — | DATA | No | Yes |
| `0x92e640` | — | — | DATA | No | Yes |
| `0x92e780` | — | — | DATA | No | Yes |
| `0x92e820` | — | — | DATA | No | Yes |
| `0x92e8b8` | — | — | DATA | No | Yes |
| `0x92e958` | — | — | DATA | No | Yes |
| `0x92e9f8` | — | — | DATA | No | Yes |
| `0x92ea98` | — | — | DATA | No | Yes |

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
