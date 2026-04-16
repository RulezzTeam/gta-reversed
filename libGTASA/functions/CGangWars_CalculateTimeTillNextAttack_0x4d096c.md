# Function: `CalculateTimeTillNextAttack`

> **Qualified Name:** `CGangWars::CalculateTimeTillNextAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d096c` |
| **Signature** | `UInt32 CalculateTimeTillNextAttack(void)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4d096c` .. `0x4d09b3` |

## Function Metadata

**Comment:**

gangwars.cpp:1587
DWARF DIE: 56d21a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d096c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: UInt32 CalculateTimeTillNextAttack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 */

/* gangwars.cpp:1587
   DWARF DIE: 56d21a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt32 CGangWars::CalculateTimeTillNextAttack(void)

{
  int iVar1;
  
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  return (int)(((float)iVar1 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x4d0998` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2 | `0x4d099c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3 | `0x4d09a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 4 | `0x4d09a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 5 | `0x4d09a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 6 | `0x4d09a8` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x4d09b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x4d09b0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 37 | 29 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d096c | — |
| stmt_0 | StmtNode | call | 0x4d0974 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d0998 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d099c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x30000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d09a0 | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d09a0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d09a4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4983d600, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d09a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4d09b0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d09b0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0974 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x4d0998 | (register, 0x5080, 4) = int2float((register, 0x4000, 4)) | (register, 0x5080, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x4d099c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x30000000, 4) | inferred |
| 3 | 0x4d09a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 4 | 0x4d09a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 5 | 0x4d09a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x4983d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4983d600, 4) | inferred |
| 6 | 0x4d09a8 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x4d09b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4d09b0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d096c\n0x4d09b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d096c | 0x4d09b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d096c\n0x4d09b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d096c | 0x4d09b3 | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateTimeTillNextAttack["CalculateTimeTillNextAttack"]
    rand_callee["rand"]
    CalculateTimeTillNextAttack -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d0974` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e10` | — | — | INDIRECTION | No | Yes |
| `0x8b57d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CGangWars::CalculateTimeTillNextAttack | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

