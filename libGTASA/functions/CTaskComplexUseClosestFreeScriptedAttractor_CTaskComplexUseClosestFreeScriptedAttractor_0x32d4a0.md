# Function: `CTaskComplexUseClosestFreeScriptedAttractor`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d4a0` |
| **Signature** | `void CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this, bool bUseCoverNodesOnly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d4a0` .. `0x32d4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d4a0
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: void CTaskComplexUseClosestFreeScriptedAttractor(CTaskComplexUseClosestFreeScriptedAttractor * this, bool bUseCoverNodesOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x6f80c8 | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: bool | bool
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

void __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
          (CTaskComplexUseClosestFreeScriptedAttractor *this,bool bUseCoverNodesOnly)

{
  CTaskComplexUseClosestFreeScriptedAttractor(this,bUseCoverNodesOnly);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d4ac` | **CALL** | `` | `(ram, 0x6f80c8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32d4ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUseCoverNodesOnly | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUseCoverNodesOnly | bool | 1 |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d4a0 | — |
| stmt_0 | StmtNode | call | 0x32d4ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6f80c8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32d4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d4ac | (ram, 0x6f80c8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6f80c8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32d4ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4a0\n0x32d4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d4a0 | 0x32d4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d4a0\n0x32d4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d4a0 | 0x32d4af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUseCoverNodesOnly | bool |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f80c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseClosestFreeScriptedAttractor["CTaskComplexUseClosestFreeScriptedAttractor"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    ComputePedFriendResponse_caller["ComputePedFriendResponse"]
    ComputePedFriendResponse_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexUseClosestFreeScriptedAttractor
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    CTaskComplexUseClosestFreeScriptedAttractor -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a700` |
| `Clone` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a5e4` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `ComputePedFriendResponse` | `CEventHandler` | `0x557708` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f80c8` | `0x32d4ac` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a600` | CTaskComplexUseClosestFreeScriptedAttractorRun::Clone | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a71c` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Clone | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5570f4` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5572f4` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5577c0` | CEventHandler::ComputePedFriendResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5577e4` | CEventHandler::ComputePedFriendResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559124` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5592f4` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559ef8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559f1c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5579cc` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5579f0` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor | CTaskComplexUseClosestFreeScriptedAttractor | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
