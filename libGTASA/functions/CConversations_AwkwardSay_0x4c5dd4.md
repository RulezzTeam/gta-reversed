# Function: `AwkwardSay`

> **Qualified Name:** `CConversations::AwkwardSay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5dd4` |
| **Signature** | `void AwkwardSay(Int32 WhatToSay, CPed * pSpeakingPed)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4c5dd4` .. `0x4c5e2b` |

## Function Metadata

**Comment:**

conversations.cpp:255
DWARF DIE: 5261af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5dd4
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void AwkwardSay(Int32 WhatToSay, CPed * pSpeakingPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadMissionAudio @ 0x32da30 | CAudioEngine
 * CALLEE: AttachMissionAudioToPed @ 0x3280e0 | CAudioEngine
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:255
   DWARF DIE: 5261af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::AwkwardSay(Int32 WhatToSay,CPed *pSpeakingPed)

{
  CAudioEngine::PreloadMissionAudio(&AudioEngine,'\0',WhatToSay);
  CAudioEngine::AttachMissionAudioToPed(&AudioEngine,'\0',pSpeakingPed);
  m_AwkwardSayStatus = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5dfc` | **CALL** | `` | `(ram, 0x32da30, 8), (unique, 0x10000012, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 1 | `0x4c5dfc` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c5dfc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c5e0c` | **CALL** | `` | `(ram, 0x3280e0, 8), (unique, 0x1000001a, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 4 | `0x4c5e0c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c5e0c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c5e20` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c5e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4c5e28` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WhatToSay | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| pSpeakingPed | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WhatToSay | typedef Int32 sdword | 1 |
| pSpeakingPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5dd4 | — |
| stmt_0 | StmtNode | call | 0x4c5dfc | 0 |
| expr_1 | ExprNode | None (ram, 0x32da30, 8), (unique, 0x10000012, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5dfc | 1 |
| expr_3 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5dfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4c5e0c | 3 |
| expr_7 | ExprNode | None (ram, 0x3280e0, 8), (unique, 0x1000001a, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x4c5e0c | 4 |
| expr_9 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5e0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5e20 | 6 |
| expr_13 | ExprNode | (ram, 0xa8124c, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4c5e28 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c5e28 | 8 |
| expr_17 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5dfc | (ram, 0x32da30, 8)((unique, 0x10000012, 8), (const, 0x0, 1), (register, 0x4000, 4)) |  | (ram, 0x32da30, 8), (unique, 0x10000012, 8), (const, 0x0, 1), (regi... | inferred |
| 1 | 0x4c5dfc | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x1d, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x4c5dfc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 3 | 0x4c5e0c | (ram, 0x3280e0, 8)((unique, 0x1000001a, 8), (const, 0x0, 1), (register, 0x4008, 8)) |  | (ram, 0x3280e0, 8), (unique, 0x1000001a, 8), (const, 0x0, 1), (regi... | inferred |
| 4 | 0x4c5e0c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x23, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x23, 4) | inferred |
| 5 | 0x4c5e0c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 6 | 0x4c5e20 | (ram, 0xa8124c, 4) = copy((const, 0x1, 4)) | (ram, 0xa8124c, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x4c5e28 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4c5e28 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5dd4\n0x4c5e28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5dd4 | 0x4c5e28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5dd4\n0x4c5e2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5dd4 | 0x4c5e2b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WhatToSay | typedef Int32 sdword |
| parameter | pSpeakingPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32da30, 8) |
| call_arg | callee: (ram, 0x3280e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AwkwardSay["AwkwardSay"]
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    AwkwardSay -->|"call"| PreloadMissionAudio_callee
    AttachMissionAudioToPed_callee["AttachMissionAudioToPed"]
    AwkwardSay -->|"call"| AttachMissionAudioToPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` | `0x4c5dfc` | No | Yes | PreloadMissionAudio |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x3280e0` | `0x4c5e0c` | No | Yes | AttachMissionAudioToPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a38` | — | — | INDIRECTION | No | Yes |
| `0x8b46e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CConversations::AwkwardSay | CConversations | WRITE | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

