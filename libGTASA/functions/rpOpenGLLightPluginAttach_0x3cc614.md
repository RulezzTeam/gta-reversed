# Function: `_rpOpenGLLightPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc614` |
| **Signature** | `RwBool _rpOpenGLLightPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3cc614` .. `0x3cc65b` |

## Function Metadata

**Comment:**

opengllights.cpp:163
DWARF DIE: 1e4f6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc614
 * Signature: RwBool _rpOpenGLLightPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightRegisterPlugin @ 0x31bea0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* opengllights.cpp:163
   DWARF DIE: 1e4f6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpOpenGLLightPluginAttach(void)

{
  rpOpenGLLightOffset =
       RpLightRegisterPlugin
                 (0x10,0x505,openglLightConstructor,openglLightDestructor,openglLightCopy);
  return (uint)rpOpenGLLightOffset >> 0x1f ^ 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc63c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x505, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x3cc63c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3cc63c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x3cc65c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cc63c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x3cc678, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cc63c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x3cc67c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cc640` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000021, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x3cc640` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x3cc648` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 8 | `0x3cc64c` | **COPY** | `(ram, 0x99b2ec, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x3cc658` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3cc658` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3f800, 4)` | Direct copy/assignment of a value |
| 11 | `0x3cc658` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc614 | — |
| stmt_0 | StmtNode | call | 0x3cc63c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x505, 4)... | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc63c | 1 |
| expr_3 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc63c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x3cc65c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc63c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x3cc678, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc63c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x3cc67c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cc640 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000021, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc640 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc648 | 7 |
| expr_15 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc64c | 8 |
| expr_17 | ExprNode | (ram, 0x99b2ec, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3cc658 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc658 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x3f800, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc658 | 11 |
| expr_23 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc63c | (register, 0x4000, 4) = (ram, 0x31bea0, 8)((const, 0x10, 4), (const, 0x505, 4), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (unique, 0x10000019, 8)) | (register, 0x4000, 4) | (ram, 0x31bea0, 8), (const, 0x10, 4), (const, 0x505, 4), (unique, 0... | inferred |
| 1 | 0x3cc63c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x22, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x22, 4) | inferred |
| 2 | 0x3cc63c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x3cc65c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x3cc65c, 8) | inferred |
| 3 | 0x3cc63c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x3cc678, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x3cc678, 8) | inferred |
| 4 | 0x3cc63c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x3cc67c, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x3cc67c, 8) | inferred |
| 5 | 0x3cc640 | (unique, 0x50c00, 4) = int_right((unique, 0x10000021, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000021, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x3cc640 | (unique, 0x10000021, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000021, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x3cc648 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3cc64c | (ram, 0x99b2ec, 4) = copy((register, 0x4000, 4)) | (ram, 0x99b2ec, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x3cc658 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3cc658 | (register, 0x4000, 4) = copy((unique, 0x3f800, 4)) | (register, 0x4000, 4) | (unique, 0x3f800, 4) | inferred |
| 11 | 0x3cc658 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc614\n0x3cc658"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc614 | 0x3cc658 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc614\n0x3cc65b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc614 | 0x3cc65b | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpOpenGLLightPluginAttach["_rpOpenGLLightPluginAttach"]
    _rpOpenGLLightPluginAttach_caller["_rpOpenGLLightPluginAttach"]
    _rpOpenGLLightPluginAttach_caller --> _rpOpenGLLightPluginAttach
    RpLightRegisterPlugin_callee["RpLightRegisterPlugin"]
    _rpOpenGLLightPluginAttach -->|"call"| RpLightRegisterPlugin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpOpenGLLightPluginAttach` | `—` | `0x3199d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightRegisterPlugin` | `—` | `0x31bea0` | `0x3cc63c` | No | Yes | RpLightRegisterPlugin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd98` | — | — | DATA | No | Yes |
| `0x3199dc` | _rpOpenGLLightPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x86b720` | — | — | INDIRECTION | No | Yes |
| `0x89a710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpOpenGLLightPluginAttach | — | WRITE | Yes | Yes |
