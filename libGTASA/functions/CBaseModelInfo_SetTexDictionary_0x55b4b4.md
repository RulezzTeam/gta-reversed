# Function: `SetTexDictionary`

> **Qualified Name:** `CBaseModelInfo::SetTexDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b4b4` |
| **Signature** | `void SetTexDictionary(CBaseModelInfo * this, char * pName, char * dbName)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x55b4b4` .. `0x55b50b` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:54
DWARF DIE: 7f97df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTexDictionary(CBaseModelInfo * this, char * pName, char * dbName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b4b4
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void SetTexDictionary(CBaseModelInfo * this, char * pName, char * dbName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.cpp:54
   DWARF DIE: 7f97df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTexDictionary(CBaseModelInfo * this, char * pName, char *
   dbName) */

void __thiscall CBaseModelInfo::SetTexDictionary(CBaseModelInfo *this,char *pName,char *dbName)

{
  uint uVar1;
  int32 iVar2;
  
  uVar1 = CTxdStore::FindTxdSlot(pName);
  this->m_txdIndex = (int16)uVar1;
  if ((~uVar1 & 0xffff) == 0) {
    iVar2 = CTxdStore::AddTxdSlot(pName,dbName,false);
    this->m_txdIndex = (int16)iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b4d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x55b4d8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 2 | `0x55b4dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x55b4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4 | `0x55b4e0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x55b4e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b4e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x55b4e4` | **CBRANCH** | `` | `(ram, 0x55b4fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55b4f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (register, 0x4008, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 9 | `0x55b4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 10 | `0x55b4f8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x55b4f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 72 | 30 |
| uVar1 | (register, 0x4000, 4) | ? | — | 27 | 71 | 44 |
| dbName | (register, 0x4010, 8) | ? | — | 42 | 42 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 27 | 42 | 15 |
| this | (register, 0x4000, 8) | ? | — | 137 | 138 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dbName | char * | 1 |
| pName | char * | 1 |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b4b4 | — |
| block_1 | BlockNode | B1 | 0x55b4e8 | — |
| block_2 | BlockNode | B2 | 0x55b4fc | — |
| stmt_0 | StmtNode | call | 0x55b4d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b4d8 | 1 |
| expr_3 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b4dc | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | store | 0x55b4e0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b4e0 | 4 |
| expr_9 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b4e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b4e4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x55b4e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x55b4fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x55b4f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | store | 0x55b4f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x55b4f8 | 10 |
| expr_21 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b4f8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | return | 0x55b508 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b4d4 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x55b4d8 | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x55b4dc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x55b4e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 4 | 0x55b4e0 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x55b4e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x55b4e4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 7 | 0x55b4e4 | if ((unique, 0x31300, 1)) goto (ram, 0x55b4fc, 1) |  | (ram, 0x55b4fc, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x55b4f4 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 9 | 0x55b4f8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 10 | 0x55b4f8 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x55b4f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x55b508 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55b4b4\n0x55b4e4"]
    BB1["Block 1\n0x55b4e8\n0x55b4f8"]
    BB2["Block 2\n0x55b4fc\n0x55b508"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b4b4 | 0x55b4e4 | 0 | 2 |
| 1 | 0x55b4e8 | 0x55b4f8 | 1 | 1 |
| 2 | 0x55b4fc | 0x55b508 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55b4b4\n0x55b4e7"]
    BB1["Block 1\n0x55b4e8\n0x55b4fb"]
    BB2["Block 2\n0x55b4fc\n0x55b50b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b4b4 | 0x55b4e7 | 13 |
| 1 | 0x55b4e8 | 0x55b4fb | 5 |
| 2 | 0x55b4fc | 0x55b50b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dbName | char * |
| parameter | pName | char * |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexDictionary["SetTexDictionary"]
    SetTexDictionary_caller["SetTexDictionary"]
    SetTexDictionary_caller --> SetTexDictionary
    FindTxdSlot_callee["FindTxdSlot"]
    SetTexDictionary -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    SetTexDictionary -->|"call"| AddTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexDictionary` | `CBaseModelInfo` | `0x322a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x55b4d4` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x55b4f4` | No | Yes | AddTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425b8` | — | — | DATA | No | Yes |
| `0x322a1c` | CBaseModelInfo::SetTexDictionary | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875548` | — | — | INDIRECTION | No | Yes |
| `0x8c3400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBaseModelInfo::SetTexDictionary | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
