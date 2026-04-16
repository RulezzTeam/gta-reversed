# Function: `GetVolume`

> **Qualified Name:** `OALSource::GetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a874` |
| **Signature** | `float GetVolume(OALSource * this)` |
| **Return Type** | `float` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x43a874` .. `0x43a89f` |

## Function Metadata

**Comment:**

OALManagement.cpp:299
DWARF DIE: 265162
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetVolume(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a874
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: float GetVolume(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: logf @ 0x3266b0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:299
   DWARF DIE: 265162
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetVolume(OALSource * this) */

float __thiscall OALSource::GetVolume(OALSource *this)

{
  float fVar1;
  
                    /* Unresolved local var: float decVol@[???] */
                    /* Begin: inline float log(float __lcpp_x) */
  fVar1 = logf(1.0 / this->curVolume);
  return fVar1 * -8.65617;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x43a87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a884` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3 | `0x43a888` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3266b0, 8), (register, 0x5000, 4)` | Direct function call |
| 4 | `0x43a894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc10a7fac, 4)` | Floating-point multiplication |
| 5 | `0x43a89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |
| this | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a874 | — |
| stmt_0 | StmtNode | load | 0x43a87c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a87c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a884 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x43a888 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x3266b0, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a894 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc10a7fac, 4) | — | — |
| stmt_10 | StmtNode | return | 0x43a89c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a87c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x43a87c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 2 | 0x43a884 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x43a888 | (register, 0x5000, 4) = (ram, 0x3266b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3266b0, 8), (register, 0x5000, 4) | inferred |
| 4 | 0x43a894 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc10a7fac, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc10a7fac, 4) | inferred |
| 5 | 0x43a89c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a874\n0x43a89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a874 | 0x43a89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a874\n0x43a89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a874 | 0x43a89f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3266b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVolume["GetVolume"]
    GetVolume_caller["GetVolume"]
    GetVolume_caller --> GetVolume
    logf_callee["logf"]
    GetVolume -->|"call"| logf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVolume` | `OALSource` | `0x31e080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `logf` | `<EXTERNAL>` | `0x3266b0` | `0x43a888` | No | Yes | logf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400f0` | — | — | DATA | No | Yes |
| `0x31e08c` | OALSource::GetVolume | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e048` | — | — | INDIRECTION | No | Yes |
| `0x8a5380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OALSource::GetVolume | OALSource | WRITE | Yes | Yes |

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
