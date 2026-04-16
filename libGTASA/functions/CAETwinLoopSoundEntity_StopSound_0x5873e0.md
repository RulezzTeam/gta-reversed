# Function: `StopSound`

> **Qualified Name:** `CAETwinLoopSoundEntity::StopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5873e0` |
| **Signature** | `void StopSound(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5873e0` .. `0x58741b` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:189
DWARF DIE: 9063ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopSound(CAETwinLoopSoundEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5873e0
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void StopSound(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:189
   DWARF DIE: 9063ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopSound(CAETwinLoopSoundEntity * this) */

void __thiscall CAETwinLoopSoundEntity::StopSound(CAETwinLoopSoundEntity *this)

{
  if (this->m_pFirstSoundPtr != (CAESound *)0x0) {
    CAESound::StopSound(this->m_pFirstSoundPtr);
  }
  if (this->m_pSecondSoundPtr != (CAESound *)0x0) {
    CAESound::StopSound(this->m_pSecondSoundPtr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5873f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5873f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5873f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5873f4` | **CBRANCH** | `` | `(ram, 0x5873fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5873f8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5873fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5873fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x587400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x587400` | **CBRANCH** | `` | `(ram, 0x587410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58740c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x58740c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x587418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5873e0 | — |
| block_1 | BlockNode | B1 | 0x5873f8 | — |
| block_2 | BlockNode | B2 | 0x5873fc | — |
| block_3 | BlockNode | B3 | 0x587410 | — |
| block_4 | BlockNode | B4 | 0x587404 | — |
| stmt_0 | StmtNode | load | 0x5873f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5873f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5873f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5873f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5873fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5873f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5873fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5873fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587400 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x587400 | 8 |
| expr_17 | ExprNode | None (ram, 0x587410, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x58740c | 9 |
| expr_19 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x58740c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x587418 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5873f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5873f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x5873f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5873f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5873fc, 1) |  | (ram, 0x5873fc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5873f8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5873fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5873fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 7 | 0x587400 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x587400 | if ((unique, 0x31600, 1)) goto (ram, 0x587410, 1) |  | (ram, 0x587410, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x58740c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x58740c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x587418 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5873e0\n0x5873f4"]
    BB1["Block 1\n0x5873f8\n0x5873f8"]
    BB2["Block 2\n0x5873fc\n0x587400"]
    BB3["Block 3\n0x587410\n0x587418"]
    BB4["Block 4\n0x587404\n0x58740c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5873e0 | 0x5873f4 | 0 | 2 |
| 1 | 0x5873f8 | 0x5873f8 | 1 | 1 |
| 2 | 0x5873fc | 0x587400 | 2 | 2 |
| 3 | 0x587410 | 0x587418 | 1 | 0 |
| 4 | 0x587404 | 0x58740c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5873e0\n0x5873f7"]
    BB1["Block 1\n0x5873f8\n0x5873fb"]
    BB2["Block 2\n0x5873fc\n0x587403"]
    BB3["Block 3\n0x587404\n0x58740f"]
    BB4["Block 4\n0x587410\n0x58741b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5873e0 | 0x5873f7 | 6 |
| 1 | 0x5873f8 | 0x5873fb | 1 |
| 2 | 0x5873fc | 0x587403 | 2 |
| 3 | 0x587404 | 0x58740f | 3 |
| 4 | 0x587410 | 0x58741b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSound["StopSound"]
    StopSound_callee["StopSound"]
    StopSound -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    StopSound -->|"call"| StopSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSound` | `CAESound` | `0x31df80` | `0x5873f8` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x58740c` | No | Yes | StopSound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ff0` | — | — | INDIRECTION | No | Yes |
| `0x8c9be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAETwinLoopSoundEntity::StopSound | CAETwinLoopSoundEntity | WRITE | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
