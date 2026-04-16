# Function: `GetPedTypeAcquaintances`

> **Qualified Name:** `CPedType::GetPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d580` |
| **Signature** | `uint32 GetPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d580` .. `0x32d58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d580
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: uint32 GetPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedTypeAcquaintances @ 0x6c0a30 | CPedType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CPedType::GetPedTypeAcquaintances(int32 AcquaintanceType,int32 PedType)

{
  uint32 uVar1;
  
  uVar1 = GetPedTypeAcquaintances(AcquaintanceType,PedType);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6c0a30, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d58c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d580 | — |
| stmt_0 | StmtNode | call | 0x32d58c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6c0a30, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d58c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d58c | (register, 0x4000, 4) = (ram, 0x6c0a30, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x6c0a30, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32d58c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d58c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d580\n0x32d58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d580 | 0x32d58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d580\n0x32d58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d580 | 0x32d58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0a30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedTypeAcquaintances["GetPedTypeAcquaintances"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetPedTypeAcquaintances
    GetPedTypeAcquaintances_callee["GetPedTypeAcquaintances"]
    GetPedTypeAcquaintances -->|"call"| GetPedTypeAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedTypeAcquaintances` | `CPedType` | `0x6c0a30` | `0x32d58c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5003f4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPedType::GetPedTypeAcquaintances | CPedType | DATA | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

