# Function: `IsClumpVisible`

> **Qualified Name:** `CVisibilityPlugins::IsClumpVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb9ac` |
| **Signature** | `RwBool IsClumpVisible(RpClump * pClump)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7fb9ac` .. `0x7fb9bf` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1678
DWARF DIE: 12ef895
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb9ac
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RwBool IsClumpVisible(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpClump * | RpClump
 */

/* VisibilityPlugins.cpp:1678
   DWARF DIE: 12ef895
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool CVisibilityPlugins::IsClumpVisible(RpClump *pClump)

{
  RwBool RVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007fb9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RVar1 = (**(code **)(&(pClump->object).type + ms_clumpPluginOffset))();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb9b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7fb9b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 2 | `0x7fb9b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb9b8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb9b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7fb9b8` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x7fb9bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x7fb9bc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x7fb9bc` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fb9bc` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb9ac | — |
| stmt_0 | StmtNode | assignment | 0x7fb9b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7fb9b8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb9b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb9b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb9b8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb9b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7fb9bc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7fb9bc | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb9bc | 8 |
| expr_17 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb9bc | 9 |
| expr_19 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb9b4 | (register, 0x4040, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4040, 8) | (ram, 0x98f62c, 4) | inferred |
| 1 | 0x7fb9b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 2 | 0x7fb9b8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7fb9b8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb9b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7fb9b8 | (unique, 0x10000031, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000031, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x7fb9bc | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 7 | 0x7fb9bc | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x7fb9bc | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0xc, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0xc, 4) | inferred |
| 9 | 0x7fb9bc | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9ac\n0x7fb9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb9ac | 0x7fb9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9ac\n0x7fb9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb9ac | 0x7fb9bf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsClumpVisible["IsClumpVisible"]
    None_callee[""]
    IsClumpVisible --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x7fb9bc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887900` | — | — | INDIRECTION | No | Yes |
| `0x90f7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVisibilityPlugins::IsClumpVisible | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

