# Function: `IsValidTargetDoor`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::IsValidTargetDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71043c` |
| **Signature** | `bool IsValidTargetDoor(int iTargetDoor)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x71043c` .. `0x710463` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2383
DWARF DIE: f2262a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71043c
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: bool IsValidTargetDoor(int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* TaskCarAccessories.cpp:2383
   DWARF DIE: f2262a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTaskSimpleCarWaitForDoorNotToBeInUse::IsValidTargetDoor(int iTargetDoor)

{
  if (iTargetDoor - 8U < 0xb) {
    return (bool)((byte)(0x40f >> (ulong)(iTargetDoor - 8U & 0x1f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71043c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer subtraction |
| 1 | `0x710444` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 2 | `0x710444` | **CBRANCH** | `` | `(ram, 0x71045c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x710450` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x710450` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x710450` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x40f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x710454` | **INT_AND** | `(unique, 0x1000000b, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x710454` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000000b, 1)` | Type cast without changing bit representation |
| 8 | `0x710458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x710458` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x710460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x710460` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetDoor | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71043c | — |
| block_1 | BlockNode | B1 | 0x71045c | — |
| block_2 | BlockNode | B2 | 0x710448 | — |
| stmt_0 | StmtNode | assignment | 0x71043c | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x710444 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x710444 | 2 |
| expr_5 | ExprNode | None (ram, 0x71045c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x710450 | 3 |
| expr_7 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x710450 | 4 |
| expr_9 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x710450 | 5 |
| expr_11 | ExprNode | (unique, 0x50400, 4) (const, 0x40f, 4), (unique, 0x50200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710454 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000b, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x710454 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000b, 1) | — | — |
| stmt_16 | StmtNode | return | 0x710458 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x710458 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x710460 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x710460 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71043c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 1 | 0x710444 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 2 | 0x710444 | if ((unique, 0x1d00, 1)) goto (ram, 0x71045c, 1) |  | (ram, 0x71045c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x710450 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x710450 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 5 | 0x710450 | (unique, 0x50400, 4) = int_right((const, 0x40f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x40f, 4), (unique, 0x50200, 8) | inferred |
| 6 | 0x710454 | (unique, 0x1000000b, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x1000000b, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 7 | 0x710454 | (register, 0x4000, 1) = cast((unique, 0x1000000b, 1)) | (register, 0x4000, 1) | (unique, 0x1000000b, 1) | inferred |
| 8 | 0x710458 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x710458 | (unique, 0x10000008, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 10 | 0x710460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x710460 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71043c\n0x710444"]
    BB1["Block 1\n0x71045c\n0x710460"]
    BB2["Block 2\n0x710448\n0x710458"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71043c | 0x710444 | 0 | 2 |
| 1 | 0x71045c | 0x710460 | 1 | 0 |
| 2 | 0x710448 | 0x710458 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71043c\n0x710447"]
    BB1["Block 1\n0x710448\n0x71045b"]
    BB2["Block 2\n0x71045c\n0x710463"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71043c | 0x710447 | 3 |
| 1 | 0x710448 | 0x71045b | 5 |
| 2 | 0x71045c | 0x710463 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881108` | — | — | INDIRECTION | No | Yes |
| `0x8f3f18` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
