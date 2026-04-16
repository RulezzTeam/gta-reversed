# Function: `PedIsInvolvedInConversation`

> **Qualified Name:** `CPed::PedIsInvolvedInConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7f24` |
| **Signature** | `bool PedIsInvolvedInConversation(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4c7f24` .. `0x4c7f3b` |

## Function Metadata

**Comment:**

conversations.cpp:1293
DWARF DIE: 52af9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PedIsInvolvedInConversation(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c7f24
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool PedIsInvolvedInConversation(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:1293
   DWARF DIE: 52af9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PedIsInvolvedInConversation(CPed * this) */

bool __thiscall CPed::PedIsInvolvedInConversation(CPed *this)

{
  return CPedToPlayerConversations::m_pPed == this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81258, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4c7f38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4c7f38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c7f38` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c7f24 | — |
| stmt_0 | StmtNode | assignment | 0x4c7f30 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81258, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4c7f38 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c7f38 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c7f38 | 3 |
| expr_7 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c7f30 | (register, 0x108, 1) = int_equal((ram, 0xa81258, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa81258, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4c7f38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4c7f38 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c7f38 | (ram, 0xa81258, 8) = copy((ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f24\n0x4c7f38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7f24 | 0x4c7f38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7f24\n0x4c7f3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c7f24 | 0x4c7f3b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ac0` | — | — | INDIRECTION | No | Yes |
| `0x8b4920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPed::PedIsInvolvedInConversation | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
