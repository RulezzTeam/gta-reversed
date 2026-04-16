# Function: `~CAEAudioEntity`

> **Qualified Name:** `CAEAudioEntity::~CAEAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2fa4` |
| **Signature** | `void ~CAEAudioEntity(CAEAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEntity` |
| **Class** | `CAEAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f2fa4` .. `0x7f2fb7` |

## Function Metadata

**Comment:**

AEAudioEntity.h:72
DWARF DIE: 12b5be2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAEAudioEntity(CAEAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2fa4
 * Qualified namespace: CAEAudioEntity
 * Class / struct (namespace): CAEAudioEntity
 * Signature: void ~CAEAudioEntity(CAEAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 */

/* AEAudioEntity.h:72
   DWARF DIE: 12b5be2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAEAudioEntity(CAEAudioEntity * this) */

void __thiscall CAEAudioEntity::~CAEAudioEntity(CAEAudioEntity *this)

{
  this->_vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&this->ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8)` | Store value to memory address |
| 1 | `0x7f2fb0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f2fb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f2fb0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f2fb0` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 5 | `0x7f2fb4` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7f2fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2fa4 | — |
| stmt_0 | StmtNode | store | 0x7f2fb0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f2fb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2fb0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f2fb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f2fb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7f2fb4 | 5 |
| expr_11 | ExprNode | None (ram, 0x326db0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f2fb4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2fb0 | *((unique, 0x10000019, 8)) = (unique, 0x10000021, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | exact |
| 1 | 0x7f2fb0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 2 | 0x7f2fb0 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7f2fb0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f2fb0 | (unique, 0x10000021, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8) | inferred |
| 5 | 0x7f2fb4 | (ram, 0x326db0, 8)((register, 0x4000, 8)) |  | (ram, 0x326db0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7f2fb4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2fa4\n0x7f2fb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2fa4 | 0x7f2fb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2fa4\n0x7f2fb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2fa4 | 0x7f2fb7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEAudioEntity["~CAEAudioEntity"]
    _CAESound_callee["~CAESound"]
    _CAEAudioEntity -->|"call"| _CAESound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAESound` | `CAESound` | `0x326db0` | `0x7f2fb4` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950590` | — | — | DATA | No | Yes |
| `0x887028` | — | — | INDIRECTION | No | Yes |
| `0x90d538` | — | — | DATA | No | Yes |
| `0x339d2c` | _GLOBAL__sub_I_weather.cpp | — | PARAM | No | Yes |
| `0x339da4` | _GLOBAL__sub_I_Explosion.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAEAudioEntity::~CAEAudioEntity | CAEAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEAudioEntity`

```mermaid
classDiagram
    class CAEAudioEntity {
        _func_int * * _vptr$CAEAudioEntity
        CEntity * m_pGameEntity
        CAESound ScratchSound
        virtual UpdateParameters()
        ~CAEAudioEntity()
        virtual 0x0()
        virtual UpdateParameters()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f580`
