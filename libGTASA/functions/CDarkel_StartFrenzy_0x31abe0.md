# Function: `StartFrenzy`

> **Qualified Name:** `CDarkel::StartFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31abe0` |
| **Signature** | `void StartFrenzy(eWeaponType ArgWeaponType, Int32 ArgTimeLimit, UInt16 NumKillsRequired, Int32 ArgModelToKill, GxtChar * pArgStartMessage, Int32 Arg2ndModelToKill, Int32 Arg3rdModelToKill, Int32 Arg4thModelToKill, bool ArgStandardSoundAndMessages, bool bArgNeedHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31abe0` .. `0x31abef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31abe0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void StartFrenzy(eWeaponType ArgWeaponType, Int32 ArgTimeLimit, UInt16 NumKillsRequired, Int32 ArgModelToKill, GxtChar * pArgStartMessage, Int32 Arg2ndModelToKill, Int32 Arg3rdModelToKill, Int32 Arg4thModelToKill, bool ArgStandardSoundAndMessages, bool bArgNeedHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartFrenzy @ 0x4c9824 | CDarkel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 */

void CDarkel::StartFrenzy
               (eWeaponType ArgWeaponType,Int32 ArgTimeLimit,UInt16 NumKillsRequired,
               Int32 ArgModelToKill,GxtChar *pArgStartMessage,Int32 Arg2ndModelToKill,
               Int32 Arg3rdModelToKill,Int32 Arg4thModelToKill,bool ArgStandardSoundAndMessages,
               bool bArgNeedHeadShot)

{
  StartFrenzy(ArgWeaponType,ArgTimeLimit,NumKillsRequired,ArgModelToKill,pArgStartMessage,
              Arg2ndModelToKill,Arg3rdModelToKill,Arg4thModelToKill,ArgStandardSoundAndMessages,
              bArgNeedHeadShot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31abec` | **CALL** | `` | `(ram, 0x4c9824, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31abec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgTimeLimit | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ArgWeaponType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| ArgModelToKill | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| NumKillsRequired | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Arg2ndModelToKill | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| pArgStartMessage | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| Arg4thModelToKill | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| Arg3rdModelToKill | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| bArgNeedHeadShot | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| ArgStandardSoundAndMessages | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgTimeLimit | typedef Int32 sdword | 1 |
| ArgWeaponType | eWeaponType | 1 |
| ArgModelToKill | typedef Int32 sdword | 1 |
| NumKillsRequired | typedef UInt16 word | 1 |
| Arg2ndModelToKill | typedef Int32 sdword | 1 |
| pArgStartMessage | GxtChar * | 1 |
| Arg4thModelToKill | typedef Int32 sdword | 1 |
| Arg3rdModelToKill | typedef Int32 sdword | 1 |
| bArgNeedHeadShot | bool | 1 |
| ArgStandardSoundAndMessages | bool | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31abe0 | — |
| stmt_0 | StmtNode | call | 0x31abec | 0 |
| expr_1 | ExprNode | None (ram, 0x4c9824, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31abec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31abec | (ram, 0x4c9824, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 1), (stack, 0x8, 1)) |  | (ram, 0x4c9824, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31abec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | ArgStandardSoundAndMessages | bool | parameter | 0 | 0 | 0 |
| 8 | bArgNeedHeadShot | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abe0\n0x31abec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31abe0 | 0x31abec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abe0\n0x31abef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31abe0 | 0x31abef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgTimeLimit | typedef Int32 sdword |
| parameter | ArgWeaponType | eWeaponType |
| parameter | ArgModelToKill | typedef Int32 sdword |
| parameter | NumKillsRequired | typedef UInt16 word |
| parameter | Arg2ndModelToKill | typedef Int32 sdword |
| parameter | pArgStartMessage | GxtChar * |
| parameter | Arg4thModelToKill | typedef Int32 sdword |
| parameter | Arg3rdModelToKill | typedef Int32 sdword |
| parameter | bArgNeedHeadShot | bool |
| parameter | ArgStandardSoundAndMessages | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9824, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartFrenzy["StartFrenzy"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> StartFrenzy
    StartFrenzy_callee["StartFrenzy"]
    StartFrenzy -->|"call"| StartFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartFrenzy` | `CDarkel` | `0x4c9824` | `0x31abec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x510358` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CDarkel::StartFrenzy | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

