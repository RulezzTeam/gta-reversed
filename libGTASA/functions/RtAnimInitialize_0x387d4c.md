# Function: `RtAnimInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387d4c` |
| **Signature** | `RwBool RtAnimInitialize(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x387d4c` .. `0x387d7f` |

## Function Metadata

**Comment:**

rtanim.cpp:203
DWARF DIE: 15a8a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387d4c
 * Signature: RwBool RtAnimInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rtanim.cpp:203
   DWARF DIE: 15a8a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtAnimInitialize(void)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: RwBool result@[???] */
  RVar1 = RwEngineRegisterPlugin(0,0x1b7,AnimOpen,AnimClose);
  return (RwBool)(0 < RVar1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x1b7, 4), (unique, 0x10...` | Direct function call |
| 1 | `0x387d6c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x387d80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x387d6c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x387dd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x387d74` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4 | `0x387d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x387d7c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 40 | 13 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387d4c | — |
| stmt_0 | StmtNode | call | 0x387d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x1b7, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x387d6c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x387d80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x387d6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x387dd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387d74 | 3 |
| expr_7 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x387d7c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x387d7c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x5a00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387d6c | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x0, 4), (const, 0x1b7, 4), (unique, 0x1000000d, 8), (unique, 0x10000015, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x0, 4), (const, 0x1b7, 4), (unique, 0x... | inferred |
| 1 | 0x387d6c | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x387d80, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x387d80, 8) | inferred |
| 2 | 0x387d6c | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x387dd8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x387dd8, 8) | inferred |
| 3 | 0x387d74 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x387d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x387d7c | (register, 0x4000, 4) = int_zext((unique, 0x5a00, 1)) | (register, 0x4000, 4) | (unique, 0x5a00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d4c\n0x387d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387d4c | 0x387d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d4c\n0x387d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387d4c | 0x387d7f | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimInitialize["RtAnimInitialize"]
    RtAnimInitialize_caller["RtAnimInitialize"]
    RtAnimInitialize_caller --> RtAnimInitialize
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    RtAnimInitialize -->|"call"| RwEngineRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtAnimInitialize` | `—` | `0x328c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x387d6c` | No | Yes | RwEngineRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456f8` | — | — | DATA | No | Yes |
| `0x328c9c` | RtAnimInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x869978` | — | — | INDIRECTION | No | Yes |
| `0x892f18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RtAnimInitialize | — | WRITE | Yes | Yes |
