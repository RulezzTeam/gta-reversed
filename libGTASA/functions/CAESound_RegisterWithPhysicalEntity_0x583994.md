# Function: `RegisterWithPhysicalEntity`

> **Qualified Name:** `CAESound::RegisterWithPhysicalEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583994` |
| **Signature** | `void RegisterWithPhysicalEntity(CAESound * this, CEntity * pPhysicalEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x583994` .. `0x5839e3` |

## Function Metadata

**Comment:**

AESoundManager.cpp:324
DWARF DIE: 8f53d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RegisterWithPhysicalEntity(CAESound * this, CEntity * pPhysicalEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583994
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void RegisterWithPhysicalEntity(CAESound * this, CEntity * pPhysicalEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * * | CEntity
 */

/* AESoundManager.cpp:324
   DWARF DIE: 8f53d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RegisterWithPhysicalEntity(CAESound * this, CEntity *
   pPhysicalEntity) */

void __thiscall CAESound::RegisterWithPhysicalEntity(CAESound *this,CEntity *pPhysicalEntity)

{
  CEntity **ppAddress;
  
  ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  if (pPhysicalEntity != (CEntity *)0x0) {
    *ppAddress = pPhysicalEntity;
    CEntity::RegisterReference(pPhysicalEntity,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5839a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x5839a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5839ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5839ac` | **CBRANCH** | `` | `(ram, 0x5839bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5839b4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 5 | `0x5839b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x5839bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5839bc` | **CBRANCH** | `` | `(ram, 0x5839d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5839c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x5839d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4098, 8)` | Direct function call |
| 10 | `0x5839d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5839e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 109 | 109 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 21 | 109 | 88 |
| pPhysicalEntity | (register, 0x4008, 8) | ? | — | 31 | 50 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |
| pPhysicalEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583994 | — |
| block_1 | BlockNode | B1 | 0x5839b0 | — |
| block_2 | BlockNode | B2 | 0x5839bc | — |
| block_3 | BlockNode | B3 | 0x5839d8 | — |
| block_4 | BlockNode | B4 | 0x5839c0 | — |
| stmt_0 | StmtNode | load | 0x5839a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5839a4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5839ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5839ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5839bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5839b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5839b8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5839bc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5839bc | 7 |
| expr_15 | ExprNode | None (ram, 0x5839d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x5839c0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5839d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5839d4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5839e0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5839a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x5839a4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5839ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5839ac | if ((unique, 0x31600, 1)) goto (ram, 0x5839bc, 1) |  | (ram, 0x5839bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5839b4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x5839b8 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 6 | 0x5839bc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5839bc | if ((unique, 0x31600, 1)) goto (ram, 0x5839d8, 1) |  | (ram, 0x5839d8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5839c0 | *((register, 0x4098, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | exact |
| 9 | 0x5839d4 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4098, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x5839d4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5839e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x583994\n0x5839ac"]
    BB1["Block 1\n0x5839b0\n0x5839b8"]
    BB2["Block 2\n0x5839bc\n0x5839bc"]
    BB3["Block 3\n0x5839d8\n0x5839e0"]
    BB4["Block 4\n0x5839c0\n0x5839d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583994 | 0x5839ac | 0 | 2 |
| 1 | 0x5839b0 | 0x5839b8 | 1 | 1 |
| 2 | 0x5839bc | 0x5839bc | 2 | 2 |
| 3 | 0x5839d8 | 0x5839e0 | 1 | 0 |
| 4 | 0x5839c0 | 0x5839d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x583994\n0x5839af"]
    BB1["Block 1\n0x5839b0\n0x5839bb"]
    BB2["Block 2\n0x5839bc\n0x5839bf"]
    BB3["Block 3\n0x5839c0\n0x5839d7"]
    BB4["Block 4\n0x5839d8\n0x5839e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583994 | 0x5839af | 7 |
| 1 | 0x5839b0 | 0x5839bb | 3 |
| 2 | 0x5839bc | 0x5839bf | 1 |
| 3 | 0x5839c0 | 0x5839d7 | 6 |
| 4 | 0x5839d8 | 0x5839e3 | 3 |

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
| parameter | this | CAESound * |
| parameter | pPhysicalEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterWithPhysicalEntity["RegisterWithPhysicalEntity"]
    RegisterWithPhysicalEntity_caller["RegisterWithPhysicalEntity"]
    RegisterWithPhysicalEntity_caller --> RegisterWithPhysicalEntity
    CleanUpOldReference_callee["CleanUpOldReference"]
    RegisterWithPhysicalEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    RegisterWithPhysicalEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5839b4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5839d4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490f0` | — | — | DATA | No | Yes |
| `0x33008c` | CAESound::RegisterWithPhysicalEntity | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876cd8` | — | — | INDIRECTION | No | Yes |
| `0x8c9018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::RegisterWithPhysicalEntity | CAESound | WRITE | Yes | Yes |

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

