# Function: `cHandlingDataMgr`

> **Qualified Name:** `cHandlingDataMgr::cHandlingDataMgr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79332c` |
| **Signature** | `void cHandlingDataMgr(cHandlingDataMgr * this)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x79332c` .. `0x793377` |

## Function Metadata

**Comment:**

handlingMgr.cpp:313
DWARF DIE: 113c268
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void cHandlingDataMgr(cHandlingDataMgr * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79332c
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void cHandlingDataMgr(cHandlingDataMgr * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cTransmission @ 0x32ddf0 | cTransmission
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: cTransmission * | cTransmission
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

/* handlingMgr.cpp:313
   DWARF DIE: 113c268
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void cHandlingDataMgr(cHandlingDataMgr * this) */

void __thiscall cHandlingDataMgr::cHandlingDataMgr(cHandlingDataMgr *this)

{
  cTransmission *this_00;
  long lVar1;
  
  this_00 = &this->m_aHandlingData[0].Transmission;
  lVar1 = 0xb7c0;
  do {
                    /* Begin: inline void tHandlingData(tHandlingData * this) */
    cTransmission::cTransmission(this_00);
    lVar1 = lVar1 + -0xe0;
    this_00 = (cTransmission *)&this_00[2].m_GearRatio[1].fChangeUpVelocity;
  } while (lVar1 != 0);
  memset(this,0,0xc624);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793340` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x793340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x793344` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xb7c0, 8)` | Direct copy/assignment of a value |
| 3 | `0x793348` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x793348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x79334c` | **CALL** | `` | `(ram, 0x32ddf0, 8), (register, 0x40a0, 8)` | Direct function call |
| 6 | `0x793350` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffff20, 8)` | Integer addition |
| 7 | `0x793354` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x793354` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x793354` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x793354` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x793354` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 12 | `0x793358` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x793358` | **CBRANCH** | `` | `(ram, 0x793348, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x793374` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 15 | `0x793374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | ? | — | 34 | 94 | 60 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 30 | 94 | 64 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 34 | 94 | 60 |
| this_00 | (unique, 0x23700, 8) | ? | — | 93 | 118 | 25 |
| this_00 | (unique, 0x23700, 8) | ? | — | 93 | 121 | 28 |
| this_00 | (register, 0x40a0, 8) | ? | — | 33 | 115 | 82 |
| this | (register, 0x4000, 8) | ? | — | 63 | 113 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cHandlingDataMgr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x793348 | INT_ADD@0x793350 |
| this_00 | (register, 0x40a0, 8) | 0x793348 | CALL@0x79334c, PTRADD@0x793354 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79332c | — |
| block_1 | BlockNode | B1 | 0x793348 | — |
| block_2 | BlockNode | B2 | 0x79335c | — |
| stmt_0 | StmtNode | assignment | 0x793340 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x793340 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001a, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x793344 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0xb7c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x793348 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x793348 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x79334c | 5 |
| expr_11 | ExprNode | None (ram, 0x32ddf0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x793350 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x793354 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x793354 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x793354 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_20 | StmtNode | assignment | 0x793354 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x793354 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x793358 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x793358 | 13 |
| expr_27 | ExprNode | None (ram, 0x793348, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x793374 | 14 |
| expr_29 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc6... | — | — |
| stmt_30 | StmtNode | return | 0x793374 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x793340 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 1 | 0x793340 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001a, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x793344 | (register, 0x40a8, 8) = copy((const, 0xb7c0, 8)) | (register, 0x40a8, 8) | (const, 0xb7c0, 8) | inferred |
| 3 | 0x793348 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x793348 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x79334c | (ram, 0x32ddf0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ddf0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x793350 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffff20, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffff20, 8) | exact |
| 7 | 0x793354 | (unique, 0x1000002a, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x68, 8)) | (unique, 0x1000002a, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x68, 8) | inferred |
| 8 | 0x793354 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x793354 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000032, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 10 | 0x793354 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 11 | 0x793354 | (unique, 0x23700, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005a, 8) | inferred |
| 12 | 0x793358 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x793358 | if ((unique, 0x31400, 1)) goto (ram, 0x793348, 1) |  | (ram, 0x793348, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x793374 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc624, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 15 | 0x793374 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79332c\n0x793344"]
    BB1["Block 1\n0x793348\n0x793358"]
    BB2["Block 2\n0x79335c\n0x793374"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79332c | 0x793344 | 0 | 1 |
| 1 | 0x793348 | 0x793358 | 2 | 2 |
| 2 | 0x79335c | 0x793374 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79332c\n0x793347"]
    BB1["Block 1\n0x793348\n0x79335b"]
    BB2["Block 2\n0x79335c\n0x793377"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79332c | 0x793347 | 7 |
| 1 | 0x793348 | 0x79335b | 5 |
| 2 | 0x79335c | 0x793377 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ddf0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cHandlingDataMgr["cHandlingDataMgr"]
    cTransmission_callee["cTransmission"]
    cHandlingDataMgr -->|"call"| cTransmission_callee
    memset_callee["memset"]
    cHandlingDataMgr -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cTransmission` | `cTransmission` | `0x32ddf0` | `0x79334c` | No | Yes | cTransmission |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x793374` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885248` | — | — | INDIRECTION | No | Yes |
| `0x905010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | cHandlingDataMgr::cHandlingDataMgr | cHandlingDataMgr | WRITE | Yes | Yes |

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

