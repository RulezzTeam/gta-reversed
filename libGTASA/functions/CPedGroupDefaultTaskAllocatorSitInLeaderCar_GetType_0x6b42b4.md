# Function: `GetType`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorSitInLeaderCar::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b42b4` |
| **Signature** | `int GetType(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` |
| **Class** | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b42b4` .. `0x6b42bb` |

## Function Metadata

**Comment:**

PedGroup.h:238
DWARF DIE: dba5d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b42b4
 * Qualified namespace: CPedGroupDefaultTaskAllocatorSitInLeaderCar
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorSitInLeaderCar
 * Signature: int GetType(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupDefaultTaskAllocatorSitInLeaderCar * | CPedGroupDefaultTaskAllocatorSitInLeaderCar
 */

/* PedGroup.h:238
   DWARF DIE: dba5d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this) */

int __thiscall
CPedGroupDefaultTaskAllocatorSitInLeaderCar::GetType
          (CPedGroupDefaultTaskAllocatorSitInLeaderCar *this)

{
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b42b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6b42b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupDefaultTaskAllocatorSitInLeaderCar * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b42b4 | — |
| stmt_0 | StmtNode | return | 0x6b42b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b42b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b42b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6b42b8 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b42b4\n0x6b42b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b42b4 | 0x6b42b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b42b4\n0x6b42bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b42b4 | 0x6b42bb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupDefaultTaskAllocatorSitInLea... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d818` | — | — | INDIRECTION | No | Yes |
| `0x8e56f8` | — | — | DATA | No | Yes |
| `0x9327e8` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorSitInLeaderCar`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorSitInLeaderCar {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual 0xd8c120()
        virtual 0xd8c128()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9327d0`
