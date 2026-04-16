# Function: `RestorePlayerControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467f10` |
| **Signature** | `void RestorePlayerControls(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x467f10` .. `0x467f3b` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:320
DWARF DIE: 2e615d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467f10
 * Signature: void RestorePlayerControls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPad * | CPad
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:320
   DWARF DIE: 2e615d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RestorePlayerControls(void)

{
  UInt16 UVar1;
  CPad *pCVar2;
  
  UVar1 = oldDisablePlayerControls;
  pCVar2 = CPad::GetPad(0);
  pCVar2->DisablePlayerControls = UVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467f10` | **COPY** | `(unique, 0x10000011, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |
| 1 | `0x467f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x467f28` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x467f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000011, 2)` | Store value to memory address |
| 4 | `0x467f2c` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x467f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x467f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x467f38` | **COPY** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x10000011, 2) | ? | — | 26 | 60 | 34 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 23 | 59 | 36 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467f10 | — |
| stmt_0 | StmtNode | assignment | 0x467f10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 2) (ram, 0x9beaf4, 2) | — | — |
| stmt_2 | StmtNode | call | 0x467f28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x467f28 | 2 |
| expr_5 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | store | 0x467f2c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000011, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x467f2c | 4 |
| expr_9 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467f2c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_12 | StmtNode | return | 0x467f38 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x467f38 | 7 |
| expr_15 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467f10 | (unique, 0x10000011, 2) = copy((ram, 0x9beaf4, 2)) | (unique, 0x10000011, 2) | (ram, 0x9beaf4, 2) | inferred |
| 1 | 0x467f28 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x467f28 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x17, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x17, 4) | inferred |
| 3 | 0x467f2c | *((unique, 0xbe00, 8)) = (unique, 0x10000011, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000011, 2) | exact |
| 4 | 0x467f2c | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x1a, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x1a, 4) | inferred |
| 5 | 0x467f2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 6 | 0x467f38 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x467f38 | (ram, 0x9beaf4, 2) = copy((ram, 0x9beaf4, 2)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467f10\n0x467f38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467f10 | 0x467f38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467f10\n0x467f3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467f10 | 0x467f3b | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestorePlayerControls["RestorePlayerControls"]
    GetPad_callee["GetPad"]
    RestorePlayerControls -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x467f28` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86efa8` | — | — | INDIRECTION | No | Yes |
| `0x8a9348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RestorePlayerControls | — | WRITE | Yes | Yes |
