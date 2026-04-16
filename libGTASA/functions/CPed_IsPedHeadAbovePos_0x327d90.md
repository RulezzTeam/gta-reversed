# Function: `IsPedHeadAbovePos`

> **Qualified Name:** `CPed::IsPedHeadAbovePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d90` |
| **Signature** | `uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d90` .. `0x327d9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: uint8 IsPedHeadAbovePos(CPed * this, float fTestHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedHeadAbovePos @ 0x6a60f0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

uint8 __thiscall CPed::IsPedHeadAbovePos(CPed *this,float fTestHeight)

{
  uint8 uVar1;
  
  uVar1 = IsPedHeadAbovePos(this,fTestHeight);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a60f0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x327d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327d9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| fTestHeight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| fTestHeight | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327d90 | — |
| stmt_0 | StmtNode | call | 0x327d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a60f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327d9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327d9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d9c | (register, 0x4000, 1) = (ram, 0x6a60f0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x6a60f0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x327d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327d9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d90\n0x327d9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d90 | 0x327d9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d90\n0x327d9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d90 | 0x327d9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | fTestHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a60f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedHeadAbovePos["IsPedHeadAbovePos"]
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> IsPedHeadAbovePos
    IsPedHeadAbovePos_callee["IsPedHeadAbovePos"]
    IsPedHeadAbovePos -->|"call"| IsPedHeadAbovePos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedHeadAbovePos` | `CPed` | `0x6a60f0` | `0x327d9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69d228` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPed::IsPedHeadAbovePos | CPed | DATA | Yes | Yes |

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
