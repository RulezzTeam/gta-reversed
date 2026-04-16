# Function: `AllowNagScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4527dc` |
| **Signature** | `bool AllowNagScreen(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4527dc` .. `0x452807` |

## Function Metadata

**Comment:**

MobileMenu.cpp:190
DWARF DIE: 2c9f2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4527dc
 * Signature: bool AllowNagScreen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:190
   DWARF DIE: 2c9f2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool AllowNagScreen(void)

{
  bool bVar1;
  
  bVar1 = OS_ServiceAppCommand("IsAmazonBuild","");
  return (bool)(~bVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4527f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x4527f4` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x8393eb, 8)` | Direct copy/assignment of a value |
| 2 | `0x4527f4` | **COPY** | `(unique, 0x10000011, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3 | `0x4527f8` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 4 | `0x4527fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x452804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x452804` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000019, 1)` | Direct copy/assignment of a value |
| 7 | `0x452804` | **CAST** | `(unique, 0x10000019, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 58 | 34 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4527dc | — |
| stmt_0 | StmtNode | call | 0x4527f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x10000009, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4527f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x8393eb, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4527f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x856ffd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4527f8 | 3 |
| expr_7 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4527fc | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x452804 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x452804 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (unique, 0x10000019, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x452804 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4527f4 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x4527f4 | (unique, 0x10000009, 8) = copy((const, 0x8393eb, 8)) | (unique, 0x10000009, 8) | (const, 0x8393eb, 8) | inferred |
| 2 | 0x4527f4 | (unique, 0x10000011, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000011, 8) | (const, 0x856ffd, 8) | inferred |
| 3 | 0x4527f8 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x4527fc | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 5 | 0x452804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x452804 | (register, 0x4000, 1) = copy((unique, 0x10000019, 1)) | (register, 0x4000, 1) | (unique, 0x10000019, 1) | inferred |
| 7 | 0x452804 | (unique, 0x10000019, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000019, 1) | (unique, 0x24300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4527dc\n0x452804"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4527dc | 0x452804 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4527dc\n0x452807"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4527dc | 0x452807 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AllowNagScreen["AllowNagScreen"]
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    AllowNagScreen -->|"call"| OS_ServiceAppCommand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x4527f4` | No | Yes | OS_ServiceAppCommand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e6c8` | — | — | INDIRECTION | No | Yes |
| `0x8a6da0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AllowNagScreen | — | WRITE | Yes | Yes |
