# Function: `GetHandlingId`

> **Qualified Name:** `cHandlingDataMgr::GetHandlingId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793378` |
| **Signature** | `int32 GetHandlingId(cHandlingDataMgr * this, char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x793378` .. `0x7933cf` |

## Function Metadata

**Comment:**

handlingMgr.cpp:330
DWARF DIE: 113c29d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetHandlingId(cHandlingDataMgr * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793378
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: int32 GetHandlingId(cHandlingDataMgr * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * TYPE: char[14] * | char[14
 * TYPE: int | int
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: long | long
 * TYPE: char * | char
 */

/* handlingMgr.cpp:330
   DWARF DIE: 113c29d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetHandlingId(cHandlingDataMgr * this, char * pName) */

int32 __thiscall cHandlingDataMgr::GetHandlingId(cHandlingDataMgr *this,char *pName)

{
  int iVar1;
  char (*__s2) [14];
  long lVar2;
  
                    /* Unresolved local var: int32 i@[???] */
  __s2 = VehicleNames;
  lVar2 = -1;
  do {
    iVar1 = strncmp(pName,*__s2,0xe);
    if (iVar1 == 0) break;
    lVar2 = lVar2 + 1;
    __s2 = __s2 + 1;
  } while (lVar2 < 0xd1);
  return (int)lVar2 + 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79338c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0x98d090, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x793394` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x793398` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x793398` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7933a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x10000019, 8), (...` | Direct function call |
| 5 | `0x7933a4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7933a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7933a8` | **CBRANCH** | `` | `(ram, 0x7933bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7933ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7933b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7933b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0xd1, 8)` | Signed integer less-than (<) |
| 11 | `0x7933b8` | **CBRANCH** | `` | `(ram, 0x793398, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7933bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7933c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x7933c4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7933cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x7933cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (unique, 0x23700, 8) | ? | — | 139 | 161 | 22 |
| __s2 | (register, 0x40a0, 8) | ? | — | 139 | 162 | 23 |
| __s2 | (register, 0x40a0, 8) | ? | — | 24 | 139 | 115 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar2 | (unique, 0x23700, 8) | ? | — | 39 | 145 | 106 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 143 | 145 | 2 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 39 | 145 | 106 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 26 | 144 | 118 |
| pName | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s2 | (register, 0x40a0, 8) | 0x793398 | PTRSUB@0x7933a4, PTRADD@0x7933b4 |
| lVar2 | (register, 0x40a8, 8) | 0x7933bc | SUBPIECE@0x7933c4 |
| lVar2 | (register, 0x40a8, 8) | 0x793398 | INT_ADD@0x7933ac, MULTIEQUAL@0x7933bc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793378 | — |
| block_1 | BlockNode | B1 | 0x793398 | — |
| block_2 | BlockNode | B2 | 0x7933ac | — |
| block_3 | BlockNode | B3 | 0x7933bc | — |
| stmt_0 | StmtNode | assignment | 0x79338c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0x98d090, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x793394 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x793398 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x793398 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7933a4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x7933a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7933a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7933a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7933bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7933ac | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7933b4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xe, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7933b8 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0xd1, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7933b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x793398, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7933bc | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7933c4 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7933c4 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x7933cc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7933cc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79338c | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0x98d090, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0x98d090, 8) | inferred |
| 1 | 0x793394 | (register, 0x40a8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x793398 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x793398 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7933a4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4008, 8), (unique, 0x10000019, 8), (const, 0xe, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x10000019, 8),... | inferred |
| 5 | 0x7933a4 | (unique, 0x10000019, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000019, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7933a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7933a8 | if ((unique, 0x31500, 1)) goto (ram, 0x7933bc, 1) |  | (ram, 0x7933bc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7933ac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 9 | 0x7933b4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0xe, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xe, 8) | inferred |
| 10 | 0x7933b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0xd1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0xd1, 8) | inferred |
| 11 | 0x7933b8 | if ((unique, 0x2400, 1)) goto (ram, 0x793398, 1) |  | (ram, 0x793398, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x7933bc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7933c4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 14 | 0x7933c4 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7933cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x7933cc | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x793378\n0x793394"]
    BB1["Block 1\n0x793398\n0x7933a8"]
    BB2["Block 2\n0x7933ac\n0x7933b8"]
    BB3["Block 3\n0x7933bc\n0x7933cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793378 | 0x793394 | 0 | 1 |
| 1 | 0x793398 | 0x7933a8 | 2 | 2 |
| 2 | 0x7933ac | 0x7933b8 | 1 | 2 |
| 3 | 0x7933bc | 0x7933cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x793378\n0x793397"]
    BB1["Block 1\n0x793398\n0x7933ab"]
    BB2["Block 2\n0x7933ac\n0x7933bb"]
    BB3["Block 3\n0x7933bc\n0x7933cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793378 | 0x793397 | 8 |
| 1 | 0x793398 | 0x7933ab | 5 |
| 2 | 0x7933ac | 0x7933bb | 4 |
| 3 | 0x7933bc | 0x7933cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHandlingId["GetHandlingId"]
    GetHandlingId_caller["GetHandlingId"]
    GetHandlingId_caller --> GetHandlingId
    strncmp_callee["strncmp"]
    GetHandlingId -->|"call"| strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHandlingId` | `cHandlingDataMgr` | `0x328da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x7933a4` | No | Yes | strncmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945780` | — | — | DATA | No | Yes |
| `0x328dac` | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885250` | — | — | INDIRECTION | No | Yes |
| `0x905030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | WRITE | Yes | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

