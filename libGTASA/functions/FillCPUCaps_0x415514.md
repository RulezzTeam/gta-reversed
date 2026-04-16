# Function: `FillCPUCaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415514` |
| **Signature** | `void FillCPUCaps(ALuint capfilter)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x415514` .. `0x415573` |

## Function Metadata

**Comment:**

helpers.c:73
DWARF DIE: 22520e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415514
 * Signature: void FillCPUCaps(ALuint capfilter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* helpers.c:73
   DWARF DIE: 22520e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FillCPUCaps(ALuint capfilter)

{
                    /* Unresolved local var: ALuint caps@[???] */
  if (LogWarning < LogLevel) {
    al_print("(II)","FillCPUCaps","Got caps:%s%s%s\n","","",&DAT_008340dd);
  }
  CPUCapFlags = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415520` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1 | `0x415524` | **CBRANCH** | `` | `(ram, 0x415564, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41555c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000000a, 8), (unique, 0x10000012, 8),...` | Direct function call |
| 3 | `0x41555c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41555c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41555c` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 6 | `0x41555c` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x8340c0, 8)` | Direct copy/assignment of a value |
| 7 | `0x41555c` | **COPY** | `(unique, 0x1000001a, 8)` | `(const, 0x8340cc, 8)` | Direct copy/assignment of a value |
| 8 | `0x41555c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x8340dd, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x41555c` | **COPY** | `(unique, 0x1000002a, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 10 | `0x41555c` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 11 | `0x415564` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x41556c` | **COPY** | `(ram, 0x9b4104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x415570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x415570` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 15 | `0x415570` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| capfilter | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| capfilter | typedef ALuint uint | 1 |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415514 | — |
| block_1 | BlockNode | B1 | 0x415528 | — |
| block_2 | BlockNode | B2 | 0x415564 | — |
| stmt_0 | StmtNode | assignment | 0x415520 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x415524 | 1 |
| expr_3 | ExprNode | None (ram, 0x415564, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41555c | 2 |
| expr_5 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000000a, 8), (unique, 0x10000012, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x41555c | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x43, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41555c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41555c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x833ab1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41555c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x8340c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41555c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (const, 0x8340cc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41555c | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x8340dd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41555c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (const, 0x856ffd, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41555c | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (const, 0x856ffd, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x415564 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41556c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4104, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x415570 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x415570 | 14 |
| expr_29 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x415570 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415520 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 1 | 0x415524 | if ((register, 0x105, 1)) goto (ram, 0x415564, 1) |  | (ram, 0x415564, 1), (register, 0x105, 1) | inferred |
| 2 | 0x41555c | (ram, 0x3f9044, 8)((unique, 0x1000000a, 8), (unique, 0x10000012, 8), (unique, 0x1000001a, 8), (unique, 0x1000002a, 8), (unique, 0x10000032, 8), (unique, 0x10000022, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000000a, 8), (unique, 0x10000012, 8... | inferred |
| 3 | 0x41555c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x43, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x43, 4) | inferred |
| 4 | 0x41555c | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x43, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x43, 4) | inferred |
| 5 | 0x41555c | (unique, 0x1000000a, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x1000000a, 8) | (const, 0x833ab1, 8) | inferred |
| 6 | 0x41555c | (unique, 0x10000012, 8) = copy((const, 0x8340c0, 8)) | (unique, 0x10000012, 8) | (const, 0x8340c0, 8) | inferred |
| 7 | 0x41555c | (unique, 0x1000001a, 8) = copy((const, 0x8340cc, 8)) | (unique, 0x1000001a, 8) | (const, 0x8340cc, 8) | inferred |
| 8 | 0x41555c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x8340dd, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x8340dd, 8) | inferred |
| 9 | 0x41555c | (unique, 0x1000002a, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000002a, 8) | (const, 0x856ffd, 8) | inferred |
| 10 | 0x41555c | (unique, 0x10000032, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000032, 8) | (const, 0x856ffd, 8) | inferred |
| 11 | 0x415564 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 12 | 0x41556c | (ram, 0x9b4104, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4104, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x415570 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x415570 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 15 | 0x415570 | (ram, 0x9b4104, 4) = copy((ram, 0x9b4104, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x415514\n0x415524"]
    BB1["Block 1\n0x415528\n0x415560"]
    BB2["Block 2\n0x415564\n0x415570"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415514 | 0x415524 | 0 | 2 |
| 1 | 0x415528 | 0x415560 | 1 | 1 |
| 2 | 0x415564 | 0x415570 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x415514\n0x415527"]
    BB1["Block 1\n0x415528\n0x415563"]
    BB2["Block 2\n0x415564\n0x415573"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415514 | 0x415527 | 5 |
| 1 | 0x415528 | 0x415563 | 15 |
| 2 | 0x415564 | 0x415573 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | capfilter | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillCPUCaps["FillCPUCaps"]
    al_print_callee["al_print"]
    FillCPUCaps -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `al_print` | `—` | `0x3f9044` | `0x41555c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ca90` | — | — | INDIRECTION | No | Yes |
| `0x89fa30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FillCPUCaps | — | DATA | Yes | Yes |
