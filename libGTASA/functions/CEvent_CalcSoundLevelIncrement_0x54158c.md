# Function: `CalcSoundLevelIncrement`

> **Qualified Name:** `CEvent::CalcSoundLevelIncrement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54158c` |
| **Signature** | `float CalcSoundLevelIncrement(float fOrig, float fAdd)` |
| **Return Type** | `float` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x54158c` .. `0x541607` |

## Function Metadata

**Comment:**

Events.cpp:111
DWARF DIE: 7a96f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54158c
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: float CalcSoundLevelIncrement(float fOrig, float fAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * TYPE: float | float
 */

/* Events.cpp:111
   DWARF DIE: 7a96f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CEvent::CalcSoundLevelIncrement(float fOrig,float fAdd)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if ((fAdd != 0.0) && (fVar1 = fAdd, fOrig != 0.0)) {
                    /* Begin: inline float Pow(float x, float y) */
    fVar1 = powf(10.0,fOrig * 0.1);
                    /* Begin: inline float Pow(float x, float y) */
    fVar2 = powf(10.0,fAdd * 0.1);
    fVar1 = log10f((fVar1 + fVar2) / fVar1);
    fVar1 = fVar1 * 10.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5415a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1 | `0x5415a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5415a8` | **CBRANCH** | `` | `(ram, 0x5415f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5415a8` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4 | `0x5415ac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 5 | `0x5415b0` | **CBRANCH** | `` | `(ram, 0x5415bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5415b0` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 7 | `0x5415c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 8 | `0x5415d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 9 | `0x5415d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 10 | `0x5415e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 11 | `0x5415e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x5415e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 13 | `0x5415ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 14 | `0x5415f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 15 | `0x5415f0` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 16 | `0x5415f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000038, 4), (unique, 0x1000003c...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x541604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 18 | `0x541604` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fOrig | (register, 0x5000, 4) | ? | — | 107 | 381 | 274 |
| fAdd | (register, 0x5020, 4) | ? | — | 120 | 435 | 315 |
| fVar2 | (register, 0x5000, 4) | ? | — | 129 | 130 | 1 |
| fVar1 | (unique, 0x10000034, 4) | ? | — | 372 | 433 | 61 |
| fVar1 | (unique, 0x10000038, 4) | ? | — | 372 | 434 | 62 |
| fVar1 | (unique, 0x1000003c, 4) | ? | — | 372 | 435 | 63 |
| fVar1 | (register, 0x5000, 4) | ? | — | 116 | 135 | 19 |
| fVar1 | (register, 0x5000, 4) | ? | — | 141 | 142 | 1 |
| fVar1 | (register, 0x5020, 4) | ? | — | 229 | 372 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOrig | float | 1 |
| fAdd | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fOrig | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x5415f4 | COPY@0x541604 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54158c | — |
| block_1 | BlockNode | B1 | 0x5415ac | — |
| block_2 | BlockNode | B2 | 0x5415bc | — |
| block_3 | BlockNode | B3 | 0x5415f4 | — |
| stmt_0 | StmtNode | assignment | 0x5415a0 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5415a4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5415a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x5415f4, 1), (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5415a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5415ac | 4 |
| expr_9 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5415b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5415bc, 1), (register, 0x101, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5415b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5415c8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5415d0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x5415d8 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5415e0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x5415e4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5415e8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5415ec | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5415f0 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5415f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5415f4 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x10000034, 4), (unique, 0x10000038, 4), (uniq... | — | — |
| stmt_34 | StmtNode | return | 0x541604 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x541604 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5415a0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5415a4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5415a8 | if ((register, 0x101, 1)) goto (ram, 0x5415f4, 1) |  | (ram, 0x5415f4, 1), (register, 0x101, 1) | inferred |
| 3 | 0x5415a8 | (unique, 0x10000034, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000034, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x5415ac | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5415b0 | if ((register, 0x101, 1)) goto (ram, 0x5415bc, 1) |  | (ram, 0x5415bc, 1), (register, 0x101, 1) | inferred |
| 6 | 0x5415b0 | (unique, 0x1000003c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000003c, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x5415c8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 8 | 0x5415d0 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x5415d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 10 | 0x5415e0 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5415e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x5415e8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5415ec | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x5415f0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 15 | 0x5415f0 | (unique, 0x10000038, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000038, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x5415f4 | (register, 0x5020, 4) = phi((unique, 0x10000034, 4), (unique, 0x10000038, 4), (unique, 0x1000003c, 4)) | (register, 0x5020, 4) | (unique, 0x10000034, 4), (unique, 0x10000038, 4), (unique, 0x100000... | inferred |
| 17 | 0x541604 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x541604 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |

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
    BB0["Block 0\n0x54158c\n0x5415a8"]
    BB1["Block 1\n0x5415ac\n0x5415b0"]
    BB2["Block 2\n0x5415bc\n0x5415f0"]
    BB3["Block 3\n0x5415f4\n0x541604"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54158c | 0x5415a8 | 0 | 2 |
| 1 | 0x5415ac | 0x5415b0 | 1 | 2 |
| 2 | 0x5415bc | 0x5415f0 | 1 | 1 |
| 3 | 0x5415f4 | 0x541604 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54158c\n0x5415ab"]
    BB1["Block 1\n0x5415ac\n0x5415b3"]
    BB2["Block 2\n0x5415b4\n0x5415bb"]
    BB3["Block 3\n0x5415bc\n0x5415f3"]
    BB4["Block 4\n0x5415f4\n0x541607"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54158c | 0x5415ab | 8 |
| 1 | 0x5415ac | 0x5415b3 | 2 |
| 2 | 0x5415b4 | 0x5415bb | 2 |
| 3 | 0x5415bc | 0x5415f3 | 14 |
| 4 | 0x5415f4 | 0x541607 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOrig | float |
| parameter | fAdd | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcSoundLevelIncrement["CalcSoundLevelIncrement"]
    CalcSoundLevelIncrement_caller["CalcSoundLevelIncrement"]
    CalcSoundLevelIncrement_caller --> CalcSoundLevelIncrement
    powf_callee["powf"]
    CalcSoundLevelIncrement -->|"call"| powf_callee
    powf_callee["powf"]
    CalcSoundLevelIncrement -->|"call"| powf_callee
    log10f_callee["log10f"]
    CalcSoundLevelIncrement -->|"call"| log10f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcSoundLevelIncrement` | `CEvent` | `0x322890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5415d0` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x5415e0` | No | Yes | powf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x5415ec` | No | Yes | log10f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424f8` | — | — | DATA | No | Yes |
| `0x32289c` | CEvent::CalcSoundLevelIncrement | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x874030` | — | — | INDIRECTION | No | Yes |
| `0x8be6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEvent::CalcSoundLevelIncrement | CEvent | WRITE | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
