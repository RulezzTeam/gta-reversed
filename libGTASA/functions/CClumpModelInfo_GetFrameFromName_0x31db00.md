# Function: `GetFrameFromName`

> **Qualified Name:** `CClumpModelInfo::GetFrameFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db00` |
| **Signature** | `RwFrame * GetFrameFromName(RpClump * pClump, char * pName)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db00` .. `0x31db0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db00
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * GetFrameFromName(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromName @ 0x55be78 | CClumpModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * CClumpModelInfo::GetFrameFromName(RpClump *pClump,char *pName)

{
  RwFrame *pRVar1;
  
  pRVar1 = GetFrameFromName(pClump,pName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55be78, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31db0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db00 | — |
| stmt_0 | StmtNode | call | 0x31db0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55be78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31db0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db0c | (register, 0x4000, 8) = (ram, 0x55be78, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55be78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31db0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db00\n0x31db0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db00 | 0x31db0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db00\n0x31db0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db00 | 0x31db0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55be78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameFromName["GetFrameFromName"]
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> GetFrameFromName
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> GetFrameFromName
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> GetFrameFromName
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> GetFrameFromName
    SetClump_caller["SetClump"]
    SetClump_caller --> GetFrameFromName
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> GetFrameFromName
    GetFrameFromName_callee["GetFrameFromName"]
    GetFrameFromName -->|"call"| GetFrameFromName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `SetClump` | `CWeaponModelInfo` | `0x560ba0` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromName` | `CClumpModelInfo` | `0x55be78` | `0x31db0c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b1e8` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560bd8` | CWeaponModelInfo::SetClump | CWeaponModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f978` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c3cc` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bf78` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c060` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2b4` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c2f0` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CClumpModelInfo::GetFrameFromName | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
