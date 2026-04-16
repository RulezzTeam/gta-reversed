# Function: `Get`

> **Qualified Name:** `CQuaternion::Get`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba00` |
| **Signature** | `void Get(CQuaternion * this, RwMatrix * pmat)` |
| **Return Type** | `void` |
| **Namespace** | `CQuaternion` |
| **Class** | `CQuaternion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba00` .. `0x31ba0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba00
 * Qualified namespace: CQuaternion
 * Class / struct (namespace): CQuaternion
 * Signature: void Get(CQuaternion * this, RwMatrix * pmat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x638960 | CQuaternion
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: RwMatrix * | RwMatrix
 */

void __thiscall CQuaternion::Get(CQuaternion *this,RwMatrix *pmat)

{
  Get(this,pmat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba0c` | **CALL** | `` | `(ram, 0x638960, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ba0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pmat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuaternion * | 1 |
| pmat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba00 | — |
| stmt_0 | StmtNode | call | 0x31ba0c | 0 |
| expr_1 | ExprNode | None (ram, 0x638960, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ba0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba0c | (ram, 0x638960, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x638960, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ba0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba00\n0x31ba0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba00 | 0x31ba0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba00\n0x31ba0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba00 | 0x31ba0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuaternion * |
| parameter | pmat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Get["Get"]
    FrameUpdateCallBackNonSkinned_caller["FrameUpdateCallBackNonSkinned"]
    FrameUpdateCallBackNonSkinned_caller --> Get
    PreRender_caller["PreRender"]
    PreRender_caller --> Get
    FrameUpdateCallBackCompressedNonSkinned_caller["FrameUpdateCallBackCompressedNonSkinned"]
    FrameUpdateCallBackCompressedNonSkinned_caller --> Get
    PreRender_caller["PreRender"]
    PreRender_caller --> Get
    PreRender_caller["PreRender"]
    PreRender_caller --> Get
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> Get
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> Get
    Get_callee["Get"]
    Get -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackNonSkinned` | `—` | `0x5659e8` |
| `PreRender` | `CBmx` | `0x78c254` |
| `FrameUpdateCallBackCompressedNonSkinned` | `—` | `0x564f10` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CBike` | `0x7860c8` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CQuaternion` | `0x638960` | `0x31ba0c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x565194` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5653d4` | FrameUpdateCallBackCompressedNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565fb4` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566078` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5661b8` | FrameUpdateCallBackNonSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78682c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c708` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad08` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad40` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae54` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79af1c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b048` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b09c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0fe4` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd39c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CQuaternion::Get | CQuaternion | DATA | Yes | Yes |

## Class Context: `CQuaternion`

```mermaid
classDiagram
    class CQuaternion {
        float x
        float y
        float z
        float w
        Get()
        Slerp()
        Set()
        Set()
        Set()
    }
    note "No inheritance relations found"
```

