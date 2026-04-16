# Function: `VolumetricCloudsGetMaxDistance`

> **Qualified Name:** `CClouds::VolumetricCloudsGetMaxDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4954` |
| **Signature** | `float VolumetricCloudsGetMaxDistance(void)` |
| **Return Type** | `float` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7c4954` .. `0x7c4973` |

## Function Metadata

**Comment:**

clouds.cpp:1670
DWARF DIE: 12051a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c4954
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: float VolumetricCloudsGetMaxDistance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* clouds.cpp:1670
   DWARF DIE: 12051a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CClouds::VolumetricCloudsGetMaxDistance(void)

{
  float fVar1;
  
                    /* Unresolved local var: float maxDistance@[DW_OP_constu: 1142292480;
                       DW_OP_stack_value]
                       Unresolved local var: float farPlane@[???] */
  fVar1 = (float)NEON_fminnm((Scene.camera)->farPlane,0x44160000);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c4968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7c4968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c496c` | **CALLOTHER** | `(unique, 0x10000008, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44160000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x7c496c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| 4 | `0x7c4970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 5 | `0x7c4970` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 20 | 23 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c4954 | — |
| stmt_0 | StmtNode | load | 0x7c4968 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c4968 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xac, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7c496c | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c496c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x10000008, 4) | — | — |
| stmt_8 | StmtNode | return | 0x7c4970 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c4970 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c4968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7c4968 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 2 | 0x7c496c | (unique, 0x10000008, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x44160000, 4)) | (unique, 0x10000008, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 3 | 0x7c496c | (register, 0x5000, 4) = cast((unique, 0x10000008, 4)) | (register, 0x5000, 4) | (unique, 0x10000008, 4) | inferred |
| 4 | 0x7c4970 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x7c4970 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4954\n0x7c4970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4954 | 0x7c4970 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4954\n0x7c4973"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c4954 | 0x7c4973 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    VolumetricCloudsGetMaxDistance["VolumetricCloudsGetMaxDistance"]
    None_callee[""]
    VolumetricCloudsGetMaxDistance -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c496c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860b0` | — | — | INDIRECTION | No | Yes |
| `0x909028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CClouds::VolumetricCloudsGetMaxDistance | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

