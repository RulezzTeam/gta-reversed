# Function: `Render`

> **Qualified Name:** `Fx_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533f54` |
| **Signature** | `void Render(Fx_c * this, RwCamera * camPtr, bool8 doHeatHaze)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x533f54` .. `0x533f5f` |

## Function Metadata

**Comment:**

fx.cpp:287
DWARF DIE: 767115
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Render(Fx_c * this, RwCamera * camPtr, bool8 doHeatHaze)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533f54
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void Render(Fx_c * this, RwCamera * camPtr, bool8 doHeatHaze)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x324cb0 | FxManager_c
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:287
   DWARF DIE: 767115
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Render(Fx_c * this, RwCamera * camPtr, bool8 doHeatHaze) */

void __thiscall Fx_c::Render(Fx_c *this,RwCamera *camPtr,bool8 doHeatHaze)

{
  FxManager_c::Render(&g_fxMan,camPtr,doHeatHaze);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533f5c` | **CALL** | `` | `(ram, 0x324cb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x533f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x533f5c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPtr | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| doHeatHaze | (register, 0x4010, 1) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPtr | RwCamera * | 1 |
| doHeatHaze | typedef bool8 uchar | 1 |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533f54 | — |
| stmt_0 | StmtNode | call | 0x533f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x324cb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x533f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533f5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533f5c | (ram, 0x324cb0, 8)((unique, 0x10000009, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x324cb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x533f5c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x533f5c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f54\n0x533f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533f54 | 0x533f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f54\n0x533f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533f54 | 0x533f5f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPtr | RwCamera * |
| parameter | doHeatHaze | typedef bool8 uchar |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324cb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `Fx_c` | `0x323ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `FxManager_c` | `0x324cb0` | `0x533f5c` | No | Yes | Render |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f00` | — | — | DATA | No | Yes |
| `0x323cac` | Fx_c::Render | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873478` | — | — | INDIRECTION | No | Yes |
| `0x8bb8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | Fx_c::Render | Fx_c | DATA | Yes | Yes |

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

