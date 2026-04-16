# Function: `WasGlassHitByBullet`

> **Qualified Name:** `CGlass::WasGlassHitByBullet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324190` |
| **Signature** | `void WasGlassHitByBullet(CEntity * pEntity, CVector CoorsOfImpact)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324190` .. `0x32419f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324190
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WasGlassHitByBullet(CEntity * pEntity, CVector CoorsOfImpact)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WasGlassHitByBullet @ 0x7d188c | CGlass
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
 * TYPE: CEntity * | CEntity
 */

void CGlass::WasGlassHitByBullet(CEntity *pEntity,CVector CoorsOfImpact)

{
  WasGlassHitByBullet(pEntity,CoorsOfImpact);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32419c` | **CALL** | `` | `(ram, 0x7d188c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x32419c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CoorsOfImpact | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsOfImpact | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324190 | — |
| stmt_0 | StmtNode | call | 0x32419c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d188c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x32419c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32419c | (ram, 0x7d188c, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7d188c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x32419c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324190\n0x32419c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324190 | 0x32419c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324190\n0x32419f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324190 | 0x32419f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsOfImpact | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d188c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WasGlassHitByBullet["WasGlassHitByBullet"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> WasGlassHitByBullet
    Update_caller["Update"]
    Update_caller --> WasGlassHitByBullet
    WasGlassHitByBullet_callee["WasGlassHitByBullet"]
    WasGlassHitByBullet -->|"call"| WasGlassHitByBullet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WasGlassHitByBullet` | `CGlass` | `0x7d188c` | `0x32419c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fcd4c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805fcc` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGlass::WasGlassHitByBullet | CGlass | DATA | Yes | Yes |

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

