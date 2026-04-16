# Function: `RsKeyToOSWKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e2a0` |
| **Signature** | `OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)` |
| **Return Type** | `OSKeyboardKey` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e2a0` .. `0x32e2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e2a0
 * Signature: OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsKeyToOSWKey @ 0x80b7b0 | (global)
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: RsKeyCodes | RsKeyCodes
 */

OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)

{
  OSKeyboardKey OVar1;
  
  OVar1 = RsKeyToOSWKey(code);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80b7b0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32e2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e2ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| code | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RsKeyCodes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSKeyboardKey | (register, 0x4000, 4) |
| code | RsKeyCodes | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e2a0 | — |
| stmt_0 | StmtNode | call | 0x32e2ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80b7b0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e2ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e2ac | (register, 0x4000, 4) = (ram, 0x80b7b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x80b7b0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32e2ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e2ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2a0\n0x32e2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e2a0 | 0x32e2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2a0\n0x32e2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e2a0 | 0x32e2af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RsKeyCodes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80b7b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsKeyToOSWKey["RsKeyToOSWKey"]
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> RsKeyToOSWKey
    AffectPadFromKeyBoard_caller["AffectPadFromKeyBoard"]
    AffectPadFromKeyBoard_caller --> RsKeyToOSWKey
    GetIsKeyboardKeyJustDown_caller["GetIsKeyboardKeyJustDown"]
    GetIsKeyboardKeyJustDown_caller --> RsKeyToOSWKey
    GetIsKeyboardKeyDown_caller["GetIsKeyboardKeyDown"]
    GetIsKeyboardKeyDown_caller --> RsKeyToOSWKey
    DoCheats_caller["DoCheats"]
    DoCheats_caller --> RsKeyToOSWKey
    EditCodesForControls_caller["EditCodesForControls"]
    EditCodesForControls_caller --> RsKeyToOSWKey
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> RsKeyToOSWKey
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    RsKeyToOSWKey -->|"call"| RsKeyToOSWKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x5c74f8` |
| `GetIsKeyboardKeyJustDown` | `CControllerConfigManager` | `0x5c7a20` |
| `GetIsKeyboardKeyDown` | `CControllerConfigManager` | `0x5c76cc` |
| `DoCheats` | `CCheat` | `0x4c345c` |
| `EditCodesForControls` | `CPad` | `0x5e0240` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x80b7b0` | `0x32e2ac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3478` | CCheat::DoCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a050` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c756c` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c75a4` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c75d8` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c75f0` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c76d8` | CControllerConfigManager::GetIsKeyboardKeyDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7a2c` | CControllerConfigManager::GetIsKeyboardKeyJustDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0260` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2b0` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RsKeyToOSWKey | — | DATA | Yes | Yes |
