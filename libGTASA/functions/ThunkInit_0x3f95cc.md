# Function: `ThunkInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f95cc` |
| **Signature** | `void ThunkInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3f95cc` .. `0x3f9617` |

## Function Metadata

**Comment:**

alThunk.c:32
DWARF DIE: 21160a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f95cc
 * Signature: void ThunkInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* alThunk.c:32
   DWARF DIE: 21160a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ThunkInit(void)

{
                    /* Begin: inline void RWLockInit(RWLock * lock) */
  ThunkLock.read_count = 0;
  ThunkLock.write_count = 0;
  ThunkLock.read_lock = 0;
  ThunkLock.read_entry_lock = 0;
  ThunkLock.write_lock = 0;
  ThunkArraySize = 1;
  ThunkArray = calloc(1,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f95ec` | **COPY** | `(ram, 0x9b4600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3f95f0` | **COPY** | `(ram, 0x9b4604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x3f95f4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3f95f8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3f95fc` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3f9600` | **COPY** | `(ram, 0x9b4614, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x3f9604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Direct function call |
| 7 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3f9604` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f960c` | **COPY** | `(ram, 0x9b4618, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x3f9614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x3f9614` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 17 | `0x3f9614` | **COPY** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 18 | `0x3f9614` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 19 | `0x3f9614` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 20 | `0x3f9614` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 21 | `0x3f9614` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 22 | `0x3f9614` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f95cc | — |
| stmt_0 | StmtNode | assignment | 0x3f95ec | 0 |
| expr_1 | ExprNode | (ram, 0x9b4600, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f95f0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4604, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f95f4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f95f8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f95fc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f9600 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3f9604 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9604 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9604 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9604 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9604 | 10 |
| expr_21 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9604 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9604 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9604 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f960c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4618, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3f9614 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9614 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f9614 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9614 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9614 | 19 |
| expr_39 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9614 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9614 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9614 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f95ec | (ram, 0x9b4600, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4600, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3f95f0 | (ram, 0x9b4604, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4604, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x3f95f4 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3f95f8 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3f95fc | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3f9600 | (ram, 0x9b4614, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4614, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x3f9604 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3f9604 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x25, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x25, 4) | inferred |
| 8 | 0x3f9604 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x25, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x25, 4) | inferred |
| 9 | 0x3f9604 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x25, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x25, 4) | inferred |
| 10 | 0x3f9604 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x25, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x25, 4) | inferred |
| 11 | 0x3f9604 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x25, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x25, 4) | inferred |
| 12 | 0x3f9604 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x25, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x25, 4) | inferred |
| 13 | 0x3f9604 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x25, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x25, 4) | inferred |
| 14 | 0x3f960c | (ram, 0x9b4618, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4618, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3f9614 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x3f9614 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 17 | 0x3f9614 | (ram, 0x9b4604, 4) = copy((ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4) | inferred |
| 18 | 0x3f9614 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 19 | 0x3f9614 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 20 | 0x3f9614 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 21 | 0x3f9614 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 22 | 0x3f9614 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3f95cc\n0x3f9614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f95cc | 0x3f9614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3f95cc\n0x3f9617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f95cc | 0x3f9617 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ThunkInit["ThunkInit"]
    calloc_callee["calloc"]
    ThunkInit -->|"call"| calloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3f9604` | No | Yes | calloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c340` | — | — | INDIRECTION | No | Yes |
| `0x89d980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ThunkInit | — | WRITE | Yes | Yes |
