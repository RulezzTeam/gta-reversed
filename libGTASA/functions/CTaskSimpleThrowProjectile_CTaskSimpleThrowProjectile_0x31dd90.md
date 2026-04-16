# Function: `CTaskSimpleThrowProjectile`

> **Qualified Name:** `CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dd90` |
| **Signature** | `void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this, CEntity * pTargetEntity, CVector vecTargetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dd90` .. `0x31dd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dd90
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this, CEntity * pTargetEntity, CVector vecTargetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleThrowProjectile @ 0x6e0e48 | CTaskSimpleThrowProjectile
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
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

void __thiscall
CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile
          (CTaskSimpleThrowProjectile *this,CEntity *pTargetEntity,CVector vecTargetPos)

{
  CTaskSimpleThrowProjectile(this,pTargetEntity,vecTargetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dd9c` | **CALL** | `` | `(ram, 0x6e0e48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x31dd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecTargetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |
| vecTargetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dd90 | — |
| stmt_0 | StmtNode | call | 0x31dd9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e0e48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x31dd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dd9c | (ram, 0x6e0e48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x6e0e48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31dd9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd90\n0x31dd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dd90 | 0x31dd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd90\n0x31dd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dd90 | 0x31dd9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |
| parameter | vecTargetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTargetEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e0e48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleThrowProjectile["CTaskSimpleThrowProjectile"]
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CTaskSimpleThrowProjectile
    CTaskSimpleThrowProjectile_callee["CTaskSimpleThrowProjectile"]
    CTaskSimpleThrowProjectile -->|"call"| CTaskSimpleThrowProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0e48` | `0x31dd9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7544ac` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | DATA | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
