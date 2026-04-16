# Function: `WindowRespondsToCollision`

> **Qualified Name:** `CGlass::WindowRespondsToCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e380` |
| **Signature** | `void WindowRespondsToCollision(CEntity * pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e380` .. `0x32e38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e380
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WindowRespondsToCollision(CEntity * pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WindowRespondsToCollision @ 0x7d14f4 | CGlass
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
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

void CGlass::WindowRespondsToCollision
               (CEntity *pEntity,float ImpulsMagnitude,CVector OtherGuysSpeed,CVector CollisionCoors
               ,bool bExplosion)

{
  WindowRespondsToCollision(pEntity,ImpulsMagnitude,OtherGuysSpeed,CollisionCoors,bExplosion);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e38c` | **CALL** | `` | `(ram, 0x7d14f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (VA...` | Direct function call |
| 1 | `0x32e38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OtherGuysSpeed | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| ImpulsMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bExplosion | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| CollisionCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OtherGuysSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ImpulsMagnitude | float | 1 |
| bExplosion | bool | 1 |
| CollisionCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e380 | — |
| stmt_0 | StmtNode | call | 0x32e38c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d14f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32e38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e38c | (ram, 0x7d14f4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (register, 0x4008, 1)) |  | (ram, 0x7d14f4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32e38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e380\n0x32e38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e380 | 0x32e38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e380\n0x32e38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e380 | 0x32e38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OtherGuysSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ImpulsMagnitude | float |
| parameter | bExplosion | bool |
| parameter | CollisionCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d14f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WindowRespondsToCollision["WindowRespondsToCollision"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> WindowRespondsToCollision
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> WindowRespondsToCollision
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> WindowRespondsToCollision
    WindowRespondsToCollision_callee["WindowRespondsToCollision"]
    WindowRespondsToCollision -->|"call"| WindowRespondsToCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` | `0x32e38c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5f98` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c3c` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7ef8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbb38` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGlass::WindowRespondsToCollision | CGlass | DATA | Yes | Yes |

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

