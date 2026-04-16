# Function: `GetGrpDMName`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::GetGrpDMName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba4f0` |
| **Signature** | `void GetGrpDMName(int index, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6ba4f0` .. `0x6ba507` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3054
DWARF DIE: de3a5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba4f0
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: void GetGrpDMName(int index, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* PedIntelligence.cpp:3054
   DWARF DIE: de3a5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDecisionMakerTypesFileLoader::GetGrpDMName(int index,char *pName)

{
  sprintf(pName,ms_grp_DM_Names[index]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba4f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6ba4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6ba4f8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x98c290, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ba4f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ba504` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 5 | `0x6ba504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba4f0 | — |
| stmt_0 | StmtNode | assignment | 0x6ba4f8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6ba4f8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba4f8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x98c290, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ba4f8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | call | 0x6ba504 | 4 |
| expr_9 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6ba504 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba4f8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6ba4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6ba4f8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x98c290, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x98c290, 8) | inferred |
| 3 | 0x6ba4f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ba504 | (ram, 0x32ef30, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x6ba504 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba4f0\n0x6ba504"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba4f0 | 0x6ba504 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba4f0\n0x6ba507"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba4f0 | 0x6ba507 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetGrpDMName["GetGrpDMName"]
    GetGrpDMName_caller["GetGrpDMName"]
    GetGrpDMName_caller --> GetGrpDMName
    sprintf_callee["sprintf"]
    GetGrpDMName -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGrpDMName` | `CDecisionMakerTypesFileLoader` | `0x31e110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6ba504` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940138` | — | — | DATA | No | Yes |
| `0x31e11c` | CDecisionMakerTypesFileLoader::GetGrpDMName | CDecisionMakerTypesFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87da88` | — | — | INDIRECTION | No | Yes |
| `0x8e6250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CDecisionMakerTypesFileLoader::GetGrpDMName | CDecisionMakerTypesFileLoader | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

