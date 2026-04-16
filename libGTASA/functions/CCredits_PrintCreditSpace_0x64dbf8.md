# Function: `PrintCreditSpace`

> **Qualified Name:** `CCredits::PrintCreditSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64dbf8` |
| **Signature** | `void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x64dbf8` .. `0x64dc13` |

## Function Metadata

**Comment:**

credits_overlay.cpp:883
DWARF DIE: bd9294
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64dbf8
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void PrintCreditSpace(float ScaleY, UInt32 * PixelsDown)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: UInt32 * | UInt32
 */

/* credits_overlay.cpp:883
   DWARF DIE: bd9294
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCredits::PrintCreditSpace(float ScaleY,UInt32 *PixelsDown)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf(*PixelsDown);
  *PixelsDown = (int)(fVar1 + ScaleY * 25.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64dbf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x64dc00` | **CALLOTHER** | `(unique, 0x10000000, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x64dc00` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 3 | `0x64dc04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 4 | `0x64dc04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5 | `0x64dc08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x64dc0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 7 | `0x64dc10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScaleY | (register, 0x5000, 4) | ? | — | 12 | 12 | 0 |
| fVar1 | (register, 0x5020, 4) | ? | — | 13 | 20 | 7 |
| PixelsDown | (register, 0x4000, 8) | ? | — | 1 | 17 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScaleY | float | 1 |
| PixelsDown | UInt32 * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64dbf8 | — |
| stmt_0 | StmtNode | load | 0x64dbf8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x64dc00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64dc00 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x10000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64dc04 | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64dc04 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64dc08 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x64dc0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | return | 0x64dc10 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64dbf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x64dc00 | (unique, 0x10000000, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000000, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x64dc00 | (register, 0x5020, 4) = cast((unique, 0x10000000, 4)) | (register, 0x5020, 4) | (unique, 0x10000000, 4) | inferred |
| 3 | 0x64dc04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 4 | 0x64dc04 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 5 | 0x64dc08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x64dc0c | *((register, 0x4000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | exact |
| 7 | 0x64dc10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64dbf8\n0x64dc10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64dbf8 | 0x64dc10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64dbf8\n0x64dc13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64dbf8 | 0x64dc13 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScaleY | float |
| parameter | PixelsDown | UInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintCreditSpace["PrintCreditSpace"]
    None_callee[""]
    PrintCreditSpace -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64dc00` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b1e8` | — | — | INDIRECTION | No | Yes |
| `0x8db4d0` | — | — | DATA | No | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

