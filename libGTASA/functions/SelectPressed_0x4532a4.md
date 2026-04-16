# Function: `SelectPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4532a4` |
| **Signature** | `bool SelectPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4532a4` .. `0x4532cf` |

## Function Metadata

**Comment:**

MobileMenu.cpp:735
DWARF DIE: 2ca868
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4532a4
 * Signature: bool SelectPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:735
   DWARF DIE: 2ca868
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool SelectPressed(void)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4532b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x4532b4` | **CBRANCH** | `` | `(ram, 0x4532c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4532c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 3 | `0x4532c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4532c0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x4532cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x4532cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 9 | 14 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 44 | 21 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4532a4 | — |
| block_1 | BlockNode | B1 | 0x4532c4 | — |
| block_2 | BlockNode | B2 | 0x4532b8 | — |
| stmt_0 | StmtNode | call | 0x4532b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4532b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4532c4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4532c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4532c0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4532c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4532cc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4532cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4532b0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 1 | 0x4532b4 | if ((register, 0x4000, 1)) goto (ram, 0x4532c4, 1) |  | (ram, 0x4532c4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x4532c0 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 3 | 0x4532c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4532c0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x4532cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x4532cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4532a4\n0x4532b4"]
    BB1["Block 1\n0x4532c4\n0x4532cc"]
    BB2["Block 2\n0x4532b8\n0x4532c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4532a4 | 0x4532b4 | 0 | 2 |
| 1 | 0x4532c4 | 0x4532cc | 1 | 0 |
| 2 | 0x4532b8 | 0x4532c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4532a4\n0x4532b7"]
    BB1["Block 1\n0x4532b8\n0x4532c3"]
    BB2["Block 2\n0x4532c4\n0x4532cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4532a4 | 0x4532b7 | 5 |
| 1 | 0x4532b8 | 0x4532c3 | 3 |
| 2 | 0x4532c4 | 0x4532cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SelectPressed["SelectPressed"]
    Implements_callee["Implements"]
    SelectPressed -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    SelectPressed -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4532b0` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4532c0` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e748` | — | — | INDIRECTION | No | Yes |
| `0x8a6fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | SelectPressed | — | WRITE | Yes | Yes |
