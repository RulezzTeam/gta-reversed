# Function: `~Fx_c`

> **Qualified Name:** `Fx_c::~Fx_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533aac` |
| **Signature** | `void ~Fx_c(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x533aac` .. `0x533ab3` |

## Function Metadata

**Comment:**

fx.cpp:224
DWARF DIE: 766e6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~Fx_c(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533aac
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void ~Fx_c(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:224
   DWARF DIE: 766e6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~Fx_c(Fx_c * this) */

void __thiscall Fx_c::~Fx_c(Fx_c *this)

{
  List_c::~List_c(&this->m_entityFxList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x533ab0` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x533ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533aac | — |
| stmt_0 | StmtNode | assignment | 0x533aac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_2 | StmtNode | call | 0x533ab0 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x533ab0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533aac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 1 | 0x533ab0 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x533ab0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533aac\n0x533ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533aac | 0x533ab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533aac\n0x533ab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533aac | 0x533ab3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _Fx_c["~Fx_c"]
    _List_c_callee["~List_c"]
    _Fx_c -->|"call"| _List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x533ab0` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951d48` | — | — | DATA | No | Yes |
| `0x873438` | — | — | INDIRECTION | No | Yes |
| `0x8bb7c0` | — | — | DATA | No | Yes |
| `0x333c58` | _GLOBAL__sub_I_fx.cpp | — | PARAM | No | Yes |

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

