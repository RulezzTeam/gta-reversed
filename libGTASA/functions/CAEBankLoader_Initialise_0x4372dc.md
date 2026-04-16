# Function: `Initialise`

> **Qualified Name:** `CAEBankLoader::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4372dc` |
| **Signature** | `Bool8 Initialise(CAEBankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4372dc` .. `0x437333` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:40
DWARF DIE: 254b54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4372dc
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: Bool8 Initialise(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadBankSlotFile @ 0x437334 | CAEBankLoader
 * CALLEE: LoadBankLookupFile @ 0x437440 | CAEBankLoader
 * CALLEE: LoadSFXPakLookupFile @ 0x437528 | CAEBankLoader
 * TYPE: CAEBankLoader * | CAEBankLoader
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AEBankLoader.cpp:40
   DWARF DIE: 254b54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAEBankLoader * this) */

Bool8 __thiscall CAEBankLoader::Initialise(CAEBankLoader *this)

{
  Bool8 BVar1;
  
  BVar1 = LoadBankSlotFile(this);
  if (((BVar1 == '\0') || (BVar1 = LoadBankLookupFile(this), BVar1 == '\0')) ||
     (BVar1 = LoadSFXPakLookupFile(this), BVar1 == '\0')) {
    BVar1 = '\0';
  }
  else {
    BVar1 = '\x01';
    this->m_bInitialised = '\x01';
  }
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4372ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x437334, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x4372f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4372f4` | **CBRANCH** | `` | `(ram, 0x437324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4372fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x437440, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x437304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x437304` | **CBRANCH** | `` | `(ram, 0x437324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43730c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x437528, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x437314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x437314` | **CBRANCH** | `` | `(ram, 0x437324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x437318` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x43731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x43731c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x437320` | **BRANCH** | `` | `(ram, 0x437328, 1)` | Unconditional jump to target address |
| 13 | `0x437324` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x437328` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x437330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x437330` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 147 | 129 |
| BVar1 | (register, 0x4000, 1) | ? | — | 18 | 21 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 25 | 28 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 32 | 35 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 97 | 129 | 32 |
| BVar1 | (register, 0x4000, 1) | ? | — | 128 | 129 | 1 |
| BVar1 | (register, 0x4000, 1) | ? | — | 129 | 130 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x437328 | COPY@0x437330 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4372dc | — |
| block_1 | BlockNode | B1 | 0x4372f8 | — |
| block_2 | BlockNode | B2 | 0x437308 | — |
| block_3 | BlockNode | B3 | 0x437324 | — |
| block_4 | BlockNode | B4 | 0x437318 | — |
| block_5 | BlockNode | B5 | 0x437328 | — |
| stmt_0 | StmtNode | call | 0x4372ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x437334, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4372f4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4372f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x437324, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4372fc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x437440, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437304 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x437304 | 5 |
| expr_11 | ExprNode | None (ram, 0x437324, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x43730c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x437528, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437314 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x437314 | 8 |
| expr_17 | ExprNode | None (ram, 0x437324, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x437318 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | store | 0x43731c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x43731c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x437320 | 12 |
| expr_25 | ExprNode | None (ram, 0x437328, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x437324 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x437328 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | return | 0x437330 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x437330 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4372ec | (register, 0x4000, 1) = (ram, 0x437334, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x437334, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4372f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4372f4 | if ((unique, 0x31500, 1)) goto (ram, 0x437324, 1) |  | (ram, 0x437324, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4372fc | (register, 0x4000, 1) = (ram, 0x437440, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x437440, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x437304 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x437304 | if ((unique, 0x31500, 1)) goto (ram, 0x437324, 1) |  | (ram, 0x437324, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x43730c | (register, 0x4000, 1) = (ram, 0x437528, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x437528, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x437314 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x437314 | if ((unique, 0x31500, 1)) goto (ram, 0x437324, 1) |  | (ram, 0x437324, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x437318 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x43731c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x43731c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x437320 | branch((ram, 0x437328, 1)) |  | (ram, 0x437328, 1) | inferred |
| 13 | 0x437324 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x437328 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x437330 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x437330 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4372dc\n0x4372f4"]
    BB1["Block 1\n0x4372f8\n0x437304"]
    BB2["Block 2\n0x437308\n0x437314"]
    BB3["Block 3\n0x437324\n0x437324"]
    BB4["Block 4\n0x437318\n0x437320"]
    BB5["Block 5\n0x437328\n0x437330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4372dc | 0x4372f4 | 0 | 2 |
| 1 | 0x4372f8 | 0x437304 | 1 | 2 |
| 2 | 0x437308 | 0x437314 | 1 | 2 |
| 3 | 0x437324 | 0x437324 | 3 | 1 |
| 4 | 0x437318 | 0x437320 | 1 | 1 |
| 5 | 0x437328 | 0x437330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4372dc\n0x4372f7"]
    BB1["Block 1\n0x4372f8\n0x437307"]
    BB2["Block 2\n0x437308\n0x437317"]
    BB3["Block 3\n0x437318\n0x437323"]
    BB4["Block 4\n0x437324\n0x437327"]
    BB5["Block 5\n0x437328\n0x437333"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4372dc | 0x4372f7 | 7 |
| 1 | 0x4372f8 | 0x437307 | 4 |
| 2 | 0x437308 | 0x437317 | 4 |
| 3 | 0x437318 | 0x437323 | 3 |
| 4 | 0x437324 | 0x437327 | 1 |
| 5 | 0x437328 | 0x437333 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437334, 8) |
| call_arg | callee: (ram, 0x437440, 8) |
| call_arg | callee: (ram, 0x437528, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    LoadBankSlotFile_callee["LoadBankSlotFile"]
    Initialise -->|"call"| LoadBankSlotFile_callee
    LoadBankLookupFile_callee["LoadBankLookupFile"]
    Initialise -->|"call"| LoadBankLookupFile_callee
    LoadSFXPakLookupFile_callee["LoadSFXPakLookupFile"]
    Initialise -->|"call"| LoadSFXPakLookupFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEBankLoader` | `0x32c2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadBankSlotFile` | `CAEBankLoader` | `0x437334` | `0x4372ec` | No | No |  |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` | `0x4372fc` | No | No |  |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` | `0x43730c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947218` | — | — | DATA | No | Yes |
| `0x32c2dc` | CAEBankLoader::Initialise | CAEBankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de30` | — | — | INDIRECTION | No | Yes |
| `0x8a4a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEBankLoader::Initialise | CAEBankLoader | WRITE | Yes | Yes |

## Class Context: `CAEBankLoader`

```mermaid
classDiagram
    class CAEBankLoader {
        tBankSlot * m_pBankSlotData
        tBankLookup * m_pBankLookupData
        tSfxPackFile * m_pSfxPakLookupData
        Int16 m_nBankSlotCount
        Int16 m_nBankCount
        CAEBankLoader()
        GetBankLookup()
        ~CAEBankLoader()
        Initialise()
        CAEBankLoader()
    }
    note "No inheritance relations found"
```

