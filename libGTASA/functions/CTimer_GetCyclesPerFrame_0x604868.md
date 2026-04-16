# Function: `GetCyclesPerFrame`

> **Qualified Name:** `CTimer::GetCyclesPerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604868` |
| **Signature** | `uint32 GetCyclesPerFrame(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x604868` .. `0x604887` |

## Function Metadata

**Comment:**

Timer.cpp:428
DWARF DIE: aaf9ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604868
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: uint32 GetCyclesPerFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* Timer.cpp:428
   DWARF DIE: aaf9ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CTimer::GetCyclesPerFrame(void)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf(timerDef.millisecondRatio);
  return (int)(fVar1 * 20.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604878` | **CALLOTHER** | `(unique, 0x10000000, 4)` | `(const, 0x10a, 4), (ram, 0xcdc5a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x604878` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 2 | `0x60487c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 3 | `0x604880` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x604884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x604884` | **COPY** | `(ram, 0xcdc5a0, 4)` | `(ram, 0xcdc5a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 15 | 25 | 10 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604868 | — |
| stmt_0 | StmtNode | call | 0x604878 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 4) (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x604878 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x10000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60487c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604880 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x604884 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x604884 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc5a0, 4) (ram, 0xcdc5a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604878 | (unique, 0x10000000, 4) = (const, 0x10a, 4)((ram, 0xcdc5a0, 4)) | (unique, 0x10000000, 4) | (const, 0x10a, 4), (ram, 0xcdc5a0, 4) | inferred |
| 1 | 0x604878 | (register, 0x5000, 4) = cast((unique, 0x10000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000000, 4) | inferred |
| 2 | 0x60487c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 3 | 0x604880 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x604884 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x604884 | (ram, 0xcdc5a0, 4) = copy((ram, 0xcdc5a0, 4)) | (ram, 0xcdc5a0, 4) | (ram, 0xcdc5a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604868\n0x604884"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604868 | 0x604884 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604868\n0x604887"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604868 | 0x604887 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCyclesPerFrame["GetCyclesPerFrame"]
    None_callee[""]
    GetCyclesPerFrame -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x604878` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a00` | — | — | INDIRECTION | No | Yes |
| `0x8d48f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTimer::GetCyclesPerFrame | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

