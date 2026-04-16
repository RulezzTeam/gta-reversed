# Function: `EnterGameFromSC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bbe4` |
| **Signature** | `void EnterGameFromSC(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x46bbe4` .. `0x46bc07` |

## Function Metadata

**Comment:**

Telemetry.cpp:292
DWARF DIE: 2f75ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bbe4
 * Signature: void EnterGameFromSC(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSCSignedIn @ 0x32daf0 | <EXTERNAL>
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:292
   DWARF DIE: 2f75ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void EnterGameFromSC(void)

{
  uint uVar1;
  
  uVar1 = IsSCSignedIn();
  if ((uVar1 & 1) != 0) {
    lastUpdateTime = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bbec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32daf0, 8)` | Direct function call |
| 1 | `0x46bbec` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46bbf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x46bbf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x46bbf0` | **CBRANCH** | `` | `(ram, 0x46bc00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46bbfc` | **COPY** | `(ram, 0x9d2000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x46bc00` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x46bc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x46bc04` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 8 | 10 | 2 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bbe4 | — |
| block_1 | BlockNode | B1 | 0x46bbf4 | — |
| block_2 | BlockNode | B2 | 0x46bc00 | — |
| stmt_0 | StmtNode | call | 0x46bbec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32daf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46bbec | 1 |
| expr_3 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46bbf0 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46bbf0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x46bbf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x46bc00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46bbfc | 5 |
| expr_11 | ExprNode | (ram, 0x9d2000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46bc00 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x46bc04 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46bc04 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bbec | (register, 0x4000, 4) = (ram, 0x32daf0, 8)() | (register, 0x4000, 4) | (ram, 0x32daf0, 8) | inferred |
| 1 | 0x46bbec | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x8, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x8, 4) | inferred |
| 2 | 0x46bbf0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x46bbf0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x46bbf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x46bc00, 1) |  | (ram, 0x46bc00, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x46bbfc | (ram, 0x9d2000, 4) = copy((const, 0x0, 4)) | (ram, 0x9d2000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x46bc00 | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 7 | 0x46bc04 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x46bc04 | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46bbe4\n0x46bbf0"]
    BB1["Block 1\n0x46bbf4\n0x46bbfc"]
    BB2["Block 2\n0x46bc00\n0x46bc04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bbe4 | 0x46bbf0 | 0 | 2 |
| 1 | 0x46bbf4 | 0x46bbfc | 1 | 1 |
| 2 | 0x46bc00 | 0x46bc04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46bbe4\n0x46bbf3"]
    BB1["Block 1\n0x46bbf4\n0x46bbff"]
    BB2["Block 2\n0x46bc00\n0x46bc07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bbe4 | 0x46bbf3 | 4 |
| 1 | 0x46bbf4 | 0x46bbff | 3 |
| 2 | 0x46bc00 | 0x46bc07 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32daf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnterGameFromSC["EnterGameFromSC"]
    IsSCSignedIn_callee["IsSCSignedIn"]
    EnterGameFromSC -->|"call"| IsSCSignedIn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSCSignedIn` | `<EXTERNAL>` | `0x32daf0` | `0x46bbec` | No | Yes | IsSCSignedIn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ac38` | — | — | DATA | No | Yes |
| `0x86f0f8` | — | — | INDIRECTION | No | Yes |
| `0x8a98b8` | — | — | DATA | No | Yes |
| `0x80aa48` | psInitialize | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | EnterGameFromSC | — | WRITE | Yes | Yes |
