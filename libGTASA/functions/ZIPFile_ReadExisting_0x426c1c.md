# Function: `ReadExisting`

> **Qualified Name:** `ZIPFile::ReadExisting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426c1c` |
| **Signature** | `void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void * intoData, uint size)` |
| **Return Type** | `void` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x426c1c` .. `0x426c77` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:339
DWARF DIE: 243ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void * intoData, uint size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426c1c
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void * intoData, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * CALLEE: OS_FileRead @ 0x41c190 | (global)
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

/* LIBZipFile.cpp:339
   DWARF DIE: 243ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReadExisting(ZIPFile * this, OSFile withHandle, int index, void *
   intoData, uint size) */

void __thiscall
ZIPFile::ReadExisting(ZIPFile *this,OSFile withHandle,int index,void *intoData,uint size)

{
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
  OS_FileSetPosition(withHandle,(this->entries).dataPtr[(uint)index].offset);
  OS_FileRead(withHandle,intoData,(this->entries).dataPtr[(uint)index].length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x426c30` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x426c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x426c34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000006a, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x426c34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000006e, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x426c34` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x426c34` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x426c40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 8 | `0x426c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x426c40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x426c50` | **CALL** | `` | `(ram, 0x41bf34, 8), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Direct function call |
| 11 | `0x426c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x426c54` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x426c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x426c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x426c68` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x426c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x426c74` | **CALL** | `` | `(ram, 0x41c190, 8), (register, 0x4008, 8), (register, 0x4018, 8), (un...` | Direct function call |
| 18 | `0x426c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 134 | 138 | 4 |
| withHandle | (register, 0x4008, 8) | ? | — | 41 | 75 | 34 |
| index | (register, 0x4010, 4) | ? | — | 147 | 148 | 1 |
| intoData | (register, 0x4018, 8) | ? | — | 75 | 75 | 0 |
| size | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |
| withHandle | typedef OSFile void * | 1 |
| index | int | 1 |
| intoData | void * | 1 |
| size | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426c1c | — |
| stmt_0 | StmtNode | load | 0x426c30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x426c30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x426c30 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426c34 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x426c34 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x426c34 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006a, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x426c34 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | load | 0x426c40 | 7 |
| expr_15 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x426c40 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x426c40 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x426c50 | 10 |
| expr_21 | ExprNode | None (ram, 0x41bf34, 8), (register, 0x4008, 8), (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x426c54 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x426c54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x426c54 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x426c68 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x426c68 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x426c68 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | call | 0x426c74 | 17 |
| expr_35 | ExprNode | None (ram, 0x41c190, 8), (register, 0x4008, 8), (register, 0x4018, 8), (uniqu... | — | — |
| stmt_36 | StmtNode | return | 0x426c74 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x426c30 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x426c30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x426c34 | (register, 0x4048, 8) = int_zext((unique, 0x1000006a, 4)) | (register, 0x4048, 8) | (unique, 0x1000006a, 4) | inferred |
| 4 | 0x426c34 | (register, 0x4048, 8) = int_zext((unique, 0x1000006e, 4)) | (register, 0x4048, 8) | (unique, 0x1000006e, 4) | inferred |
| 5 | 0x426c34 | (unique, 0x1000006a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000006a, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x426c34 | (unique, 0x1000006e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000006e, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x426c40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 8 | 0x426c40 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 9 | 0x426c40 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x426c50 | (ram, 0x41bf34, 8)((register, 0x4008, 8), (unique, 0x49a00, 4)) |  | (ram, 0x41bf34, 8), (register, 0x4008, 8), (unique, 0x49a00, 4) | inferred |
| 11 | 0x426c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x426c54 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x426c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 14 | 0x426c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x426c68 | (unique, 0x1000004a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 16 | 0x426c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 17 | 0x426c74 | (ram, 0x41c190, 8)((register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x48f00, 4)) |  | (ram, 0x41c190, 8), (register, 0x4008, 8), (register, 0x4018, 8), (... | inferred |
| 18 | 0x426c74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x426c1c\n0x426c74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426c1c | 0x426c74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x426c1c\n0x426c77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426c1c | 0x426c77 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |
| parameter | withHandle | typedef OSFile void * |
| parameter | index | int |
| parameter | intoData | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41bf34, 8) |
| call_arg | callee: (ram, 0x41c190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadExisting["ReadExisting"]
    ReadExisting_caller["ReadExisting"]
    ReadExisting_caller --> ReadExisting
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    ReadExisting -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadExisting -->|"call"| OS_FileRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadExisting` | `ZIPFile` | `0x31aca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x426c50` | No | No |  |
| `OS_FileRead` | `—` | `0x41c190` | `0x426c74` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e700` | — | — | DATA | No | Yes |
| `0x31acac` | ZIPFile::ReadExisting | ZIPFile | COMPUTED_CALL | Yes | Yes |
| `0x86d6e8` | — | — | INDIRECTION | No | Yes |
| `0x8a2cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ZIPFile::ReadExisting | ZIPFile | WRITE | Yes | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
