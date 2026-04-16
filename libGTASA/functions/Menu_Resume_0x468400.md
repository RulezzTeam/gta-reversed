# Function: `Menu_Resume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468400` |
| **Signature** | `void Menu_Resume(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x468400` .. `0x46844b` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:459
DWARF DIE: 2e6839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468400
 * Signature: void Menu_Resume(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: SettingsBeforeStartingGame @ 0x467a40 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:459
   DWARF DIE: 2e6839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_Resume(void)

{
  bool bVar1;
  
  bVar1 = CGenericGameStorage::CheckSlotDataValid(9,true);
  if (bVar1) {
    gMobileMenu.SelectedSlot = 9;
    SettingsBeforeStartingGame();
    gMobileMenu.WantsToLoad = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468420` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x468420` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x468420` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x468424` | **CBRANCH** | `` | `(ram, 0x46843c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x468430` | **COPY** | `(ram, 0x9be7f0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 5 | `0x468434` | **CALL** | `` | `(ram, 0x467a40, 8)` | Direct function call |
| 6 | `0x468434` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x468434` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x468438` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x46843c` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x46843c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x468448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x468448` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 13 | `0x468448` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 27 | 32 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468400 | — |
| block_1 | BlockNode | B1 | 0x468428 | — |
| block_2 | BlockNode | B2 | 0x46843c | — |
| stmt_0 | StmtNode | call | 0x468420 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x468420 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x468420 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x468424 | 3 |
| expr_7 | ExprNode | None (ram, 0x46843c, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x468430 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7f0, 4) (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | call | 0x468434 | 5 |
| expr_11 | ExprNode | None (ram, 0x467a40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x468434 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x468434 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x468438 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46843c | 9 |
| expr_19 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x46843c | 10 |
| expr_21 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x468448 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x468448 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x468448 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468420 | (register, 0x4000, 1) = (ram, 0x325720, 8)((const, 0x9, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1) | inferred |
| 1 | 0x468420 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x468420 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1b, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x468424 | if ((register, 0x4000, 1)) goto (ram, 0x46843c, 1) |  | (ram, 0x46843c, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x468430 | (ram, 0x9be7f0, 4) = copy((const, 0x9, 4)) | (ram, 0x9be7f0, 4) | (const, 0x9, 4) | inferred |
| 5 | 0x468434 | (ram, 0x467a40, 8)() |  | (ram, 0x467a40, 8) | inferred |
| 6 | 0x468434 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x27, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x27, 4) | inferred |
| 7 | 0x468434 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x27, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x27, 4) | inferred |
| 8 | 0x468438 | (ram, 0x9be7ed, 1) = copy((const, 0x1, 1)) | (ram, 0x9be7ed, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x46843c | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 10 | 0x46843c | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 11 | 0x468448 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x468448 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 13 | 0x468448 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x468400\n0x468424"]
    BB1["Block 1\n0x468428\n0x468438"]
    BB2["Block 2\n0x46843c\n0x468448"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468400 | 0x468424 | 0 | 2 |
| 1 | 0x468428 | 0x468438 | 1 | 1 |
| 2 | 0x46843c | 0x468448 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x468400\n0x468427"]
    BB1["Block 1\n0x468428\n0x46843b"]
    BB2["Block 2\n0x46843c\n0x46844b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468400 | 0x468427 | 10 |
| 1 | 0x468428 | 0x46843b | 5 |
| 2 | 0x46843c | 0x46844b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325720, 8) |
| call_arg | callee: (ram, 0x467a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_Resume["Menu_Resume"]
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    Menu_Resume -->|"call"| CheckSlotDataValid_callee
    SettingsBeforeStartingGame_callee["SettingsBeforeStartingGame"]
    Menu_Resume -->|"call"| SettingsBeforeStartingGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x468420` | No | Yes | CheckSlotDataValid |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` | `0x468434` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f000` | — | — | INDIRECTION | No | Yes |
| `0x8a9498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Menu_Resume | — | WRITE | Yes | Yes |
