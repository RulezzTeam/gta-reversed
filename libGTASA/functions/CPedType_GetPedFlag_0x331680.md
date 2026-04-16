# Function: `GetPedFlag`

> **Qualified Name:** `CPedType::GetPedFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331680` |
| **Signature** | `uint32 GetPedFlag(int32 nPedType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331680` .. `0x33168f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331680
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: uint32 GetPedFlag(int32 nPedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedFlag @ 0x6c081c | CPedType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CPedType::GetPedFlag(int32 nPedType)

{
  uint32 uVar1;
  
  uVar1 = GetPedFlag(nPedType);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33168c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6c081c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33168c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33168c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPedType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nPedType | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331680 | — |
| stmt_0 | StmtNode | call | 0x33168c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6c081c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33168c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33168c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33168c | (register, 0x4000, 4) = (ram, 0x6c081c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x6c081c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33168c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33168c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331680\n0x33168c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331680 | 0x33168c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331680\n0x33168f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331680 | 0x33168f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c081c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedFlag["GetPedFlag"]
    FUN_006c4008_caller["FUN_006c4008"]
    FUN_006c4008_caller --> GetPedFlag
    IsThreatenedBy_caller["IsThreatenedBy"]
    IsThreatenedBy_caller --> GetPedFlag
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> GetPedFlag
    Respects_caller["Respects"]
    Respects_caller --> GetPedFlag
    MayhemCheat_caller["MayhemCheat"]
    MayhemCheat_caller --> GetPedFlag
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> GetPedFlag
    FindRespectedFriendInInformRange_caller["FindRespectedFriendInInformRange"]
    FindRespectedFriendInInformRange_caller --> GetPedFlag
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetPedFlag
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> GetPedFlag
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetPedFlag
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetPedFlag
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> GetPedFlag
    InformRespectedFriends_caller["InformRespectedFriends"]
    InformRespectedFriends_caller --> GetPedFlag
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> GetPedFlag
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> GetPedFlag
    CPed_caller["CPed"]
    CPed_caller --> GetPedFlag
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetPedFlag
    AreFriends_caller["AreFriends"]
    AreFriends_caller --> GetPedFlag
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> GetPedFlag
    CanJoinLARiot_caller["CanJoinLARiot"]
    CanJoinLARiot_caller --> GetPedFlag
    IsFriendlyWith_caller["IsFriendlyWith"]
    IsFriendlyWith_caller --> GetPedFlag
    GetPedFlag_callee["GetPedFlag"]
    GetPedFlag -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c4008` | `—` | `0x6c4008` |
| `IsThreatenedBy` | `CPedIntelligence` | `0x6bdf04` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Respects` | `CPedIntelligence` | `0x6b8bec` |
| `MayhemCheat` | `CCheat` | `0x4c1cb4` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `FindRespectedFriendInInformRange` | `CPedIntelligence` | `0x6b8ae4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |
| `CPed` | `CPed` | `0x694d1c` |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `AreFriends` | `CPedIntelligence` | `0x6bdfc8` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` |
| `IsFriendlyWith` | `CPedIntelligence` | `0x6bde74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedFlag` | `CPedType` | `0x6c081c` | `0x33168c` | No | No |  |

## Reference Graph

**Incoming:** 53 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0654` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f066c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0684` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f069c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f06b4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6951e4` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4068` | FUN_006c4008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e88` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ea0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1eb8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ed0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ee8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f00` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f18` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f30` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f48` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f60` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f78` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f90` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fa8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fc0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1fd8` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ff0` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2008` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2020` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2038` | CCheat::MayhemCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2160` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d34cc` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542568` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8b44` | CPedIntelligence::FindRespectedFriendInInformRange | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b818c` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84a0` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b86e8` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8c18` | CPedIntelligence::Respects | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdec4` | CPedIntelligence::IsFriendlyWith | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf4c` | CPedIntelligence::IsThreatenedBy | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be01c` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be078` | CPedIntelligence::AreFriends | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be3e0` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be408` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be438` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be460` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b19c` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b1cc` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b20c` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b234` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd7b8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd7d8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb030` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb064` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb848` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbc44` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500400` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedType::GetPedFlag | CPedType | DATA | Yes | Yes |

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

