# Function: `emu_SetAltTargetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ee38` |
| **Signature** | `void emu_SetAltTargetTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x34ee38` .. `0x34ee57` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:222
DWARF DIE: 50f64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ee38
 * Signature: void emu_SetAltTargetTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:222
   DWARF DIE: 50f64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetAltTargetTexture(void)

{
                    /* WARNING: Could not recover jumptable at 0x0034ee54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*backTarget->targetTexture->_vptr_RQTexture[6])(backTarget->targetTexture,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ee48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x34ee48` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34ee4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 3 | `0x34ee4c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34ee50` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x34ee50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34ee54` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x34ee54` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x34ee54` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34ee54` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ee38 | — |
| stmt_0 | StmtNode | load | 0x34ee48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ee48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34ee4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ee4c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34ee50 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ee50 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x34ee54 | 6 |
| expr_13 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x34ee54 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ee54 | 8 |
| expr_17 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ee54 | 9 |
| expr_19 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ee48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x34ee48 | (unique, 0x10000009, 8) = ptrsub((ram, 0x991018, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x34ee4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 3 | 0x34ee4c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x34ee50 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x34ee50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 6 | 0x34ee54 | (register, 0x4010, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x34ee54 | return  |  | (const, 0x1, 4) | inferred |
| 8 | 0x34ee54 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xe, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xe, 4) | inferred |
| 9 | 0x34ee54 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ee38\n0x34ee54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ee38 | 0x34ee54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ee38\n0x34ee57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ee38 | 0x34ee57 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltTargetTexture["emu_SetAltTargetTexture"]
    None_callee[""]
    emu_SetAltTargetTexture --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x34ee54` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8676f0` | — | — | INDIRECTION | No | Yes |
| `0x88a850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_SetAltTargetTexture | — | DATA | Yes | Yes |
