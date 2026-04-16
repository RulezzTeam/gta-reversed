# Function: `RwEngineTerm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f150` |
| **Signature** | `RwBool RwEngineTerm(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x36f150` .. `0x36f19b` |

## Function Metadata

**Comment:**

badevice.cpp:1415
DWARF DIE: da502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f150
 * Signature: RwBool RwEngineTerm(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryClose @ 0x32a060 | (global)
 * CALLEE: _rwFileSystemClose @ 0x328670 | (global)
 * CALLEE: _rwMemoryClose @ 0x330790 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:1415
   DWARF DIE: da502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineTerm(void)

{
  bool bVar1;
  
                    /* Unresolved local var: RwBool result@[???] */
  bVar1 = engineInstancesOpened == 0;
  if (engineInstancesOpened == 0) {
    _rwPluginRegistryClose();
    _rwFileSystemClose();
    _rwMemoryClose();
    *(undefined4 *)((long)RwEngineInstance + 0x280) = 0;
  }
  return (RwBool)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a360, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x36f16c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99a360, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x36f16c` | **CBRANCH** | `` | `(ram, 0x36f18c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36f170` | **CALL** | `` | `(ram, 0x32a060, 8)` | Direct function call |
| 4 | `0x36f170` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36f170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36f174` | **CALL** | `` | `(ram, 0x328670, 8)` | Direct function call |
| 7 | `0x36f174` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36f174` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36f178` | **CALL** | `` | `(ram, 0x330790, 8)` | Direct function call |
| 10 | `0x36f178` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36f178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36f188` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x280, 8)` | Integer addition |
| 13 | `0x36f188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x36f188` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36f188` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36f188` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x36f188` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 18 | `0x36f18c` | **MULTIEQUAL** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (ram, 0x99a360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x36f18c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x36f198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x36f198` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x36f198` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 23 | `0x36f198` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 25 | 106 | 81 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f150 | — |
| block_1 | BlockNode | B1 | 0x36f170 | — |
| block_2 | BlockNode | B2 | 0x36f18c | — |
| stmt_0 | StmtNode | assignment | 0x36f164 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99a360, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f16c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0x99a360, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x36f16c | 2 |
| expr_5 | ExprNode | None (ram, 0x36f18c, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | call | 0x36f170 | 3 |
| expr_7 | ExprNode | None (ram, 0x32a060, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f170 | 4 |
| expr_9 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f170 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | call | 0x36f174 | 6 |
| expr_13 | ExprNode | None (ram, 0x328670, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f174 | 7 |
| expr_15 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f174 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | call | 0x36f178 | 9 |
| expr_19 | ExprNode | None (ram, 0x330790, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f178 | 10 |
| expr_21 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f178 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f188 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x280, 8) | — | — |
| stmt_26 | StmtNode | store | 0x36f188 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f188 | 14 |
| expr_29 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36f188 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f188 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f188 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f18c | 18 |
| expr_37 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (ram, 0x99a360, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f18c | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | return | 0x36f198 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f198 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x36f198 | 22 |
| expr_45 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f198 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f164 | (register, 0x108, 1) = int_equal((ram, 0x99a360, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x99a360, 4), (const, 0x0, 4) | inferred |
| 1 | 0x36f16c | (unique, 0x31300, 1) = int_equal((ram, 0x99a360, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99a360, 4), (const, 0x0, 4) | inferred |
| 2 | 0x36f16c | if ((unique, 0x31300, 1)) goto (ram, 0x36f18c, 1) |  | (ram, 0x36f18c, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x36f170 | (ram, 0x32a060, 8)() |  | (ram, 0x32a060, 8) | inferred |
| 4 | 0x36f170 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x22, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x22, 4) | inferred |
| 5 | 0x36f170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 6 | 0x36f174 | (ram, 0x328670, 8)() |  | (ram, 0x328670, 8) | inferred |
| 7 | 0x36f174 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x24, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x24, 4) | inferred |
| 8 | 0x36f174 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 9 | 0x36f178 | (ram, 0x330790, 8)() |  | (ram, 0x330790, 8) | inferred |
| 10 | 0x36f178 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x26, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x26, 4) | inferred |
| 11 | 0x36f178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 12 | 0x36f188 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x280, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x280, 8) | exact |
| 13 | 0x36f188 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x36f188 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x2e, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x36f188 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 16 | 0x36f188 | (unique, 0x10000020, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000020, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x36f188 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 18 | 0x36f18c | (ram, 0x99a360, 4) = phi((ram, 0x99a360, 4), (ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (ram, 0x99a360, 4) | inferred |
| 19 | 0x36f18c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x36f198 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x36f198 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 22 | 0x36f198 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 23 | 0x36f198 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f150\n0x36f16c"]
    BB1["Block 1\n0x36f170\n0x36f188"]
    BB2["Block 2\n0x36f18c\n0x36f198"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f150 | 0x36f16c | 0 | 2 |
| 1 | 0x36f170 | 0x36f188 | 1 | 1 |
| 2 | 0x36f18c | 0x36f198 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f150\n0x36f16f"]
    BB1["Block 1\n0x36f170\n0x36f18b"]
    BB2["Block 2\n0x36f18c\n0x36f19b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f150 | 0x36f16f | 8 |
| 1 | 0x36f170 | 0x36f18b | 7 |
| 2 | 0x36f18c | 0x36f19b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a060, 8) |
| call_arg | callee: (ram, 0x328670, 8) |
| call_arg | callee: (ram, 0x330790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineTerm["RwEngineTerm"]
    RwEngineTerm_caller["RwEngineTerm"]
    RwEngineTerm_caller --> RwEngineTerm
    _rwPluginRegistryClose_callee["_rwPluginRegistryClose"]
    RwEngineTerm -->|"call"| _rwPluginRegistryClose_callee
    _rwFileSystemClose_callee["_rwFileSystemClose"]
    RwEngineTerm -->|"call"| _rwFileSystemClose_callee
    _rwMemoryClose_callee["_rwMemoryClose"]
    RwEngineTerm -->|"call"| _rwMemoryClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineTerm` | `—` | `0x323aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryClose` | `—` | `0x32a060` | `0x36f170` | No | Yes | _rwPluginRegistryClose |
| `_rwFileSystemClose` | `—` | `0x328670` | `0x36f174` | No | Yes | _rwFileSystemClose |
| `_rwMemoryClose` | `—` | `0x330790` | `0x36f178` | No | Yes | _rwMemoryClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e00` | — | — | DATA | No | Yes |
| `0x323aac` | RwEngineTerm | — | COMPUTED_CALL | Yes | Yes |
| `0x868998` | — | — | INDIRECTION | No | Yes |
| `0x88f0b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwEngineTerm | — | WRITE | Yes | Yes |
