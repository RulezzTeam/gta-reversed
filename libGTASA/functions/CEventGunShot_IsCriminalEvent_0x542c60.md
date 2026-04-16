# Function: `IsCriminalEvent`

> **Qualified Name:** `CEventGunShot::IsCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542c60` |
| **Signature** | `bool IsCriminalEvent(CEventGunShot * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x542c60` .. `0x542c9b` |

## Function Metadata

**Comment:**

Events.cpp:996
DWARF DIE: 7af71b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsCriminalEvent(CEventGunShot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542c60
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: bool IsCriminalEvent(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:996
   DWARF DIE: 7af71b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsCriminalEvent(CEventGunShot * this) */

bool __thiscall CEventGunShot::IsCriminalEvent(CEventGunShot *this)

{
  bool bVar1;
  CPed *this_00;
  
  this_00 = (CPed *)this->m_pFiringEntity;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((this_00 != (CPed *)0x0) && (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3)
     ) {
    bVar1 = CPed::IsPlayer(this_00);
    if (bVar1) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542c60` | **LOAD** | `(unique, 0x10000040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x542c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542c60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 3 | `0x542c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x542c64` | **CBRANCH** | `` | `(ram, 0x542c94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x542c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x542c68` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x542c68` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542c6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000048, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x542c6c` | **CAST** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x542c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 12 | `0x542c74` | **CBRANCH** | `` | `(ram, 0x542c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x542c80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x542c88` | **CBRANCH** | `` | `(ram, 0x542c94, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x542c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x542c90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x542c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x542c98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 2 | 122 | 120 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 41 | 12 |
| this | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542c60 | — |
| block_1 | BlockNode | B1 | 0x542c68 | — |
| block_2 | BlockNode | B2 | 0x542c78 | — |
| block_3 | BlockNode | B3 | 0x542c94 | — |
| block_4 | BlockNode | B4 | 0x542c8c | — |
| stmt_0 | StmtNode | load | 0x542c60 | 0 |
| expr_1 | ExprNode | (unique, 0x10000040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542c60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542c60 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x542c64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x542c64 | 4 |
| expr_9 | ExprNode | None (ram, 0x542c94, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x542c68 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x542c68 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x542c68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542c68 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x542c6c | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000048, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x542c6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x542c70 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x542c74 | 12 |
| expr_25 | ExprNode | None (ram, 0x542c94, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x542c80 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x542c88 | 14 |
| expr_29 | ExprNode | None (ram, 0x542c94, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | return | 0x542c90 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x542c90 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x542c98 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x542c98 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542c60 | (unique, 0x10000040, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x542c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x542c60 | (register, 0x4000, 8) = cast((unique, 0x10000040, 8)) | (register, 0x4000, 8) | (unique, 0x10000040, 8) | inferred |
| 3 | 0x542c64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x542c64 | if ((unique, 0x31600, 1)) goto (ram, 0x542c94, 1) |  | (ram, 0x542c94, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x542c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x542c68 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x542c68 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542c68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x542c6c | (unique, 0x24300, 1) = int_and((unique, 0x10000048, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000048, 1), (const, 0x7, 1) | inferred |
| 10 | 0x542c6c | (unique, 0x10000048, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x542c70 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 12 | 0x542c74 | if ((register, 0x108, 1)) goto (ram, 0x542c94, 1) |  | (ram, 0x542c94, 1), (register, 0x108, 1) | inferred |
| 13 | 0x542c80 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x542c88 | if ((register, 0x4000, 1)) goto (ram, 0x542c94, 1) |  | (ram, 0x542c94, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x542c90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x542c90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x542c98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x542c98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x542c60\n0x542c64"]
    BB1["Block 1\n0x542c68\n0x542c74"]
    BB2["Block 2\n0x542c78\n0x542c88"]
    BB3["Block 3\n0x542c94\n0x542c98"]
    BB4["Block 4\n0x542c8c\n0x542c90"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542c60 | 0x542c64 | 0 | 2 |
| 1 | 0x542c68 | 0x542c74 | 1 | 2 |
| 2 | 0x542c78 | 0x542c88 | 1 | 2 |
| 3 | 0x542c94 | 0x542c98 | 3 | 0 |
| 4 | 0x542c8c | 0x542c90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x542c60\n0x542c67"]
    BB1["Block 1\n0x542c68\n0x542c77"]
    BB2["Block 2\n0x542c78\n0x542c8b"]
    BB3["Block 3\n0x542c8c\n0x542c93"]
    BB4["Block 4\n0x542c94\n0x542c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542c60 | 0x542c67 | 2 |
| 1 | 0x542c68 | 0x542c77 | 4 |
| 2 | 0x542c78 | 0x542c8b | 5 |
| 3 | 0x542c8c | 0x542c93 | 2 |
| 4 | 0x542c94 | 0x542c9b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCriminalEvent["IsCriminalEvent"]
    IsPlayer_callee["IsPlayer"]
    IsCriminalEvent -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x542c80` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874160` | — | — | INDIRECTION | No | Yes |
| `0x8bec48` | — | — | DATA | No | Yes |
| `0x92cd20` | — | — | DATA | No | Yes |
| `0x92e6b8` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
