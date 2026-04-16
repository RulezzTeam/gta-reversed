# Function: `HandleBeachToysStuff`

> **Qualified Name:** `CWaterLevel::HandleBeachToysStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb94c` |
| **Signature** | `void HandleBeachToysStuff(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7bb94c` .. `0x7bb993` |

## Function Metadata

**Comment:**

WaterLevel.cpp:6011
DWARF DIE: 11e16c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb94c
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void HandleBeachToysStuff(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:6011
   DWARF DIE: 11e16c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::HandleBeachToysStuff(void)

{
  int iVar1;
  
                    /* Unresolved local var: bool bIsFirstBall@[???]
                       Unresolved local var: CVector prevBeachBallCreatedPos@[???]
                       Unresolved local var: CVector PlayerPos@[???] */
  FindPlayerPed(-1);
  if (((HandleBeachToysStuff()::prevBeachBallCreatedPos & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&HandleBeachToysStuff()::prevBeachBallCreatedPos), iVar1 != 0)) {
    __cxa_guard_release(&HandleBeachToysStuff()::prevBeachBallCreatedPos);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb958` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7bb958` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7bb968` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7bb968` | **CBRANCH** | `` | `(ram, 0x7bb98c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7bb968` | **INT_AND** | `(unique, 0x10000023, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x7bb974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000026, 8)` | Direct function call |
| 6 | `0x7bb974` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bb974` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xdbe8c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7bb978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7bb978` | **CBRANCH** | `` | `(ram, 0x7bb98c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7bb988` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 11 | `0x7bb988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x7bb988` | **INDIRECT** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bb988` | **COPY** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1)` | Direct copy/assignment of a value |
| 14 | `0x7bb988` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xdbe8c8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7bb98c` | **MULTIEQUAL** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7bb990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7bb990` | **COPY** | `(ram, 0xdbe8c8, 1)` | `(ram, 0xdbe8c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb94c | — |
| block_1 | BlockNode | B1 | 0x7bb96c | — |
| block_2 | BlockNode | B2 | 0x7bb98c | — |
| block_3 | BlockNode | B3 | 0x7bb97c | — |
| stmt_0 | StmtNode | call | 0x7bb958 | 0 |
| expr_1 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb958 | 1 |
| expr_3 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb968 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7bb968 | 3 |
| expr_7 | ExprNode | None (ram, 0x7bb98c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bb968 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 1) (ram, 0xdbe8c8, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7bb974 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb974 | 6 |
| expr_13 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bb974 | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xdbe8c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bb978 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7bb978 | 9 |
| expr_19 | ExprNode | None (ram, 0x7bb98c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7bb988 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7bb988 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb988 | 12 |
| expr_25 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb988 | 13 |
| expr_27 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb988 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xdbe8c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb98c | 15 |
| expr_31 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | — | — |
| stmt_32 | StmtNode | return | 0x7bb990 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb990 | 17 |
| expr_35 | ExprNode | (ram, 0xdbe8c8, 1) (ram, 0xdbe8c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb958 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7bb958 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x9, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x9, 4) | inferred |
| 2 | 0x7bb968 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7bb968 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bb98c, 1) |  | (ram, 0x7bb98c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x7bb968 | (unique, 0x10000023, 1) = int_and((ram, 0xdbe8c8, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (ram, 0xdbe8c8, 1), (const, 0x1, 1) | inferred |
| 5 | 0x7bb974 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000026, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000026, 8) | inferred |
| 6 | 0x7bb974 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x22, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x22, 4) | inferred |
| 7 | 0x7bb974 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8c8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xdbe8c8, 8) | inferred |
| 8 | 0x7bb978 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7bb978 | if ((unique, 0x31500, 1)) goto (ram, 0x7bb98c, 1) |  | (ram, 0x7bb98c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7bb988 | (ram, 0x32b5b0, 8)((unique, 0x1000002e, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000002e, 8) | inferred |
| 11 | 0x7bb988 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x7bb988 | (ram, 0xdbe8c8, 1) = indirect((ram, 0xdbe8c8, 1), (const, 0x34, 4)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (const, 0x34, 4) | inferred |
| 13 | 0x7bb988 | (ram, 0xdbe8c8, 1) = copy((ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1) | inferred |
| 14 | 0x7bb988 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe8c8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xdbe8c8, 8) | inferred |
| 15 | 0x7bb98c | (ram, 0xdbe8c8, 1) = phi((ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1), (ram, 0xdbe8c8, 1) | inferred |
| 16 | 0x7bb990 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7bb990 | (ram, 0xdbe8c8, 1) = copy((ram, 0xdbe8c8, 1)) | (ram, 0xdbe8c8, 1) | (ram, 0xdbe8c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb94c\n0x7bb968"]
    BB1["Block 1\n0x7bb96c\n0x7bb978"]
    BB2["Block 2\n0x7bb98c\n0x7bb990"]
    BB3["Block 3\n0x7bb97c\n0x7bb988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb94c | 0x7bb968 | 0 | 2 |
| 1 | 0x7bb96c | 0x7bb978 | 1 | 2 |
| 2 | 0x7bb98c | 0x7bb990 | 2 | 0 |
| 3 | 0x7bb97c | 0x7bb988 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb94c\n0x7bb96b"]
    BB1["Block 1\n0x7bb96c\n0x7bb97b"]
    BB2["Block 2\n0x7bb97c\n0x7bb98b"]
    BB3["Block 3\n0x7bb98c\n0x7bb993"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb94c | 0x7bb96b | 8 |
| 1 | 0x7bb96c | 0x7bb97b | 4 |
| 2 | 0x7bb97c | 0x7bb98b | 4 |
| 3 | 0x7bb98c | 0x7bb993 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleBeachToysStuff["HandleBeachToysStuff"]
    FindPlayerPed_callee["FindPlayerPed"]
    HandleBeachToysStuff -->|"call"| FindPlayerPed_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    HandleBeachToysStuff -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    HandleBeachToysStuff -->|"call"| __cxa_guard_release_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7bb958` | No | Yes | FindPlayerPed |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7bb974` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7bb988` | No | Yes | __cxa_guard_release |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e10` | — | — | INDIRECTION | No | Yes |
| `0x908340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWaterLevel::HandleBeachToysStuff | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

