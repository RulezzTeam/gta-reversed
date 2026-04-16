# Function: `OS_DebugBreak`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b438` |
| **Signature** | `void OS_DebugBreak(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x41b438` .. `0x41b45b` |

## Function Metadata

**Comment:**

ANDDebug.cpp:17
DWARF DIE: 2368d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b438
 * Signature: void OS_DebugBreak(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: undefined * | undefined
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDDebug.cpp:17
   DWARF DIE: 2368d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_DebugBreak(void)

{
  code *pcVar1;
  
  __android_log_print(3,"OSWrapper",&DAT_008371ea);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x41b45c);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b454` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001a, 8), (unique...` | Direct function call |
| 1 | `0x41b454` | **COPY** | `(unique, 0x1000001a, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 2 | `0x41b454` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x8371ea, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x41b458` | **CALLOTHER** | `(unique, 0x1000002a, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x41b45c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x41b458` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x41b458` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x41b458` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x0, 8) | ? | — | 29 | 58 | 29 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b438 | — |
| stmt_0 | StmtNode | call | 0x41b454 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001a, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x41b454 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (const, 0x8371e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b454 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x8371ea, 8) | — | — |
| stmt_6 | StmtNode | call | 0x41b458 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x41b45c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41b458 | 4 |
| expr_9 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x41b458 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b458 | 6 |
| expr_13 | ExprNode | (register, 0x0, 8) (unique, 0x1000002a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b454 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000001a, 8), (uniq... | inferred |
| 1 | 0x41b454 | (unique, 0x1000001a, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x8371e0, 8) | inferred |
| 2 | 0x41b454 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x8371ea, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x8371ea, 8) | inferred |
| 3 | 0x41b458 | (unique, 0x1000002a, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x41b45c, 8)) | (unique, 0x1000002a, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x41b45c, 8) | inferred |
| 4 | 0x41b458 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 5 | 0x41b458 | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x41b458 | (register, 0x0, 8) = cast((unique, 0x1000002a, 8)) | (register, 0x0, 8) | (unique, 0x1000002a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b438\n0x41b458"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b438 | 0x41b458 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b438\n0x41b45b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b438 | 0x41b45b | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OS_DebugBreak["OS_DebugBreak"]
    OS_DebugBreak_caller["OS_DebugBreak"]
    OS_DebugBreak_caller --> OS_DebugBreak
    __android_log_print_callee["__android_log_print"]
    OS_DebugBreak -->|"call"| __android_log_print_callee
    None_callee[""]
    OS_DebugBreak -->|"call"| None_callee
    None_callee[""]
    OS_DebugBreak --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_DebugBreak` | `—` | `0x328eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41b454` | No | Yes | __android_log_print |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x41b458` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x41b458` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945808` | — | — | DATA | No | Yes |
| `0x328ebc` | OS_DebugBreak | — | COMPUTED_CALL | Yes | Yes |
| `0x86ce30` | — | — | INDIRECTION | No | Yes |
| `0x8a0898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_DebugBreak | — | WRITE | Yes | Yes |
