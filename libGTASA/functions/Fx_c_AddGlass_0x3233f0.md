# Function: `AddGlass`

> **Qualified Name:** `Fx_c::AddGlass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3233f0` |
| **Signature** | `void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3233f0` .. `0x3233ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3233f0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddGlass @ 0x535094 | Fx_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
 * TYPE: float | float
 * TYPE: RwRGBA * | RwRGBA
 */

void __thiscall Fx_c::AddGlass(Fx_c *this,CVector *pos,RwRGBA *col,float sizeScale,int32 num)

{
  AddGlass(this,pos,col,sizeScale,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3233fc` | **CALL** | `` | `(ram, 0x535094, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3233fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sizeScale | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| col | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |
| sizeScale | float | 1 |
| col | RwRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3233f0 | — |
| stmt_0 | StmtNode | call | 0x3233fc | 0 |
| expr_1 | ExprNode | None (ram, 0x535094, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3233fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3233fc | (ram, 0x535094, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x535094, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3233fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233f0\n0x3233fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3233f0 | 0x3233fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233f0\n0x3233ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3233f0 | 0x3233ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |
| parameter | sizeScale | float |
| parameter | col | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535094, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGlass["AddGlass"]
    Update_caller["Update"]
    Update_caller --> AddGlass
    AddGlass_callee["AddGlass"]
    AddGlass -->|"call"| AddGlass_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CFallingGlassPane` | `0x7d036c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddGlass` | `Fx_c` | `0x535094` | `0x3233fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0518` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d053c` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0560` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0584` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | Fx_c::AddGlass | Fx_c | DATA | Yes | Yes |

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

