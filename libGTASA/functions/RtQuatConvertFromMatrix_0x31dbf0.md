# Function: `RtQuatConvertFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dbf0` |
| **Signature** | `RwBool RtQuatConvertFromMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dbf0` .. `0x31dbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dbf0
 * Signature: RwBool RtQuatConvertFromMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatConvertFromMatrix @ 0x3b6854 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwMatrix * | RwMatrix
 */

RwBool RtQuatConvertFromMatrix(RtQuat *qpQuat,RwMatrix *mpMatrix)

{
  RwBool RVar1;
  
  RVar1 = RtQuatConvertFromMatrix(qpQuat,mpMatrix);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dbfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b6854, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31dbfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31dbfc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| qpQuat | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mpMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpQuat | RtQuat * | 1 |
| mpMatrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dbf0 | — |
| stmt_0 | StmtNode | call | 0x31dbfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b6854, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31dbfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dbfc | (register, 0x4000, 4) = (ram, 0x3b6854, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3b6854, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31dbfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31dbfc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbf0\n0x31dbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dbf0 | 0x31dbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbf0\n0x31dbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dbf0 | 0x31dbff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpQuat | RtQuat * |
| parameter | mpMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b6854, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatConvertFromMatrix["RtQuatConvertFromMatrix"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RtQuatConvertFromMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> RtQuatConvertFromMatrix
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RtQuatConvertFromMatrix
    RtQuatConvertFromMatrix_callee["RtQuatConvertFromMatrix"]
    RtQuatConvertFromMatrix -->|"call"| RtQuatConvertFromMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatConvertFromMatrix` | `—` | `0x3b6854` | `0x31dbfc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eacf8` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2b50` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a454` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a478` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a620` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a650` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RtQuatConvertFromMatrix | — | DATA | Yes | Yes |
