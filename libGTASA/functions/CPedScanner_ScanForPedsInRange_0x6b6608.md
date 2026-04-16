# Function: `ScanForPedsInRange`

> **Qualified Name:** `CPedScanner::ScanForPedsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6608` |
| **Signature** | `void ScanForPedsInRange(CPedScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScanner` |
| **Class** | `CPedScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6b6608` .. `0x6b664b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:558
DWARF DIE: ddbb8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForPedsInRange(CPedScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6608
 * Qualified namespace: CPedScanner
 * Class / struct (namespace): CPedScanner
 * Signature: void ScanForPedsInRange(CPedScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ScanForEntitiesInRange @ 0x6b5dd4 | CEntityScanner
 * TYPE: CPedScanner * | CPedScanner
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:558
   DWARF DIE: ddbb8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForPedsInRange(CPedScanner * this, CPed * ped) */

void __thiscall CPedScanner::ScanForPedsInRange(CPedScanner *this,CPed *ped)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(ped);
  if (bVar1) {
    CEntityScanner::ScanForEntitiesInRange(&this->super_CEntityScanner,1,ped);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b6620` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6b6624` | **CBRANCH** | `` | `(ram, 0x6b6640, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b663c` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 3 | `0x6b663c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x6b663c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b6648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 23 | 45 | 22 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedScanner * | 1 |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6608 | — |
| block_1 | BlockNode | B1 | 0x6b6640 | — |
| block_2 | BlockNode | B2 | 0x6b6628 | — |
| stmt_0 | StmtNode | call | 0x6b6620 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b6624 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b6640, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6b663c | 2 |
| expr_5 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (register,... | — | — |
| stmt_6 | StmtNode | return | 0x6b663c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b663c | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x6b6648 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b6620 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6b6624 | if ((register, 0x4000, 1)) goto (ram, 0x6b6640, 1) |  | (ram, 0x6b6640, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x6b663c | (ram, 0x6b5dd4, 8)((unique, 0x10000013, 8), (const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (regi... | inferred |
| 3 | 0x6b663c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x6b663c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6b6648 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6608\n0x6b6624"]
    BB1["Block 1\n0x6b6640\n0x6b6648"]
    BB2["Block 2\n0x6b6628\n0x6b663c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6608 | 0x6b6624 | 0 | 2 |
| 1 | 0x6b6640 | 0x6b6648 | 1 | 0 |
| 2 | 0x6b6628 | 0x6b663c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6608\n0x6b6627"]
    BB1["Block 1\n0x6b6628\n0x6b663f"]
    BB2["Block 2\n0x6b6640\n0x6b664b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6608 | 0x6b6627 | 8 |
| 1 | 0x6b6628 | 0x6b663f | 6 |
| 2 | 0x6b6640 | 0x6b664b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForPedsInRange["ScanForPedsInRange"]
    IsAlive_callee["IsAlive"]
    ScanForPedsInRange -->|"call"| IsAlive_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    ScanForPedsInRange -->|"call"| ScanForEntitiesInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b6620` | No | Yes | IsAlive |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6b663c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8d8` | — | — | INDIRECTION | No | Yes |
| `0x8e5b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedScanner::ScanForPedsInRange | CPedScanner | WRITE | Yes | Yes |

## Class Context: `CPedScanner`

```mermaid
classDiagram
    class CPedScanner {
        CEntityScanner super_CEntityScanner
        GetClosestPedInRange()
        ScanForPedsInRange()
        GetClosestPedInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330d0`
