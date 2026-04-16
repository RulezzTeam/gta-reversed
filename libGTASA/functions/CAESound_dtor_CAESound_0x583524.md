# Function: `~CAESound`

> **Qualified Name:** `CAESound::~CAESound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583524` |
| **Signature** | `void ~CAESound(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x583524` .. `0x583553` |

## Function Metadata

**Comment:**

AESoundManager.cpp:150
DWARF DIE: 8f4d2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAESound(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583524
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void ~CAESound(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * * | CEntity
 */

/* AESoundManager.cpp:150
   DWARF DIE: 8f4d2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAESound(CAESound * this) */

void __thiscall CAESound::~CAESound(CAESound *this)

{
  CEntity **ppAddress;
  
  ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x583534` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x583538` | **CBRANCH** | `` | `(ram, 0x583548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x583540` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 5 | `0x583544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x583550` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 18 | 64 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583524 | — |
| block_1 | BlockNode | B1 | 0x58353c | — |
| block_2 | BlockNode | B2 | 0x583548 | — |
| stmt_0 | StmtNode | load | 0x583534 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583534 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583538 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x583538 | 3 |
| expr_7 | ExprNode | None (ram, 0x583548, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x583540 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | store | 0x583544 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x583550 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583534 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x583534 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x583538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x583538 | if ((unique, 0x31600, 1)) goto (ram, 0x583548, 1) |  | (ram, 0x583548, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x583540 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x583544 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 6 | 0x583550 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x583524\n0x583538"]
    BB1["Block 1\n0x58353c\n0x583544"]
    BB2["Block 2\n0x583548\n0x583550"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583524 | 0x583538 | 0 | 2 |
| 1 | 0x58353c | 0x583544 | 1 | 1 |
| 2 | 0x583548 | 0x583550 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x583524\n0x58353b"]
    BB1["Block 1\n0x58353c\n0x583547"]
    BB2["Block 2\n0x583548\n0x583553"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583524 | 0x58353b | 6 |
| 1 | 0x58353c | 0x583547 | 3 |
| 2 | 0x583548 | 0x583553 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAESound["~CAESound"]
    _CAESound_caller["~CAESound"]
    _CAESound_caller --> _CAESound
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CAESound -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAESound` | `CAESound` | `0x326db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x583540` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944788` | — | — | DATA | No | Yes |
| `0x326dbc` | CAESound::~CAESound | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876c80` | — | — | INDIRECTION | No | Yes |
| `0x8c8eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::~CAESound | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

