# Function: `Render`

> **Qualified Name:** `CPlayerCrossHair::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cf30` |
| **Signature** | `void Render(CPlayerCrossHair * this, Int32 PlayerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerCrossHair` |
| **Class** | `CPlayerCrossHair` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cf30` .. `0x32cf3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cf30
 * Qualified namespace: CPlayerCrossHair
 * Class / struct (namespace): CPlayerCrossHair
 * Signature: void Render(CPlayerCrossHair * this, Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x5f0cbc | CPlayerCrossHair
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerCrossHair * | CPlayerCrossHair
 */

void __thiscall CPlayerCrossHair::Render(CPlayerCrossHair *this,Int32 PlayerIndex)

{
  Render(this,PlayerIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf3c` | **CALL** | `` | `(ram, 0x5f0cbc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32cf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayerIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |
| this | CPlayerCrossHair * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf30 | — |
| stmt_0 | StmtNode | call | 0x32cf3c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f0cbc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32cf3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf3c | (ram, 0x5f0cbc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5f0cbc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32cf3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf30\n0x32cf3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf30 | 0x32cf3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf30\n0x32cf3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cf30 | 0x32cf3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |
| parameter | this | CPlayerCrossHair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0cbc, 8) |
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
| `Render` | `CWeaponEffects` | `0x808df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CPlayerCrossHair` | `0x5f0cbc` | `0x32cf3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809b64` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809b70` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | Yes | Yes |

## Class Context: `CPlayerCrossHair`

```mermaid
classDiagram
    class CPlayerCrossHair {
        bool bActivated
        float TargetX
        float TargetY
        Render()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

