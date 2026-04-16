# Function: `SetVehicleAtomicVisibilityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac20c` |
| **Signature** | `RwObject * SetVehicleAtomicVisibilityCB(RwObject * pObject, void * data)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7ac20c` .. `0x7ac257` |

## Function Metadata

**Comment:**

Vehicle.cpp:4522
DWARF DIE: 11c7d0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ac20c
 * Signature: RwObject * SetVehicleAtomicVisibilityCB(RwObject * pObject, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* Vehicle.cpp:4522
   DWARF DIE: 11c7d0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * SetVehicleAtomicVisibilityCB(RwObject *pObject,void *data)

{
  uint uVar1;
  
  uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObject);
  if ((uVar1 & 3) != 0) {
    uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObject);
    pObject->flags = ((void *)(ulong)(uVar1 & 3) == data) << 2;
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ac220` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x7ac220` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x7ac224` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 3 | `0x7ac228` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7ac228` | **CBRANCH** | `` | `(ram, 0x7ac248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ac230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 6 | `0x7ac230` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x7ac234` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x7ac234` | **INT_ZEXT** | `(unique, 0x10000034, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7ac234` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 10 | `0x7ac238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x7ac240` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(register, 0x108, 1), (const, 0x2, 4)` | Left bit shift |
| 12 | `0x7ac244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x7ac244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ac24c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x7ac254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 23 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| data | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 53 | 146 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pObject | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ac20c | — |
| block_1 | BlockNode | B1 | 0x7ac22c | — |
| block_2 | BlockNode | B2 | 0x7ac248 | — |
| stmt_0 | StmtNode | call | 0x7ac220 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ac220 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ac224 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ac228 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7ac228 | 4 |
| expr_9 | ExprNode | None (ram, 0x7ac248, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7ac230 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ac230 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ac234 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ac234 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ac234 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000034, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ac238 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ac240 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (register, 0x108, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7ac244 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ac244 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ac24c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7ac254 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ac220 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x7ac220 | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7ac224 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 3 | 0x7ac228 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7ac228 | if ((unique, 0x31500, 1)) goto (ram, 0x7ac248, 1) |  | (ram, 0x7ac248, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x7ac230 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x1000002c, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x1000002c, 8) | inferred |
| 6 | 0x7ac230 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7ac234 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 8 | 0x7ac234 | (unique, 0x10000034, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000034, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x7ac234 | (register, 0x4040, 8) = cast((unique, 0x10000034, 8)) | (register, 0x4040, 8) | (unique, 0x10000034, 8) | inferred |
| 10 | 0x7ac238 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x7ac240 | (unique, 0x74700, 1) = int_left((register, 0x108, 1), (const, 0x2, 4)) | (unique, 0x74700, 1) | (register, 0x108, 1), (const, 0x2, 4) | inferred |
| 12 | 0x7ac244 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x7ac244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 14 | 0x7ac24c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7ac254 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac20c\n0x7ac228"]
    BB1["Block 1\n0x7ac22c\n0x7ac244"]
    BB2["Block 2\n0x7ac248\n0x7ac254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac20c | 0x7ac228 | 0 | 2 |
| 1 | 0x7ac22c | 0x7ac244 | 1 | 1 |
| 2 | 0x7ac248 | 0x7ac254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac20c\n0x7ac22b"]
    BB1["Block 1\n0x7ac22c\n0x7ac247"]
    BB2["Block 2\n0x7ac248\n0x7ac257"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ac20c | 0x7ac22b | 8 |
| 1 | 0x7ac22c | 0x7ac247 | 7 |
| 2 | 0x7ac248 | 0x7ac257 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetVehicleAtomicVisibilityCB["SetVehicleAtomicVisibilityCB"]
    GetAtomicId_callee["GetAtomicId"]
    SetVehicleAtomicVisibilityCB -->|"call"| GetAtomicId_callee
    GetAtomicId_callee["GetAtomicId"]
    SetVehicleAtomicVisibilityCB -->|"call"| GetAtomicId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7ac220` | No | Yes | GetAtomicId |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7ac230` | No | Yes | GetAtomicId |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d578` | — | — | DATA | No | Yes |
| `0x8859b0` | — | — | INDIRECTION | No | Yes |
| `0x906f68` | — | — | DATA | No | Yes |
| `0x7b04bc` | CVehicle::AddReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b06c4` | CVehicle::AddUpgrade | CVehicle | PARAM | No | Yes |
| `0x7ac26c` | SetVehicleAtomicVisibilityCB | — | PARAM | No | Yes |
| `0x7ac2cc` | CVehicle::SetComponentVisibility | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetVehicleAtomicVisibilityCB | — | WRITE | Yes | Yes |
