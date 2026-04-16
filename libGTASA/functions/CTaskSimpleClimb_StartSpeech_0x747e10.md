# Function: `StartSpeech`

> **Qualified Name:** `CTaskSimpleClimb::StartSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747e10` |
| **Signature** | `void StartSpeech(CTaskSimpleClimb * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x747e10` .. `0x747e83` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2466
DWARF DIE: ffd292
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartSpeech(CTaskSimpleClimb * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747e10
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void StartSpeech(CTaskSimpleClimb * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2466
   DWARF DIE: ffd292
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartSpeech(CTaskSimpleClimb * this, CPed * pPed) */

void __thiscall CTaskSimpleClimb::StartSpeech(CTaskSimpleClimb *this,CPed *pPed)

{
  bool bVar1;
  UInt16 Phrase;
  
  bVar1 = CPed::IsPlayer(pPed);
  if (!bVar1) {
    return;
  }
  if (this->m_nHeightForAnim == '\x03') {
    Phrase = 0x163;
  }
  else {
    if (this->m_nHeightForAnim != '\x02') {
      return;
    }
    Phrase = 0x162;
  }
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x747e2c` | **CBRANCH** | `` | `(ram, 0x747e50, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 2 | `0x747e2c` | **BOOL_NEGATE** | `(unique, 0x10000023, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x747e30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x747e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x747e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 6 | `0x747e38` | **CBRANCH** | `` | `(ram, 0x747e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x747e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 8 | `0x747e40` | **CBRANCH** | `` | `(ram, 0x747e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x747e48` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x162, 2)` | Direct copy/assignment of a value |
| 10 | `0x747e4c` | **BRANCH** | `` | `(ram, 0x747e64, 1)` | Unconditional jump to target address |
| 11 | `0x747e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x747e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x747e60` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x163, 2)` | Direct copy/assignment of a value |
| 14 | `0x747e64` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x747e80` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 16 | `0x747e80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 224 | 224 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 225 | 202 |
| Phrase | (register, 0x4008, 2) | ? | — | 84 | 212 | 128 |
| Phrase | (register, 0x4008, 2) | ? | — | 210 | 212 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 211 | 212 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 84 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x747e64 | CALL@0x747e80 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747e10 | — |
| block_1 | BlockNode | B1 | 0x747e30 | — |
| block_2 | BlockNode | B2 | 0x747e5c | — |
| block_3 | BlockNode | B3 | 0x747e3c | — |
| block_4 | BlockNode | B4 | 0x747e50 | — |
| block_5 | BlockNode | B5 | 0x747e44 | — |
| block_6 | BlockNode | B6 | 0x747e64 | — |
| block_7 | BlockNode | B7 | 0x747e50 | — |
| stmt_0 | StmtNode | call | 0x747e28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x747e2c | 1 |
| expr_3 | ExprNode | None (ram, 0x747e50, 1), (unique, 0x10000023, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x747e2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x747e30 | 3 |
| expr_7 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x747e30 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747e34 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x747e38 | 6 |
| expr_13 | ExprNode | None (ram, 0x747e5c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x747e3c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x747e40 | 8 |
| expr_17 | ExprNode | None (ram, 0x747e50, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x747e48 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 2) (const, 0x162, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x747e4c | 10 |
| expr_21 | ExprNode | None (ram, 0x747e64, 1) | — | — |
| stmt_22 | StmtNode | return | 0x747e58 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x747e58 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747e60 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 2) (const, 0x163, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x747e64 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_30 | StmtNode | call | 0x747e80 | 15 |
| expr_31 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_32 | StmtNode | return | 0x747e80 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747e28 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x747e2c | if ((unique, 0x10000023, 1)) goto (ram, 0x747e50, 1) |  | (ram, 0x747e50, 1), (unique, 0x10000023, 1) | inferred |
| 2 | 0x747e2c | (unique, 0x10000023, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000023, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x747e30 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x747e30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 5 | 0x747e34 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 6 | 0x747e38 | if ((register, 0x108, 1)) goto (ram, 0x747e5c, 1) |  | (ram, 0x747e5c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x747e3c | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 8 | 0x747e40 | if ((register, 0x108, 1)) goto (ram, 0x747e50, 1) |  | (ram, 0x747e50, 1), (register, 0x108, 1) | inferred |
| 9 | 0x747e48 | (register, 0x4008, 2) = copy((const, 0x162, 2)) | (register, 0x4008, 2) | (const, 0x162, 2) | inferred |
| 10 | 0x747e4c | branch((ram, 0x747e64, 1)) |  | (ram, 0x747e64, 1) | inferred |
| 11 | 0x747e58 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x747e58 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x747e60 | (register, 0x4008, 2) = copy((const, 0x163, 2)) | (register, 0x4008, 2) | (const, 0x163, 2) | inferred |
| 14 | 0x747e64 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 15 | 0x747e80 | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 16 | 0x747e80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x747e10\n0x747e2c"]
    BB1["Block 1\n0x747e30\n0x747e38"]
    BB2["Block 2\n0x747e5c\n0x747e60"]
    BB3["Block 3\n0x747e3c\n0x747e40"]
    BB4["Block 4\n0x747e50\n0x747e58"]
    BB5["Block 5\n0x747e44\n0x747e4c"]
    BB6["Block 6\n0x747e64\n0x747e80"]
    BB7["Block 7\n0x747e50\n0x747e58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747e10 | 0x747e2c | 0 | 2 |
| 1 | 0x747e30 | 0x747e38 | 1 | 2 |
| 2 | 0x747e5c | 0x747e60 | 1 | 1 |
| 3 | 0x747e3c | 0x747e40 | 1 | 2 |
| 4 | 0x747e50 | 0x747e58 | 1 | 0 |
| 5 | 0x747e44 | 0x747e4c | 1 | 1 |
| 6 | 0x747e64 | 0x747e80 | 2 | 0 |
| 7 | 0x747e50 | 0x747e58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x747e10\n0x747e2f"]
    BB1["Block 1\n0x747e30\n0x747e3b"]
    BB2["Block 2\n0x747e3c\n0x747e43"]
    BB3["Block 3\n0x747e44\n0x747e4f"]
    BB4["Block 4\n0x747e50\n0x747e5b"]
    BB5["Block 5\n0x747e5c\n0x747e63"]
    BB6["Block 6\n0x747e64\n0x747e83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747e10 | 0x747e2f | 8 |
| 1 | 0x747e30 | 0x747e3b | 3 |
| 2 | 0x747e3c | 0x747e43 | 2 |
| 3 | 0x747e44 | 0x747e4f | 3 |
| 4 | 0x747e50 | 0x747e5b | 3 |
| 5 | 0x747e5c | 0x747e63 | 2 |
| 6 | 0x747e64 | 0x747e83 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartSpeech["StartSpeech"]
    IsPlayer_callee["IsPlayer"]
    StartSpeech -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    StartSpeech -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x747e28` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x747e80` | No | Yes | Say |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883668` | — | — | INDIRECTION | No | Yes |
| `0x8fd890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleClimb::StartSpeech | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
