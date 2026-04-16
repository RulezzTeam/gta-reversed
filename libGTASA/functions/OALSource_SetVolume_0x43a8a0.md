# Function: `SetVolume`

> **Qualified Name:** `OALSource::SetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a8a0` |
| **Signature** | `void SetVolume(OALSource * this, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x43a8a0` .. `0x43a90b` |

## Function Metadata

**Comment:**

OALManagement.cpp:306
DWARF DIE: 2651b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetVolume(OALSource * this, float volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a8a0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetVolume(OALSource * this, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x43a378 | OALSource
 * CALLEE: exp2f @ 0x32c9a0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: alSourcef @ 0x328bc0 | (global)
 * TYPE: float | float
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:306
   DWARF DIE: 2651b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetVolume(OALSource * this, float volume) */

void __thiscall OALSource::SetVolume(OALSource *this,float volume)

{
  float fVar1;
  ALfloat value;
  
                    /* Unresolved local var: float newVol@[???] */
  ObtainSource(this);
  fVar1 = exp2f(volume / -6.0);
  value = (ALfloat)NEON_fminnm(1.0 / fVar1,0x3f800000);
  if (this->curVolume != value) {
    this->curVolume = value;
    alSourcef(*(ALuint *)&(this->super_OALBase).field_0xc,0x100a,value);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a8b8` | **CALL** | `` | `(ram, 0x43a378, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x43a8c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point division |
| 2 | `0x43a8c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c9a0, 8), (register, 0x5000, 4)` | Direct function call |
| 3 | `0x43a8c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x43a8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43a8d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 6 | `0x43a8d4` | **CALLOTHER** | `(unique, 0x10000054, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x43a8d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| 8 | `0x43a8d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 9 | `0x43a8dc` | **CBRANCH** | `` | `(ram, 0x43a8fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x43a8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x43a8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43a8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 13 | `0x43a8e4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43a8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43a8e4` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x43a8f8` | **CALL** | `` | `(ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x100a, 4), (regist...` | Direct function call |
| 17 | `0x43a8f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x43a908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| volume | (register, 0x5000, 4) | ? | — | 28 | 28 | 0 |
| value | (register, 0x5000, 4) | ? | — | 66 | 233 | 167 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 46 | 12 |
| this | (register, 0x4000, 8) | ? | — | 22 | 228 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| volume | float | 1 |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a8a0 | — |
| block_1 | BlockNode | B1 | 0x43a8fc | — |
| block_2 | BlockNode | B2 | 0x43a8e0 | — |
| stmt_0 | StmtNode | call | 0x43a8b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x43a378, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a8c0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x43a8c4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x32c9a0, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x43a8c8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a8c8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a8d0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x43a8d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_14 | StmtNode | assignment | 0x43a8d4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x10000054, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a8d8 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x43a8dc | 9 |
| expr_19 | ExprNode | None (ram, 0x43a8fc, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | store | 0x43a8e0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43a8e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x43a8e4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a8e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a8e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a8e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x43a8f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x100a, 4), (register,... | — | — |
| stmt_34 | StmtNode | return | 0x43a8f8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x43a908 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a8b8 | (ram, 0x43a378, 8)((register, 0x4000, 8)) |  | (ram, 0x43a378, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x43a8c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 2 | 0x43a8c4 | (register, 0x5000, 4) = (ram, 0x32c9a0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32c9a0, 8), (register, 0x5000, 4) | inferred |
| 3 | 0x43a8c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x43a8c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x43a8d0 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x43a8d4 | (unique, 0x10000054, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000054, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 7 | 0x43a8d4 | (register, 0x5000, 4) = cast((unique, 0x10000054, 4)) | (register, 0x5000, 4) | (unique, 0x10000054, 4) | inferred |
| 8 | 0x43a8d8 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x43a8dc | if ((register, 0x101, 1)) goto (ram, 0x43a8fc, 1) |  | (ram, 0x43a8fc, 1), (register, 0x101, 1) | inferred |
| 10 | 0x43a8e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x43a8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 12 | 0x43a8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 13 | 0x43a8e4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x43a8e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0xc, 8) | inferred |
| 15 | 0x43a8e4 | (unique, 0x10000058, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x43a8f8 | (ram, 0x328bc0, 8)((unique, 0x48f00, 4), (const, 0x100a, 4), (register, 0x5000, 4)) |  | (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x100a, 4), (regi... | inferred |
| 17 | 0x43a8f8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x43a908 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43a8a0\n0x43a8dc"]
    BB1["Block 1\n0x43a8fc\n0x43a908"]
    BB2["Block 2\n0x43a8e0\n0x43a8f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a8a0 | 0x43a8dc | 0 | 2 |
| 1 | 0x43a8fc | 0x43a908 | 1 | 0 |
| 2 | 0x43a8e0 | 0x43a8f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43a8a0\n0x43a8df"]
    BB1["Block 1\n0x43a8e0\n0x43a8fb"]
    BB2["Block 2\n0x43a8fc\n0x43a90b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a8a0 | 0x43a8df | 16 |
| 1 | 0x43a8e0 | 0x43a8fb | 7 |
| 2 | 0x43a8fc | 0x43a90b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | volume | float |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a378, 8) |
| call_arg | callee: (ram, 0x32c9a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVolume["SetVolume"]
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> SetVolume
    ObtainSource_callee["ObtainSource"]
    SetVolume -->|"call"| ObtainSource_callee
    exp2f_callee["exp2f"]
    SetVolume -->|"call"| exp2f_callee
    None_callee[""]
    SetVolume -->|"call"| None_callee
    alSourcef_callee["alSourcef"]
    SetVolume -->|"call"| alSourcef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVolume` | `OALSource` | `0x325530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x43a378` | `0x43a8b8` | No | No |  |
| `exp2f` | `<EXTERNAL>` | `0x32c9a0` | `0x43a8c4` | No | Yes | exp2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43a8d4` | No | No |  |
| `alSourcef` | `—` | `0x328bc0` | `0x43a8f8` | No | Yes | alSourcef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b48` | — | — | DATA | No | Yes |
| `0x32553c` | OALSource::SetVolume | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e050` | — | — | INDIRECTION | No | Yes |
| `0x8a53a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OALSource::SetVolume | OALSource | WRITE | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
