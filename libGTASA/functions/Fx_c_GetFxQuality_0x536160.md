# Function: `GetFxQuality`

> **Qualified Name:** `Fx_c::GetFxQuality`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536160` |
| **Signature** | `FxQuality_e GetFxQuality(Fx_c * this)` |
| **Return Type** | `FxQuality_e` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x536160` .. `0x536167` |

## Function Metadata

**Comment:**

fx.cpp:1553
DWARF DIE: 769744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: FxQuality_e GetFxQuality(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536160
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: FxQuality_e GetFxQuality(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:1553
   DWARF DIE: 769744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: FxQuality_e GetFxQuality(Fx_c * this) */

FxQuality_e __thiscall Fx_c::GetFxQuality(Fx_c *this)

{
  return this->m_fxQuality;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x536160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536164` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x536164` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536160 | — |
| stmt_0 | StmtNode | load | 0x536160 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536160 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_4 | StmtNode | return | 0x536164 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x536164 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x536160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 2 | 0x536164 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x536164 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536160\n0x536164"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536160 | 0x536164 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536160\n0x536167"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536160 | 0x536167 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFxQuality["GetFxQuality"]
    GetFxQuality_caller["GetFxQuality"]
    GetFxQuality_caller --> GetFxQuality
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFxQuality` | `Fx_c` | `0x31c770` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f468` | — | — | DATA | No | Yes |
| `0x31c77c` | Fx_c::GetFxQuality | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734f0` | — | — | INDIRECTION | No | Yes |
| `0x8bbbe0` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

