# Function: `BreakGlassPhysically`

> **Qualified Name:** `CGlass::BreakGlassPhysically`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b180` |
| **Signature** | `void BreakGlassPhysically(CVector Coors, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b180` .. `0x32b18f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b180
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void BreakGlassPhysically(CVector Coors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BreakGlassPhysically @ 0x7d2328 | CGlass
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CGlass::BreakGlassPhysically(CVector Coors,float Radius)

{
  BreakGlassPhysically(Coors,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b18c` | **CALL** | `` | `(ram, 0x7d2328, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x32b18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b180 | — |
| stmt_0 | StmtNode | call | 0x32b18c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d2328, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b18c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b18c | (ram, 0x7d2328, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x7d2328, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x32b18c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b180\n0x32b18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b180 | 0x32b18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b180\n0x32b18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b180 | 0x32b18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BreakGlassPhysically["BreakGlassPhysically"]
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> BreakGlassPhysically
    BreakGlassPhysically_callee["BreakGlassPhysically"]
    BreakGlassPhysically -->|"call"| BreakGlassPhysically_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` | `0x32b18c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6db318` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGlass::BreakGlassPhysically | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

