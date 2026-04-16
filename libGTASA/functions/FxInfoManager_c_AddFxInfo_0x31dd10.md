# Function: `AddFxInfo`

> **Qualified Name:** `FxInfoManager_c::AddFxInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dd10` |
| **Signature** | `FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type)` |
| **Return Type** | `FxInfo_c *` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dd10` .. `0x31dd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dd10
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddFxInfo @ 0x539bac | FxInfoManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: FxInfo_c * | FxInfo_c
 */

FxInfo_c * __thiscall FxInfoManager_c::AddFxInfo(FxInfoManager_c *this,int32 type)

{
  FxInfo_c *pFVar1;
  
  pFVar1 = AddFxInfo(this,type);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dd1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x539bac, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31dd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| this | FxInfoManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxInfoManager_c * | (register, 0x4000, 8) |
| pFVar1 | FxInfo_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dd10 | — |
| stmt_0 | StmtNode | call | 0x31dd1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x539bac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dd1c | (register, 0x4000, 8) = (ram, 0x539bac, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x539bac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31dd1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd10\n0x31dd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dd10 | 0x31dd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd10\n0x31dd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dd10 | 0x31dd1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x539bac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddFxInfo["AddFxInfo"]
    Load_caller["Load"]
    Load_caller --> AddFxInfo
    AddFxInfo_callee["AddFxInfo"]
    AddFxInfo -->|"call"| AddFxInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` | `0x31dd1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ac80` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

