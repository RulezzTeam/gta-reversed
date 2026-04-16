# Function: `SetTimer`

> **Qualified Name:** `CPedAcquaintanceScanner::SetTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8c30` |
| **Signature** | `void SetTimer(CPedAcquaintanceScanner * this, int32 msTime)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6b8c30` .. `0x6b8c4b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2201
DWARF DIE: de0a14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTimer(CPedAcquaintanceScanner * this, int32 msTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8c30
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: void SetTimer(CPedAcquaintanceScanner * this, int32 msTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedIntelligence.cpp:2201
   DWARF DIE: de0a14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTimer(CPedAcquaintanceScanner * this, int32 msTime) */

void __thiscall CPedAcquaintanceScanner::SetTimer(CPedAcquaintanceScanner *this,int32 msTime)

{
  uint32 uVar1;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_timer).m_bIsActive = '\x01';
  (this->m_timer).m_iStartTime = uVar1;
  (this->m_timer).m_iDuration = msTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8c30` | **COPY** | `(unique, 0x10000040, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b8c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2 | `0x6b8c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6b8c40` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b8c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b8c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000040, 4)` | Store value to memory address |
| 6 | `0x6b8c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x6b8c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b8c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b8c44` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b8c44` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b8c44` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b8c44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b8c48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6b8c48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 36 | 3 |
| uVar1 | (unique, 0x10000040, 4) | ? | — | 13 | 41 | 28 |
| msTime | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAcquaintanceScanner * | 1 |
| msTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8c30 | — |
| stmt_0 | StmtNode | assignment | 0x6b8c30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000040, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6b8c40 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8c40 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b8c40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b8c40 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6b8c44 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000040, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6b8c44 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8c44 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8c44 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8c44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8c44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b8c44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8c44 | 12 |
| expr_25 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6b8c48 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b8c48 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8c30 | (unique, 0x10000040, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000040, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6b8c40 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 2 | 0x6b8c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9, 4) | inferred |
| 3 | 0x6b8c40 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b8c40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6b8c44 | *((unique, 0x10000030, 8)) = (unique, 0x10000040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000040, 4) | exact |
| 6 | 0x6b8c44 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 7 | 0x6b8c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd, 4) | inferred |
| 8 | 0x6b8c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 9 | 0x6b8c44 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b8c44 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b8c44 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b8c44 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6b8c48 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6b8c48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c30\n0x6b8c48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8c30 | 0x6b8c48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8c30\n0x6b8c4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8c30 | 0x6b8c4b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAcquaintanceScanner * |
| parameter | msTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9b8` | — | — | INDIRECTION | No | Yes |
| `0x8e5f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPedAcquaintanceScanner::SetTimer | CPedAcquaintanceScanner | DATA | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

