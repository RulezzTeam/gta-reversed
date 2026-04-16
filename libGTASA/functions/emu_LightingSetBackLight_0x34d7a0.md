# Function: `emu_LightingSetBackLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d7a0` |
| **Signature** | `void emu_LightingSetBackLight(GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x34d7a0` .. `0x34d7f3` |

## Function Metadata

**Comment:**

EmuLighting.cpp:304
DWARF DIE: 44820
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d7a0
 * Signature: void emu_LightingSetBackLight(GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMobileEffectSetting @ 0x32d9e0 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: int | int
 */

/* EmuLighting.cpp:304
   DWARF DIE: 44820
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_LightingSetBackLight(GLboolean with)

{
  int iVar1;
  
  if ((with != '\0') && (iVar1 = GetMobileEffectSetting(), iVar1 == 3)) {
    curShaderStateFlags = curShaderStateFlags | 0x1000;
    return;
  }
  curShaderStateFlags = curShaderStateFlags & 0xffffefff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d7a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x34d7a4` | **CBRANCH** | `` | `(ram, 0x34d7d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34d7b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 3 | `0x34d7b0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34d7b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x34d7bc` | **CBRANCH** | `` | `(ram, 0x34d7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x34d7cc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x1000, 4)` | Bitwise OR |
| 7 | `0x34d7d4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34d7e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| 9 | `0x34d7ec` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 10 | `0x34d7f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x34d7f0` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 12 | `0x34d7f0` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 13 | `0x34d7f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| with | (register, 0x4000, 1) | ? | — | 2 | 2 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 12 | 18 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d7a0 | — |
| block_1 | BlockNode | B1 | 0x34d7a8 | — |
| block_2 | BlockNode | B2 | 0x34d7c0 | — |
| block_3 | BlockNode | B3 | 0x34d7d4 | — |
| stmt_0 | StmtNode | assignment | 0x34d7a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x34d7a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x34d7d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34d7b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32d9e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d7b0 | 3 |
| expr_7 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d7b4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x34d7bc | 5 |
| expr_11 | ExprNode | None (ram, 0x34d7d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d7cc | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x1000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d7d4 | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d7e0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffffefff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d7ec | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | return | 0x34d7f0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d7f0 | 11 |
| expr_23 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34d7f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4) | — | — |
| stmt_26 | StmtNode | return | 0x34d7f0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d7a4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x34d7a4 | if ((unique, 0x31500, 1)) goto (ram, 0x34d7d4, 1) |  | (ram, 0x34d7d4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x34d7b0 | (register, 0x4000, 4) = (ram, 0x32d9e0, 8)() | (register, 0x4000, 4) | (ram, 0x32d9e0, 8) | inferred |
| 3 | 0x34d7b0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xc, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xc, 4) | inferred |
| 4 | 0x34d7b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 5 | 0x34d7bc | if ((register, 0x108, 1)) goto (ram, 0x34d7d4, 1) |  | (ram, 0x34d7d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x34d7cc | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x1000, 4) | inferred |
| 7 | 0x34d7d4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 8 | 0x34d7e0 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffffefff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffffefff, 4) | inferred |
| 9 | 0x34d7ec | (ram, 0x9944a8, 4) = copy((unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24300, 4) | inferred |
| 10 | 0x34d7f0 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x34d7f0 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 12 | 0x34d7f0 | (ram, 0x9944a8, 4) = copy((unique, 0x59b00, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4) | inferred |
| 13 | 0x34d7f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x34d7a0\n0x34d7a4"]
    BB1["Block 1\n0x34d7a8\n0x34d7bc"]
    BB2["Block 2\n0x34d7c0\n0x34d7f0"]
    BB3["Block 3\n0x34d7d4\n0x34d7f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d7a0 | 0x34d7a4 | 0 | 2 |
| 1 | 0x34d7a8 | 0x34d7bc | 1 | 2 |
| 2 | 0x34d7c0 | 0x34d7f0 | 1 | 0 |
| 3 | 0x34d7d4 | 0x34d7f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x34d7a0\n0x34d7a7"]
    BB1["Block 1\n0x34d7a8\n0x34d7bf"]
    BB2["Block 2\n0x34d7c0\n0x34d7d3"]
    BB3["Block 3\n0x34d7d4\n0x34d7e3"]
    BB4["Block 4\n0x34d7e4\n0x34d7f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d7a0 | 0x34d7a7 | 2 |
| 1 | 0x34d7a8 | 0x34d7bf | 6 |
| 2 | 0x34d7c0 | 0x34d7d3 | 5 |
| 3 | 0x34d7d4 | 0x34d7e3 | 4 |
| 4 | 0x34d7e4 | 0x34d7f3 | 4 |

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
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d9e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_LightingSetBackLight["emu_LightingSetBackLight"]
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    emu_LightingSetBackLight -->|"call"| GetMobileEffectSetting_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x34d7b0` | No | Yes | GetMobileEffectSetting |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8675b0` | — | — | INDIRECTION | No | Yes |
| `0x88a388` | — | — | DATA | No | Yes |
