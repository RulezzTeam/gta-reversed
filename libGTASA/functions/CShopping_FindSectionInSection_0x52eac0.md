# Function: `FindSectionInSection`

> **Qualified Name:** `CShopping::FindSectionInSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52eac0` |
| **Signature** | `bool FindSectionInSection(u_native fid, char * pParentSectionName, char * pSectionName)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x52eac0` .. `0x52eb03` |

## Function Metadata

**Comment:**

shopping.cpp:776
DWARF DIE: 747c56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52eac0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool FindSectionInSection(u_native fid, char * pParentSectionName, char * pSectionName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindSection @ 0x52e500 | CShopping
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* shopping.cpp:776
   DWARF DIE: 747c56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShopping::FindSectionInSection(u_native fid,char *pParentSectionName,char *pSectionName)

{
  bool bVar1;
  
  bVar1 = FindSection(fid,pParentSectionName);
  if ((bVar1) && (bVar1 = FindSection(fid,pSectionName), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ead4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x52ead8` | **CBRANCH** | `` | `(ram, 0x52eaf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x52eae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 3 | `0x52eae8` | **CBRANCH** | `` | `(ram, 0x52eaf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52eaec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x52eaf0` | **BRANCH** | `` | `(ram, 0x52eaf8, 1)` | Unconditional jump to target address |
| 6 | `0x52eaf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x52eaf8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52eb00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x52eb00` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 135 | 44 |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 135 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 134 | 135 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 22 | 31 | 9 |
| pSectionName | (register, 0x4010, 8) | ? | — | 31 | 31 | 0 |
| pParentSectionName | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |
| pSectionName | char * | 1 |
| pParentSectionName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x52eaf8 | COPY@0x52eb00 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52eac0 | — |
| block_1 | BlockNode | B1 | 0x52eadc | — |
| block_2 | BlockNode | B2 | 0x52eaf4 | — |
| block_3 | BlockNode | B3 | 0x52eaec | — |
| block_4 | BlockNode | B4 | 0x52eaf8 | — |
| stmt_0 | StmtNode | call | 0x52ead4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | branch | 0x52ead8 | 1 |
| expr_3 | ExprNode | None (ram, 0x52eaf4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x52eae4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x52eae8 | 3 |
| expr_7 | ExprNode | None (ram, 0x52eaf4, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x52eaec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x52eaf0 | 5 |
| expr_11 | ExprNode | None (ram, 0x52eaf8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x52eaf4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x52eaf8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | return | 0x52eb00 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x52eb00 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ead4 | (register, 0x4000, 1) = (ram, 0x52e500, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x52ead8 | if ((register, 0x4000, 1)) goto (ram, 0x52eaf4, 1) |  | (ram, 0x52eaf4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x52eae4 | (register, 0x4000, 1) = (ram, 0x52e500, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x52e500, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x52eae8 | if ((register, 0x4000, 1)) goto (ram, 0x52eaf4, 1) |  | (ram, 0x52eaf4, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x52eaec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x52eaf0 | branch((ram, 0x52eaf8, 1)) |  | (ram, 0x52eaf8, 1) | inferred |
| 6 | 0x52eaf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x52eaf8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x52eb00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x52eb00 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52eac0\n0x52ead8"]
    BB1["Block 1\n0x52eadc\n0x52eae8"]
    BB2["Block 2\n0x52eaf4\n0x52eaf4"]
    BB3["Block 3\n0x52eaec\n0x52eaf0"]
    BB4["Block 4\n0x52eaf8\n0x52eb00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52eac0 | 0x52ead8 | 0 | 2 |
| 1 | 0x52eadc | 0x52eae8 | 1 | 2 |
| 2 | 0x52eaf4 | 0x52eaf4 | 2 | 1 |
| 3 | 0x52eaec | 0x52eaf0 | 1 | 1 |
| 4 | 0x52eaf8 | 0x52eb00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52eac0\n0x52eadb"]
    BB1["Block 1\n0x52eadc\n0x52eaeb"]
    BB2["Block 2\n0x52eaec\n0x52eaf3"]
    BB3["Block 3\n0x52eaf4\n0x52eaf7"]
    BB4["Block 4\n0x52eaf8\n0x52eb03"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52eac0 | 0x52eadb | 7 |
| 1 | 0x52eadc | 0x52eaeb | 4 |
| 2 | 0x52eaec | 0x52eaf3 | 2 |
| 3 | 0x52eaf4 | 0x52eaf7 | 1 |
| 4 | 0x52eaf8 | 0x52eb03 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |
| parameter | pSectionName | char * |
| parameter | pParentSectionName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52e500, 8) |
| call_arg | callee: (ram, 0x52e500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSectionInSection["FindSectionInSection"]
    FindSection_callee["FindSection"]
    FindSectionInSection -->|"call"| FindSection_callee
    FindSection_callee["FindSection"]
    FindSectionInSection -->|"call"| FindSection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindSection` | `CShopping` | `0x52e500` | `0x52ead4` | No | No |  |
| `FindSection` | `CShopping` | `0x52e500` | `0x52eae4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873248` | — | — | INDIRECTION | No | Yes |
| `0x8bb058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::FindSectionInSection | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

