# Function: `RegisterRope`

> **Qualified Name:** `CRopes::RegisterRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319770` |
| **Signature** | `Int32 RegisterRope(u_native ID, UInt32 ArgRopeType, CVector Coors, bool bKeepAliveForAWhile, UInt8 ArgFixedAtNode, bool bArgSitOnGround, CPhysical * pArgConnectedTo, Int32 LifeTime)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319770` .. `0x31977f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319770
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: Int32 RegisterRope(u_native ID, UInt32 ArgRopeType, CVector Coors, bool bKeepAliveForAWhile, UInt8 ArgFixedAtNode, bool bArgSitOnGround, CPhysical * pArgConnectedTo, Int32 LifeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterRope @ 0x5f96d8 | CRopes
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Int32 CRopes::RegisterRope
                (u_native ID,UInt32 ArgRopeType,CVector Coors,bool bKeepAliveForAWhile,
                UInt8 ArgFixedAtNode,bool bArgSitOnGround,CPhysical *pArgConnectedTo,Int32 LifeTime)

{
  Int32 IVar1;
  
  IVar1 = RegisterRope(ID,ArgRopeType,Coors,bKeepAliveForAWhile,ArgFixedAtNode,bArgSitOnGround,
                       pArgConnectedTo,LifeTime);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31977c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f96d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x31977c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31977c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| LifeTime | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 36 | 25 |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ArgRopeType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ArgFixedAtNode | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bKeepAliveForAWhile | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pArgConnectedTo | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bArgSitOnGround | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LifeTime | typedef Int32 sdword | 1 |
| ID | typedef u_native ulong | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ArgRopeType | typedef UInt32 dword | 1 |
| ArgFixedAtNode | typedef UInt8 uchar | 1 |
| bKeepAliveForAWhile | bool | 1 |
| pArgConnectedTo | CPhysical * | 1 |
| bArgSitOnGround | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319770 | — |
| stmt_0 | StmtNode | call | 0x31977c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5f96d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31977c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31977c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31977c | (register, 0x4000, 4) = (ram, 0x5f96d8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 4)) | (register, 0x4000, 4) | (ram, 0x5f96d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31977c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31977c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319770\n0x31977c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319770 | 0x31977c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319770\n0x31977f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319770 | 0x31977f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LifeTime | typedef Int32 sdword |
| parameter | ID | typedef u_native ulong |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ArgRopeType | typedef UInt32 dword |
| parameter | ArgFixedAtNode | typedef UInt8 uchar |
| parameter | bKeepAliveForAWhile | bool |
| parameter | pArgConnectedTo | CPhysical * |
| parameter | bArgSitOnGround | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f96d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterRope["RegisterRope"]
    UpdateWinch_caller["UpdateWinch"]
    UpdateWinch_caller --> RegisterRope
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> RegisterRope
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> RegisterRope
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RegisterRope
    RegisterRope_callee["RegisterRope"]
    RegisterRope -->|"call"| RegisterRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateWinch` | `CVehicle` | `0x7b132c` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `ProcessControlLogic` | `CObject` | `0x63d434` |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterRope` | `CRopes` | `0x5f96d8` | `0x31977c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d60c` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793af4` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7944b4` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b13e8` | CVehicle::UpdateWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CRopes::RegisterRope | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

