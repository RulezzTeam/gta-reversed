# Function: `IsKillTaskAppropriate`

> **Qualified Name:** `CEventHandler::IsKillTaskAppropriate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559c34` |
| **Signature** | `bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed, CEvent * event)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x559c34` .. `0x559c8f` |

## Function Metadata

**Comment:**

EventHandler.cpp:6882
DWARF DIE: 7ee33c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559c34
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed, CEvent * event)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6882
   DWARF DIE: 7ee33c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CEventHandler::IsKillTaskAppropriate(CPed *pPed,CPed *pOtherPed,CEvent *event)

{
  char cVar1;
  bool bVar2;
  
                    /* Unresolved local var: CWeapon * pWeapon@[???]
                       Unresolved local var: CWeapon * pWeaponOther@[???] */
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
  if (pPed->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    cVar1 = pOtherPed->m_nCurrentWeapon;
    bVar2 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
    if ((bVar2) && (bVar2 = CWeapon::IsTypeMelee(pOtherPed->m_WeaponSlots + cVar1), !bVar2)) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x559c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x559c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3 | `0x559c4c` | **CBRANCH** | `` | `(ram, 0x559c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x559c50` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x559c50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x559c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x559c54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x559c54` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x559c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x559c5c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x559c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x559c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x559c64` | **CBRANCH** | `` | `(ram, 0x559c78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x559c6c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x559c6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x559c70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x559c74` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x559c74` | **CBRANCH** | `` | `(ram, 0x559c88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x559c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x559c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x559c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x559c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 56 | 61 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 78 | 81 | 3 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 38 | 39 | 1 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 230 | 237 | 7 |
| pPed | (register, 0x4000, 8) | ? | — | 228 | 233 | 5 |
| event | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOtherPed | CPed * | 1 |
| pPed | CPed * | 1 |
| event | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559c34 | — |
| block_1 | BlockNode | B1 | 0x559c50 | — |
| block_2 | BlockNode | B2 | 0x559c68 | — |
| block_3 | BlockNode | B3 | 0x559c7c | — |
| block_4 | BlockNode | B4 | 0x559c78 | — |
| stmt_0 | StmtNode | load | 0x559c40 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559c40 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x559c48 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x559c4c | 3 |
| expr_7 | ExprNode | None (ram, 0x559c78, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x559c50 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x559c50 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x559c50 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | load | 0x559c54 | 7 |
| expr_15 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x559c54 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x559c54 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x559c5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x559c5c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_24 | StmtNode | call | 0x559c60 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x559c64 | 13 |
| expr_27 | ExprNode | None (ram, 0x559c78, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x559c6c | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x559c6c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000060, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_32 | StmtNode | call | 0x559c70 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x559c74 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x559c74 | 18 |
| expr_37 | ExprNode | None (ram, 0x559c88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | return | 0x559c84 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x559c84 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x559c84 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x559c84 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x559c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 2 | 0x559c48 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x559c4c | if ((register, 0x108, 1)) goto (ram, 0x559c78, 1) |  | (ram, 0x559c78, 1), (register, 0x108, 1) | inferred |
| 4 | 0x559c50 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x559c50 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x559c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x559c54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x559c54 | (register, 0x40a0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a0, 8) | (unique, 0x4b100, 1) | inferred |
| 9 | 0x559c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 10 | 0x559c5c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 11 | 0x559c5c | (unique, 0x23700, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x559c60 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x559c64 | if ((register, 0x4000, 1)) goto (ram, 0x559c78, 1) |  | (ram, 0x559c78, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x559c6c | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 15 | 0x559c6c | (unique, 0x23700, 8) = ptradd((unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 16 | 0x559c70 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x559c74 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x559c74 | if ((unique, 0x30c00, 1)) goto (ram, 0x559c88, 1) |  | (ram, 0x559c88, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x559c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x559c84 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x559c84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x559c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x559c34\n0x559c4c"]
    BB1["Block 1\n0x559c50\n0x559c64"]
    BB2["Block 2\n0x559c68\n0x559c74"]
    BB3["Block 3\n0x559c7c\n0x559c8c"]
    BB4["Block 4\n0x559c78\n0x559c84"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559c34 | 0x559c4c | 0 | 2 |
| 1 | 0x559c50 | 0x559c64 | 1 | 2 |
| 2 | 0x559c68 | 0x559c74 | 1 | 2 |
| 3 | 0x559c7c | 0x559c8c | 1 | 0 |
| 4 | 0x559c78 | 0x559c84 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x559c34\n0x559c4f"]
    BB1["Block 1\n0x559c50\n0x559c67"]
    BB2["Block 2\n0x559c68\n0x559c77"]
    BB3["Block 3\n0x559c78\n0x559c7b"]
    BB4["Block 4\n0x559c7c\n0x559c87"]
    BB5["Block 5\n0x559c88\n0x559c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559c34 | 0x559c4f | 7 |
| 1 | 0x559c50 | 0x559c67 | 6 |
| 2 | 0x559c68 | 0x559c77 | 4 |
| 3 | 0x559c78 | 0x559c7b | 1 |
| 4 | 0x559c7c | 0x559c87 | 3 |
| 5 | 0x559c88 | 0x559c8f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOtherPed | CPed * |
| parameter | pPed | CPed * |
| parameter | event | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsKillTaskAppropriate["IsKillTaskAppropriate"]
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    IsKillTaskAppropriate -->|"call"| IsTypeMelee_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x559c60` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x559c70` | No | Yes | IsTypeMelee |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875380` | — | — | INDIRECTION | No | Yes |
| `0x8c2da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::IsKillTaskAppropriate | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

