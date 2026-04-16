# Function: `StartSettingUpConversation`

> **Qualified Name:** `CConversations::StartSettingUpConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5ecc` |
| **Signature** | `void StartSettingUpConversation(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4c5ecc` .. `0x4c5f07` |

## Function Metadata

**Comment:**

conversations.cpp:317
DWARF DIE: 5293bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5ecc
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void StartSettingUpConversation(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:317
   DWARF DIE: 5293bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::StartSettingUpConversation(CPed *pPed)

{
  m_pSettingUpConversationPed = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&m_pSettingUpConversationPed);
  m_SettingUpConversationNumNodes = 0;
  m_bSettingUpConversation = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5ee0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8)` | Direct function call |
| 1 | `0x4c5ee0` | **INDIRECT** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c5ee0` | **INDIRECT** | `(ram, 0xa81240, 8)` | `(unique, 0x10000011, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c5ee0` | **INDIRECT** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c5ee0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa81240, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c5ee0` | **COPY** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x4c5ee0` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x4c5ee0` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x4c5ef8` | **COPY** | `(ram, 0xa81248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4c5efc` | **COPY** | `(ram, 0xa81238, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x4c5f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4c5f04` | **COPY** | `(ram, 0xa81238, 1)` | `(ram, 0xa81238, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c5f04` | **COPY** | `(ram, 0xa81240, 8)` | `(ram, 0xa81240, 8)` | Direct copy/assignment of a value |
| 13 | `0x4c5f04` | **COPY** | `(ram, 0xa81248, 4)` | `(ram, 0xa81248, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5ecc | — |
| stmt_0 | StmtNode | call | 0x4c5ee0 | 0 |
| expr_1 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5ee0 | 1 |
| expr_3 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1), (const, 0xd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5ee0 | 2 |
| expr_5 | ExprNode | (ram, 0xa81240, 8) (unique, 0x10000011, 8), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c5ee0 | 3 |
| expr_7 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c5ee0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa81240, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5ee0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5ee0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c5ee0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c5ef8 | 8 |
| expr_17 | ExprNode | (ram, 0xa81248, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5efc | 9 |
| expr_19 | ExprNode | (ram, 0xa81238, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4c5f04 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5f04 | 11 |
| expr_23 | ExprNode | (ram, 0xa81238, 1) (ram, 0xa81238, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5f04 | 12 |
| expr_25 | ExprNode | (ram, 0xa81240, 8) (ram, 0xa81240, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c5f04 | 13 |
| expr_27 | ExprNode | (ram, 0xa81248, 4) (ram, 0xa81248, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5ee0 | (ram, 0x325aa0, 8)((unique, 0x10000019, 8), (unique, 0x10000021, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 1 | 0x4c5ee0 | (ram, 0xa81238, 1) = indirect((ram, 0xa81238, 1), (const, 0xd, 4)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1), (const, 0xd, 4) | inferred |
| 2 | 0x4c5ee0 | (ram, 0xa81240, 8) = indirect((unique, 0x10000011, 8), (const, 0xd, 4)) | (ram, 0xa81240, 8) | (unique, 0x10000011, 8), (const, 0xd, 4) | inferred |
| 3 | 0x4c5ee0 | (ram, 0xa81248, 4) = indirect((ram, 0xa81248, 4), (const, 0xd, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4), (const, 0xd, 4) | inferred |
| 4 | 0x4c5ee0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa81240, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa81240, 8) | inferred |
| 5 | 0x4c5ee0 | (unique, 0x10000011, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x4c5ee0 | (unique, 0x10000019, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x4c5ee0 | (unique, 0x10000021, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x4c5ef8 | (ram, 0xa81248, 4) = copy((const, 0x0, 4)) | (ram, 0xa81248, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4c5efc | (ram, 0xa81238, 1) = copy((const, 0x1, 1)) | (ram, 0xa81238, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x4c5f04 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x4c5f04 | (ram, 0xa81238, 1) = copy((ram, 0xa81238, 1)) | (ram, 0xa81238, 1) | (ram, 0xa81238, 1) | inferred |
| 12 | 0x4c5f04 | (ram, 0xa81240, 8) = copy((ram, 0xa81240, 8)) | (ram, 0xa81240, 8) | (ram, 0xa81240, 8) | inferred |
| 13 | 0x4c5f04 | (ram, 0xa81248, 4) = copy((ram, 0xa81248, 4)) | (ram, 0xa81248, 4) | (ram, 0xa81248, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5ecc\n0x4c5f04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5ecc | 0x4c5f04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5ecc\n0x4c5f07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5ecc | 0x4c5f07 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartSettingUpConversation["StartSettingUpConversation"]
    StartSettingUpConversation_caller["StartSettingUpConversation"]
    StartSettingUpConversation_caller --> StartSettingUpConversation
    RegisterReference_callee["RegisterReference"]
    StartSettingUpConversation -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartSettingUpConversation` | `CConversations` | `0x31edb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4c5ee0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940788` | — | — | DATA | No | Yes |
| `0x31edbc` | CConversations::StartSettingUpConversation | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a48` | — | — | INDIRECTION | No | Yes |
| `0x8b4728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CConversations::StartSettingUpConversation | CConversations | WRITE | Yes | Yes |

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

