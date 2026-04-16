# Function: `CTaskSimpleUseGun`

> **Qualified Name:** `CTaskSimpleUseGun::CTaskSimpleUseGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e650` |
| **Signature** | `void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e650` .. `0x31e65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e650
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleUseGun @ 0x6dd83c | CTaskSimpleUseGun
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef int8 char | typedef int8 char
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

void __thiscall
CTaskSimpleUseGun::CTaskSimpleUseGun
          (CTaskSimpleUseGun *this,CEntity *pTargetEntity,CVector vecTarget,int8 nCommand,
          int16 nBurstLength,bool8 bAimImmediate)

{
  CTaskSimpleUseGun(this,pTargetEntity,vecTarget,nCommand,nBurstLength,bAimImmediate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e65c` | **CALL** | `` | `(ram, 0x6dd83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x31e65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nCommand | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| vecTarget | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bAimImmediate | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nBurstLength | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleUseGun * | 1 |
| nCommand | typedef int8 char | 1 |
| vecTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bAimImmediate | typedef bool8 uchar | 1 |
| nBurstLength | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e650 | — |
| stmt_0 | StmtNode | call | 0x31e65c | 0 |
| expr_1 | ExprNode | None (ram, 0x6dd83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x31e65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e65c | (ram, 0x6dd83c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (register, 0x4010, 1), (register, 0x4018, 2), (register, 0x4020, 1)) |  | (ram, 0x6dd83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e65c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e650\n0x31e65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e650 | 0x31e65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e650\n0x31e65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e650 | 0x31e65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleUseGun * |
| parameter | nCommand | typedef int8 char |
| parameter | vecTarget | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bAimImmediate | typedef bool8 uchar |
| parameter | nBurstLength | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dd83c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleUseGun["CTaskSimpleUseGun"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleUseGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleUseGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleUseGun
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleUseGun
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleUseGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleUseGun
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CTaskSimpleUseGun
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    CTaskSimpleUseGun -->|"call"| CTaskSimpleUseGun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntityAiming` | `0x763d14` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd83c` | `0x31e65c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ac9c` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727338` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733214` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733494` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e078` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753f74` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763eac` | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75455c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7547ec` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | DATA | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
