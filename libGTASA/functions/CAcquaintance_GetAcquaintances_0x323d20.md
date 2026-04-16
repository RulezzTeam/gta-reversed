# Function: `GetAcquaintances`

> **Qualified Name:** `CAcquaintance::GetAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d20` |
| **Signature** | `uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d20` .. `0x323d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d20
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x6c0940 | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 __thiscall CAcquaintance::GetAcquaintances(CAcquaintance *this,int32 AcquaintanceType)

{
  uint32 uVar1;
  
  uVar1 = GetAcquaintances(this,AcquaintanceType);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6c0940, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323d2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| this | CAcquaintance * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d20 | — |
| stmt_0 | StmtNode | call | 0x323d2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6c0940, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323d2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d2c | (register, 0x4000, 4) = (ram, 0x6c0940, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x6c0940, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x323d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323d2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d20\n0x323d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d20 | 0x323d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d20\n0x323d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d20 | 0x323d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | this | CAcquaintance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAcquaintances["GetAcquaintances"]
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetAcquaintances
    IsThreatenedBy_caller["IsThreatenedBy"]
    IsThreatenedBy_caller --> GetAcquaintances
    AreFriends_caller["AreFriends"]
    AreFriends_caller --> GetAcquaintances
    Respects_caller["Respects"]
    Respects_caller --> GetAcquaintances
    FindRespectedFriendInInformRange_caller["FindRespectedFriendInInformRange"]
    FindRespectedFriendInInformRange_caller --> GetAcquaintances
    Save_caller["Save"]
    Save_caller --> GetAcquaintances
    CanJoinLARiot_caller["CanJoinLARiot"]
    CanJoinLARiot_caller --> GetAcquaintances
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetAcquaintances
    InformRespectedFriends_caller["InformRespectedFriends"]
    InformRespectedFriends_caller --> GetAcquaintances
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> GetAcquaintances
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> GetAcquaintances
    IsFriendlyWith_caller["IsFriendlyWith"]
    IsFriendlyWith_caller --> GetAcquaintances
    GetAcquaintances_callee["GetAcquaintances"]
    GetAcquaintances -->|"call"| GetAcquaintances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `IsThreatenedBy` | `CPedIntelligence` | `0x6bdf04` |
| `AreFriends` | `CPedIntelligence` | `0x6bdfc8` |
| `Respects` | `CPedIntelligence` | `0x6b8bec` |
| `FindRespectedFriendInInformRange` | `CPedIntelligence` | `0x6b8ae4` |
| `Save` | `CPedType` | `0x6809e0` |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |
| `IsFriendlyWith` | `CPedIntelligence` | `0x6bde74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x6c0940` | `0x323d2c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5424d0` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54254c` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680a08` | CPedType::Save | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680a3c` | CPedType::Save | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680a70` | CPedType::Save | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680aa4` | CPedType::Save | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680ad8` | CPedType::Save | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8b08` | CPedIntelligence::FindRespectedFriendInInformRange | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b817c` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8490` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b86d8` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8c08` | CPedIntelligence::Respects | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde9c` | CPedIntelligence::IsFriendlyWith | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdeb4` | CPedIntelligence::IsFriendlyWith | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf28` | CPedIntelligence::IsThreatenedBy | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf3c` | CPedIntelligence::IsThreatenedBy | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdff4` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be00c` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be050` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be068` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be3cc` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be3f4` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be424` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be44c` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb838` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbc34` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAcquaintance::GetAcquaintances | CAcquaintance | DATA | Yes | Yes |

## Class Context: `CAcquaintance`

```mermaid
classDiagram
    class CAcquaintance {
        uint32[5] m_nAcquaintances
        SetAcquaintances()
        GetAcquaintances()
        ClearAsAcquaintance()
        ClearAcquaintances()
        SetAsAcquaintance()
    }
    note "No inheritance relations found"
```

