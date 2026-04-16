# Function: `SaveGameToSCCloud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441fdc` |
| **Signature** | `void SaveGameToSCCloud(int SlotNum, char * saveGameData, int filesize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x441fdc` .. `0x442007` |

## Function Metadata

**Comment:**

CloudSaves.cpp:158
DWARF DIE: 2809d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441fdc
 * Signature: void SaveGameToSCCloud(int SlotNum, char * saveGameData, int filesize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudStartUpload @ 0x326610 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* CloudSaves.cpp:158
   DWARF DIE: 2809d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SaveGameToSCCloud(int SlotNum,char *saveGameData,int filesize)

{
  cloudStartUpload(cloudFilename[SlotNum],"multipart/form-data",saveGameData,filesize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441ff0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x441ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x441ff0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x95ddd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x441ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x442004` | **CALL** | `` | `(ram, 0x326610, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 5 | `0x442004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x442004` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x8393d7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNum | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| saveGameData | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| filesize | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 1 |
| saveGameData | char * | 1 |
| filesize | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441fdc | — |
| stmt_0 | StmtNode | assignment | 0x441ff0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x441ff0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x441ff0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x95ddd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x441ff0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | call | 0x442004 | 4 |
| expr_9 | ExprNode | None (ram, 0x326610, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_10 | StmtNode | return | 0x442004 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x442004 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x8393d7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441ff0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x441ff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x441ff0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x95ddd0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x95ddd0, 8) | inferred |
| 3 | 0x441ff0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x442004 | (ram, 0x326610, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x326610, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 5 | 0x442004 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x442004 | (unique, 0x10000009, 8) = copy((const, 0x8393d7, 8)) | (unique, 0x10000009, 8) | (const, 0x8393d7, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441fdc\n0x442004"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441fdc | 0x442004 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441fdc\n0x442007"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441fdc | 0x442007 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |
| parameter | saveGameData | char * |
| parameter | filesize | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveGameToSCCloud["SaveGameToSCCloud"]
    SaveGameToSCCloud_caller["SaveGameToSCCloud"]
    SaveGameToSCCloud_caller --> SaveGameToSCCloud
    cloudStartUpload_callee["cloudStartUpload"]
    SaveGameToSCCloud -->|"call"| cloudStartUpload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveGameToSCCloud` | `—` | `0x32aed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudStartUpload` | `<EXTERNAL>` | `0x326610` | `0x442004` | No | Yes | cloudStartUpload |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946818` | — | — | DATA | No | Yes |
| `0x32aedc` | SaveGameToSCCloud | — | COMPUTED_CALL | Yes | Yes |
| `0x86e2c0` | — | — | INDIRECTION | No | Yes |
| `0x8a5da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | SaveGameToSCCloud | — | DATA | Yes | Yes |
