# Function: `IdleCamGeneralProcess`

> **Qualified Name:** `CIdleCam::IdleCamGeneralProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fc2c` |
| **Signature** | `void IdleCamGeneralProcess(CIdleCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x59fc2c` .. `0x59fc77` |

## Function Metadata

**Comment:**

Camera.cpp:2573
DWARF DIE: 975127
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void IdleCamGeneralProcess(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59fc2c
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void IdleCamGeneralProcess(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2573
   DWARF DIE: 975127
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void IdleCamGeneralProcess(CIdleCam * this) */

void __thiscall CIdleCam::IdleCamGeneralProcess(CIdleCam *this)

{
                    /* Begin: inline void SetActive(CInterestingEvents * this, bool b) */
  if (TheCamera.Cams[TheCamera.ActiveCam].Mode != 4) {
    gIdleCam.idleTickerFrames = 0;
  }
  g_InterestingEvents._332_1_ = g_InterestingEvents._332_1_ & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59fc3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x59fc50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x59fc50` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59fc50` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x10000005, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59fc50` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x59fc50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000035, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59fc54` | **INT_AND** | `(unique, 0x24300, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xfe, 1)` | Bitwise AND |
| 7 | `0x59fc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 8 | `0x59fc60` | **CBRANCH** | `` | `(ram, 0x59fc74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x59fc70` | **COPY** | `(ram, 0xcbb730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x59fc74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x59fc74` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 12 | `0x59fc74` | **COPY** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4)` | Direct copy/assignment of a value |
| 13 | `0x59fc74` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x59fc74` | **COPY** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1)` | Direct copy/assignment of a value |
| 15 | `0x59fc74` | **COPY** | `(ram, 0xd8c2cc, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59fc2c | — |
| block_1 | BlockNode | B1 | 0x59fc64 | — |
| block_2 | BlockNode | B2 | 0x59fc74 | — |
| stmt_0 | StmtNode | assignment | 0x59fc3c | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | load | 0x59fc50 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59fc50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59fc50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000005, 8), (const, 0x178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59fc50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000025, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x59fc50 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000035, 8), (const, 0xe, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59fc54 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (ram, 0xd8c2cc, 1), (const, 0xfe, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59fc58 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x59fc60 | 8 |
| expr_17 | ExprNode | None (ram, 0x59fc74, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x59fc70 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb730, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x59fc74 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59fc74 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59fc74 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb730, 4) (ram, 0xcbb730, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59fc74 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb730, 4) (ram, 0xcbb730, 4), (ram, 0xcbb730, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59fc74 | 14 |
| expr_29 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x59fc74 | 15 |
| expr_31 | ExprNode | (ram, 0xd8c2cc, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59fc3c | (register, 0x4050, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4050, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x59fc50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x59fc50 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x59fc50 | (unique, 0x10000025, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x178, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000005, 8), (const, 0x178, 8) | inferred |
| 4 | 0x59fc50 | (unique, 0x10000035, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 5 | 0x59fc50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000035, 8), (const, 0xe, 8) | inferred |
| 6 | 0x59fc54 | (unique, 0x24300, 1) = int_and((ram, 0xd8c2cc, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (ram, 0xd8c2cc, 1), (const, 0xfe, 1) | inferred |
| 7 | 0x59fc58 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 8 | 0x59fc60 | if ((register, 0x108, 1)) goto (ram, 0x59fc74, 1) |  | (ram, 0x59fc74, 1), (register, 0x108, 1) | inferred |
| 9 | 0x59fc70 | (ram, 0xcbb730, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb730, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x59fc74 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x59fc74 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 12 | 0x59fc74 | (ram, 0xcbb730, 4) = copy((ram, 0xcbb730, 4)) | (ram, 0xcbb730, 4) | (ram, 0xcbb730, 4) | inferred |
| 13 | 0x59fc74 | (ram, 0xcbb730, 4) = phi((ram, 0xcbb730, 4), (ram, 0xcbb730, 4)) | (ram, 0xcbb730, 4) | (ram, 0xcbb730, 4), (ram, 0xcbb730, 4) | inferred |
| 14 | 0x59fc74 | (ram, 0xd8c2cc, 1) = copy((ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1) | inferred |
| 15 | 0x59fc74 | (ram, 0xd8c2cc, 1) = copy((unique, 0x24300, 1)) | (ram, 0xd8c2cc, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59fc2c\n0x59fc60"]
    BB1["Block 1\n0x59fc64\n0x59fc70"]
    BB2["Block 2\n0x59fc74\n0x59fc74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59fc2c | 0x59fc60 | 0 | 2 |
| 1 | 0x59fc64 | 0x59fc70 | 1 | 1 |
| 2 | 0x59fc74 | 0x59fc74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59fc2c\n0x59fc63"]
    BB1["Block 1\n0x59fc64\n0x59fc73"]
    BB2["Block 2\n0x59fc74\n0x59fc77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59fc2c | 0x59fc63 | 14 |
| 1 | 0x59fc64 | 0x59fc73 | 4 |
| 2 | 0x59fc74 | 0x59fc77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8778f8` | — | — | INDIRECTION | No | Yes |
| `0x8cc178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CIdleCam::IdleCamGeneralProcess | CIdleCam | DATA | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

