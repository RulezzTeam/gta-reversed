# Function: `GetSourceEntity`

> **Qualified Name:** `CEventVehicleDamage::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ae84` |
| **Signature** | `CEntity * GetSourceEntity(CEventVehicleDamage * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54ae84` .. `0x54aeab` |

## Function Metadata

**Comment:**

Events.cpp:6802
DWARF DIE: 7be5e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEventVehicleDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ae84
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: CEntity * GetSourceEntity(CEventVehicleDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6802
   DWARF DIE: 7be5e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEventVehicleDamage * this) */

CEntity * __thiscall CEventVehicleDamage::GetSourceEntity(CEventVehicleDamage *this)

{
  CEntity *pCVar1;
  CEntity *pCVar2;
  
  pCVar1 = this->m_pInflictor;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((pCVar1 != (CEntity *)0x0) && (((byte)pCVar1->m_info & 7) == 2)) &&
     (pCVar2 = (CEntity *)pCVar1[0xf].super_CPlaceable._vptr_CPlaceable, pCVar2 != (CEntity *)0x0))
  {
    pCVar1 = pCVar2;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ae84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54ae84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ae88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54ae88` | **CBRANCH** | `` | `(ram, 0x54aea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54ae88` | **COPY** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x54ae8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x54ae8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54ae90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000057, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x54ae90` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x54ae94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x54ae98` | **CBRANCH** | `` | `(ram, 0x54aea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x54ae98` | **COPY** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x54ae9c` | **LOAD** | `(unique, 0x10000058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 13 | `0x54ae9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x54ae9c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54ae9c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54ae9c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 17 | `0x54aea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x54aea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54aea4` | **COPY** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x54aea4` | **COPY** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x54aea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x54aea8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000037, 8) | ? | — | 58 | 77 | 19 |
| pCVar1 | (unique, 0x1000003f, 8) | ? | — | 58 | 78 | 20 |
| pCVar1 | (unique, 0x10000047, 8) | ? | — | 58 | 79 | 21 |
| pCVar1 | (unique, 0x1000004f, 8) | ? | — | 58 | 80 | 22 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 58 | 20 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 1 | 79 | 78 |
| this | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 82 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CEventVehicleDamage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x54aea8 | RETURN@0x54aea8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ae84 | — |
| block_1 | BlockNode | B1 | 0x54ae8c | — |
| block_2 | BlockNode | B2 | 0x54ae9c | — |
| block_3 | BlockNode | B3 | 0x54aea4 | — |
| block_4 | BlockNode | B4 | 0x54aea8 | — |
| stmt_0 | StmtNode | load | 0x54ae84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ae84 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ae88 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54ae88 | 3 |
| expr_7 | ExprNode | None (ram, 0x54aea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ae88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54ae8c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ae8c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ae90 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000057, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ae90 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ae94 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x54ae98 | 10 |
| expr_21 | ExprNode | None (ram, 0x54aea8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x54ae98 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54ae9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ae9c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ae9c | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54ae9c | 15 |
| expr_31 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ae9c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54aea0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54aea4 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54aea4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54aea4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | return | 0x54aea8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54aea8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (uniq... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ae84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54ae84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x54ae88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54ae88 | if ((unique, 0x31600, 1)) goto (ram, 0x54aea8, 1) |  | (ram, 0x54aea8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54ae88 | (unique, 0x10000037, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x54ae8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x54ae8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x54ae90 | (unique, 0x24300, 1) = int_and((unique, 0x10000057, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000057, 1), (const, 0x7, 1) | inferred |
| 8 | 0x54ae90 | (unique, 0x10000057, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x54ae94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x54ae98 | if ((register, 0x108, 1)) goto (ram, 0x54aea8, 1) |  | (ram, 0x54aea8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x54ae98 | (unique, 0x1000003f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x54ae9c | (unique, 0x10000058, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 13 | 0x54ae9c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 14 | 0x54ae9c | (unique, 0x10000027, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54ae9c | (unique, 0x1000002f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54ae9c | (register, 0x4040, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8) | inferred |
| 17 | 0x54aea0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54aea4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x54aea4 | (unique, 0x10000047, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x54aea4 | (unique, 0x1000004f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x54aea8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x54aea8 | (register, 0x4000, 8) = phi((unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x10000047, 8), (unique, 0x1000004f, 8)) | (register, 0x4000, 8) | (unique, 0x10000037, 8), (unique, 0x1000003f, 8), (unique, 0x100000... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae84\n0x54ae88"]
    BB1["Block 1\n0x54ae8c\n0x54ae98"]
    BB2["Block 2\n0x54ae9c\n0x54aea4"]
    BB3["Block 3\n0x54aea4\n0x54aea4"]
    BB4["Block 4\n0x54aea8\n0x54aea8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ae84 | 0x54ae88 | 0 | 2 |
| 1 | 0x54ae8c | 0x54ae98 | 1 | 2 |
| 2 | 0x54ae9c | 0x54aea4 | 1 | 2 |
| 3 | 0x54aea4 | 0x54aea4 | 1 | 1 |
| 4 | 0x54aea8 | 0x54aea8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54ae84\n0x54ae8b"]
    BB1["Block 1\n0x54ae8c\n0x54ae9b"]
    BB2["Block 2\n0x54ae9c\n0x54aea7"]
    BB3["Block 3\n0x54aea8\n0x54aeab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ae84 | 0x54ae8b | 2 |
| 1 | 0x54ae8c | 0x54ae9b | 4 |
| 2 | 0x54ae9c | 0x54aea7 | 3 |
| 3 | 0x54aea8 | 0x54aeab | 1 |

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
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874838` | — | — | INDIRECTION | No | Yes |
| `0x8c05a0` | — | — | DATA | No | Yes |
| `0x9343c0` | — | — | DATA | No | Yes |
| `0x93bdf8` | — | — | DATA | No | Yes |
| `0x92e318` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
