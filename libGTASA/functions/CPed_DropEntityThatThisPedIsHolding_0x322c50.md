# Function: `DropEntityThatThisPedIsHolding`

> **Qualified Name:** `CPed::DropEntityThatThisPedIsHolding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c50` |
| **Signature** | `void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c50` .. `0x322c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c50
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x69b6bc | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::DropEntityThatThisPedIsHolding(CPed *this,bool8 deleteObj)

{
  DropEntityThatThisPedIsHolding(this,deleteObj);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c5c` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x322c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deleteObj | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deleteObj | typedef bool8 uchar | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c50 | — |
| stmt_0 | StmtNode | call | 0x322c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x322c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c5c | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x322c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c50\n0x322c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c50 | 0x322c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c50\n0x322c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c50 | 0x322c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deleteObj | typedef bool8 uchar |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DropEntityThatThisPedIsHolding["DropEntityThatThisPedIsHolding"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> DropEntityThatThisPedIsHolding
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> DropEntityThatThisPedIsHolding
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DropEntityThatThisPedIsHolding
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    DropEntityThatThisPedIsHolding -->|"call"| DropEntityThatThisPedIsHolding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskGangHassleVehicle` | `0x72c360` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `ControlSubTask` | `CTaskComplexPartner` | `0x74f9dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x322c5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3bcc` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c4fc` | CTaskGangHassleVehicle::CreateFirstSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fac4` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::DropEntityThatThisPedIsHolding | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
