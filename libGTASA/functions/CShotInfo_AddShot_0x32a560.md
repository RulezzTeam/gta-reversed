# Function: `AddShot`

> **Qualified Name:** `CShotInfo::AddShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a560` |
| **Signature** | `bool AddShot(CEntity * pEntShotOwner, eWeaponType eShotType, CVector vecInitialPosition, CVector vecTargetPosition)` |
| **Return Type** | `bool` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a560` .. `0x32a56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a560
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: bool AddShot(CEntity * pEntShotOwner, eWeaponType eShotType, CVector vecInitialPosition, CVector vecTargetPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddShot @ 0x800294 | CShotInfo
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
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: eWeaponType | eWeaponType
 */

bool CShotInfo::AddShot(CEntity *pEntShotOwner,eWeaponType eShotType,CVector vecInitialPosition,
                       CVector vecTargetPosition)

{
  bool bVar1;
  
  bVar1 = AddShot(pEntShotOwner,eShotType,vecInitialPosition,vecTargetPosition);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a56c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x800294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x32a56c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a56c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTargetPosition | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 42 | 31 |
| pEntShotOwner | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| eShotType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEntShotOwner | CEntity * | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| eShotType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a560 | — |
| stmt_0 | StmtNode | call | 0x32a56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x800294, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a56c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a56c | (register, 0x4000, 1) = (ram, 0x800294, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) | (register, 0x4000, 1) | (ram, 0x800294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a56c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a56c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a560\n0x32a56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a560 | 0x32a56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a560\n0x32a56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a560 | 0x32a56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEntShotOwner | CEntity * |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | eShotType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800294, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddShot["AddShot"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> AddShot
    AddShot_callee["AddShot"]
    AddShot -->|"call"| AddShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddShot` | `CShotInfo` | `0x800294` | `0x32a56c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x803b58` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CShotInfo::AddShot | CShotInfo | DATA | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

