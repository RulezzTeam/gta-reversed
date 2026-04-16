# Function: `ScanForObjectsInRange`

> **Qualified Name:** `CObjectScanner::ScanForObjectsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6654` |
| **Signature** | `void ScanForObjectsInRange(CObjectScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectScanner` |
| **Class** | `CObjectScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6b6654` .. `0x6b66a7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:583
DWARF DIE: ddbc6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForObjectsInRange(CObjectScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6654
 * Qualified namespace: CObjectScanner
 * Class / struct (namespace): CObjectScanner
 * Signature: void ScanForObjectsInRange(CObjectScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ScanForEntitiesInRange @ 0x6b5dd4 | CEntityScanner
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CObjectScanner * | CObjectScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:583
   DWARF DIE: ddbc6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForObjectsInRange(CObjectScanner * this, CPed * ped) */

void __thiscall CObjectScanner::ScanForObjectsInRange(CObjectScanner *this,CPed *ped)

{
  bool bVar1;
  
  if (((ped->m_pMyVehicle == (CVehicle *)0x0) || (((ped->m_nPedFlags).field_0x1 & 1) == 0)) &&
     (bVar1 = CPed::IsAlive(ped), bVar1)) {
    CEntityScanner::ScanForEntitiesInRange(&this->super_CEntityScanner,2,ped);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b6664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b666c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6b666c` | **CBRANCH** | `` | `(ram, 0x6b6678, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b6670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6b6670` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b6670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b6674` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6b6674` | **CBRANCH** | `` | `(ram, 0x6b669c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b6674` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x6b667c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6b6680` | **CBRANCH** | `` | `(ram, 0x6b669c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b6698` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x1000003d, 8), (const, 0x2, 4), (regist...` | Direct function call |
| 13 | `0x6b6698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6b6698` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b66a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 35 | 143 | 108 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| this | (register, 0x4000, 8) | ? | — | 146 | 146 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CObjectScanner * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6654 | — |
| block_1 | BlockNode | B1 | 0x6b6670 | — |
| block_2 | BlockNode | B2 | 0x6b6678 | — |
| block_3 | BlockNode | B3 | 0x6b669c | — |
| block_4 | BlockNode | B4 | 0x6b6684 | — |
| stmt_0 | StmtNode | load | 0x6b6664 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b6664 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b666c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b666c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b6678, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b6670 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b6670 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b6670 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b6674 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6b6674 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b669c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6674 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6b667c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6b6680 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b669c, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6b6698 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x1000003d, 8), (const, 0x2, 4), (register,... | — | — |
| stmt_26 | StmtNode | return | 0x6b6698 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b6698 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6b66a4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b6664 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x6b666c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b666c | if ((unique, 0x31600, 1)) goto (ram, 0x6b6678, 1) |  | (ram, 0x6b6678, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b6670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6b6670 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x6b6670 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6b6674 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6b6674 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b669c, 1) |  | (ram, 0x6b669c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6b6674 | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x6b667c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6b6680 | if ((register, 0x4000, 1)) goto (ram, 0x6b669c, 1) |  | (ram, 0x6b669c, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x6b6698 | (ram, 0x6b5dd4, 8)((unique, 0x1000003d, 8), (const, 0x2, 4), (register, 0x4008, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x1000003d, 8), (const, 0x2, 4), (regi... | inferred |
| 13 | 0x6b6698 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6b6698 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6b66a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6654\n0x6b666c"]
    BB1["Block 1\n0x6b6670\n0x6b6674"]
    BB2["Block 2\n0x6b6678\n0x6b6680"]
    BB3["Block 3\n0x6b669c\n0x6b66a4"]
    BB4["Block 4\n0x6b6684\n0x6b6698"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6654 | 0x6b666c | 0 | 2 |
| 1 | 0x6b6670 | 0x6b6674 | 1 | 2 |
| 2 | 0x6b6678 | 0x6b6680 | 2 | 2 |
| 3 | 0x6b669c | 0x6b66a4 | 2 | 0 |
| 4 | 0x6b6684 | 0x6b6698 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6654\n0x6b666f"]
    BB1["Block 1\n0x6b6670\n0x6b6677"]
    BB2["Block 2\n0x6b6678\n0x6b6683"]
    BB3["Block 3\n0x6b6684\n0x6b669b"]
    BB4["Block 4\n0x6b669c\n0x6b66a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6654 | 0x6b666f | 7 |
| 1 | 0x6b6670 | 0x6b6677 | 2 |
| 2 | 0x6b6678 | 0x6b6683 | 3 |
| 3 | 0x6b6684 | 0x6b669b | 6 |
| 4 | 0x6b669c | 0x6b66a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CObjectScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForObjectsInRange["ScanForObjectsInRange"]
    IsAlive_callee["IsAlive"]
    ScanForObjectsInRange -->|"call"| IsAlive_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    ScanForObjectsInRange -->|"call"| ScanForEntitiesInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b667c` | No | Yes | IsAlive |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6b6698` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8e8` | — | — | INDIRECTION | No | Yes |
| `0x8e5b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObjectScanner::ScanForObjectsInRange | CObjectScanner | WRITE | Yes | Yes |

## Class Context: `CObjectScanner`

```mermaid
classDiagram
    class CObjectScanner {
        CEntityScanner super_CEntityScanner
        ScanForObjectsInRange()
        GetClosestObjectInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932f70`
