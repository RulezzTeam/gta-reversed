# Function: `CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad70` |
| **Signature** | `void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad70` .. `0x31ad7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad70
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHoldEntity @ 0x75e7fc | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVector * | CVector
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
          (CTaskSimpleHoldEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,char *pAnimName,char *pAnimGroupName,int32 nFlags)

{
  CTaskSimpleHoldEntity
            (this,pEntity,pVecOffset,nBone,nOrientateFlags,pAnimName,pAnimGroupName,nFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad7c` | **CALL** | `` | `(ram, 0x75e7fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ad7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nBone | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimName | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nFlags | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pAnimGroupName | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |
| pEntity | CEntity * | 1 |
| nBone | typedef uint8 uchar | 1 |
| pVecOffset | CVector * | 1 |
| pAnimName | char * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| nFlags | typedef int32 sdword | 1 |
| pAnimGroupName | char * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ad70 | — |
| stmt_0 | StmtNode | call | 0x31ad7c | 0 |
| expr_1 | ExprNode | None (ram, 0x75e7fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ad7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad7c | (ram, 0x75e7fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x75e7fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ad7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad70\n0x31ad7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad70 | 0x31ad7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad70\n0x31ad7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad70 | 0x31ad7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | pEntity | CEntity * |
| parameter | nBone | typedef uint8 uchar |
| parameter | pVecOffset | CVector * |
| parameter | pAnimName | char * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | nFlags | typedef int32 sdword |
| parameter | pAnimGroupName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e7fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHoldEntity["CTaskSimpleHoldEntity"]
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> CTaskSimpleHoldEntity
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity -->|"call"| CTaskSimpleHoldEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` | `0x31ad7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8bd0` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
