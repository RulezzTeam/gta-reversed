# Function: `GetCurrentCameraPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eea0` |
| **Signature** | `CPad * GetCurrentCameraPad(void)` |
| **Return Type** | `CPad *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x59eea0` .. `0x59eeb7` |

## Function Metadata

**Comment:**

Camera.cpp:286
DWARF DIE: 970888
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59eea0
 * Signature: CPad * GetCurrentCameraPad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CPad * | CPad
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Camera.cpp:286
   DWARF DIE: 970888
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPad * GetCurrentCameraPad(void)

{
  CPad *pCVar1;
  
  if (currentPad != (CPad *)0x0) {
    return currentPad;
  }
  pCVar1 = CPad::GetPad(0);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59eea8` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1 | `0x59eeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x59eeac` | **CBRANCH** | `` | `(ram, 0x59eeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x59eeb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x59eeb0` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 5 | `0x59eeb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x59eeb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x59eeb4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x59eeb4` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 9 | 10 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPad * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59eea0 | — |
| block_1 | BlockNode | B1 | 0x59eeb4 | — |
| block_2 | BlockNode | B2 | 0x59eeb0 | — |
| stmt_0 | StmtNode | assignment | 0x59eea8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59eeac | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x59eeac | 2 |
| expr_5 | ExprNode | None (ram, 0x59eeb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | return | 0x59eeb0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59eeb0 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59eeb4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x59eeb4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59eeb4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x9, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59eeb4 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59eea8 | (register, 0x4000, 8) = copy((ram, 0xcba8c8, 8)) | (register, 0x4000, 8) | (ram, 0xcba8c8, 8) | inferred |
| 1 | 0x59eeac | (unique, 0x31600, 1) = int_notequal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59eeac | if ((unique, 0x31600, 1)) goto (ram, 0x59eeb4, 1) |  | (ram, 0x59eeb4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x59eeb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x59eeb0 | (ram, 0xcba8c8, 8) = copy((ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8) | inferred |
| 5 | 0x59eeb4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 6 | 0x59eeb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x59eeb4 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x9, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x9, 4) | inferred |
| 8 | 0x59eeb4 | (ram, 0xcba8c8, 8) = copy((ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59eea0\n0x59eeac"]
    BB1["Block 1\n0x59eeb4\n0x59eeb4"]
    BB2["Block 2\n0x59eeb0\n0x59eeb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eea0 | 0x59eeac | 0 | 2 |
| 1 | 0x59eeb4 | 0x59eeb4 | 1 | 0 |
| 2 | 0x59eeb0 | 0x59eeb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59eea0\n0x59eeaf"]
    BB1["Block 1\n0x59eeb0\n0x59eeb3"]
    BB2["Block 2\n0x59eeb4\n0x59eeb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59eea0 | 0x59eeaf | 4 |
| 1 | 0x59eeb0 | 0x59eeb3 | 1 |
| 2 | 0x59eeb4 | 0x59eeb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentCameraPad["GetCurrentCameraPad"]
    GetPad_callee["GetPad"]
    GetCurrentCameraPad -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x59eeb4` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8778e0` | — | — | INDIRECTION | No | Yes |
| `0x8cc118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | GetCurrentCameraPad | — | DATA | Yes | Yes |
