# Function: `GetPercentageTagged`

> **Qualified Name:** `CTagManager::GetPercentageTagged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531210` |
| **Signature** | `int GetPercentageTagged(void)` |
| **Return Type** | `int` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x531210` .. `0x531247` |

## Function Metadata

**Comment:**

tag.cpp:212
DWARF DIE: 759ae7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x531210
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: int GetPercentageTagged(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 */

/* tag.cpp:212
   DWARF DIE: 759ae7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CTagManager::GetPercentageTagged(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)NEON_ucvtf(ms_numTagged);
  fVar2 = (float)NEON_ucvtf(ms_numTags);
  return (int)((fVar1 / fVar2) * 100.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531230` | **CALLOTHER** | `(unique, 0x10000000, 4)` | `(const, 0x10a, 4), (ram, 0xb06234, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x531230` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 2 | `0x531234` | **CALLOTHER** | `(unique, 0x10000004, 4)` | `(const, 0x10a, 4), (ram, 0xb06230, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x531234` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| 4 | `0x531238` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 5 | `0x53123c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 6 | `0x531240` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x531244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x531244` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 9 | `0x531244` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 27 | 44 | 17 |
| fVar1 | (register, 0x5000, 4) | ? | — | 27 | 43 | 16 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x531210 | — |
| stmt_0 | StmtNode | call | 0x531230 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 4) (const, 0x10a, 4), (ram, 0xb06234, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x531230 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x10000000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x531234 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 4) (const, 0x10a, 4), (ram, 0xb06230, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x531234 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x10000004, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x531238 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53123c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x531240 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x531244 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x531244 | 8 |
| expr_17 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x531244 | 9 |
| expr_19 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x531230 | (unique, 0x10000000, 4) = (const, 0x10a, 4)((ram, 0xb06234, 4)) | (unique, 0x10000000, 4) | (const, 0x10a, 4), (ram, 0xb06234, 4) | inferred |
| 1 | 0x531230 | (register, 0x5000, 4) = cast((unique, 0x10000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000000, 4) | inferred |
| 2 | 0x531234 | (unique, 0x10000004, 4) = (const, 0x10a, 4)((ram, 0xb06230, 4)) | (unique, 0x10000004, 4) | (const, 0x10a, 4), (ram, 0xb06230, 4) | inferred |
| 3 | 0x531234 | (register, 0x5020, 4) = cast((unique, 0x10000004, 4)) | (register, 0x5020, 4) | (unique, 0x10000004, 4) | inferred |
| 4 | 0x531238 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x53123c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 6 | 0x531240 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x531244 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x531244 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 9 | 0x531244 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x531210\n0x531244"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531210 | 0x531244 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x531210\n0x531247"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x531210 | 0x531247 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPercentageTagged["GetPercentageTagged"]
    GetPercentageTagged_caller["GetPercentageTagged"]
    GetPercentageTagged_caller --> GetPercentageTagged
    None_callee[""]
    GetPercentageTagged -->|"call"| None_callee
    None_callee[""]
    GetPercentageTagged -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPercentageTagged` | `CTagManager` | `0x32be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x531230` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x531234` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fd0` | — | — | DATA | No | Yes |
| `0x32be4c` | CTagManager::GetPercentageTagged | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x8733a8` | — | — | INDIRECTION | No | Yes |
| `0x8bb568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTagManager::GetPercentageTagged | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

