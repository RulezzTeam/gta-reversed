# Function: `Process`

> **Qualified Name:** `CInformGroupEventQueue::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5421ac` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEventQueue` |
| **Class** | `CInformGroupEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5421ac` .. `0x542207` |

## Function Metadata

**Comment:**

Events.cpp:528
DWARF DIE: 7ae94b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5421ac
 * Qualified namespace: CInformGroupEventQueue
 * Class / struct (namespace): CInformGroupEventQueue
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x541be8 | CInformGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:528
   DWARF DIE: 7ae94b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CInformGroupEventQueue::Process(void)

{
                    /* Unresolved local var: int i@[???] */
  CInformGroupEvent::Process(ms_informGroupEvents);
  CInformGroupEvent::Process(ms_informGroupEvents + 1);
  CInformGroupEvent::Process(ms_informGroupEvents + 2);
  CInformGroupEvent::Process(ms_informGroupEvents + 3);
  CInformGroupEvent::Process(ms_informGroupEvents + 4);
  CInformGroupEvent::Process(ms_informGroupEvents + 5);
  CInformGroupEvent::Process(ms_informGroupEvents + 6);
  CInformGroupEvent::Process(ms_informGroupEvents + 7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5421c4` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000048, 8)` | Direct function call |
| 1 | `0x5421c4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5421cc` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000058, 8)` | Direct function call |
| 3 | `0x5421cc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5421cc` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5421d4` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000068, 8)` | Direct function call |
| 6 | `0x5421d4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5421d4` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5421dc` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000078, 8)` | Direct function call |
| 9 | `0x5421dc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5421dc` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5421e4` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000088, 8)` | Direct function call |
| 12 | `0x5421e4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5421e4` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5421ec` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x10000098, 8)` | Direct function call |
| 15 | `0x5421ec` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5421ec` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5421f4` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 18 | `0x5421f4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5421f4` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x542204` | **CALL** | `` | `(ram, 0x541be8, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 21 | `0x542204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x542204` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x542204` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5421ac | — |
| stmt_0 | StmtNode | call | 0x5421c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5421c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5421cc | 2 |
| expr_5 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000058, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5421cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5421cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_10 | StmtNode | call | 0x5421d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000068, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5421d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5421d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | call | 0x5421dc | 8 |
| expr_17 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5421dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5421dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_22 | StmtNode | call | 0x5421e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000088, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5421e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5421e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | call | 0x5421ec | 14 |
| expr_29 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x10000098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5421ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5421ec | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_34 | StmtNode | call | 0x5421f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5421f4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5421f4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | call | 0x542204 | 20 |
| expr_41 | ExprNode | None (ram, 0x541be8, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_42 | StmtNode | return | 0x542204 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x542204 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x542204 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x2... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5421c4 | (ram, 0x541be8, 8)((unique, 0x10000048, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000048, 8) | inferred |
| 1 | 0x5421c4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 2 | 0x5421cc | (ram, 0x541be8, 8)((unique, 0x10000058, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000058, 8) | inferred |
| 3 | 0x5421cc | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 4 | 0x5421cc | (unique, 0x10000058, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5421d4 | (ram, 0x541be8, 8)((unique, 0x10000068, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000068, 8) | inferred |
| 6 | 0x5421d4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 7 | 0x5421d4 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 8 | 0x5421dc | (ram, 0x541be8, 8)((unique, 0x10000078, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000078, 8) | inferred |
| 9 | 0x5421dc | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 10 | 0x5421dc | (unique, 0x10000078, 8) = ptradd((unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5421e4 | (ram, 0x541be8, 8)((unique, 0x10000088, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000088, 8) | inferred |
| 12 | 0x5421e4 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 13 | 0x5421e4 | (unique, 0x10000088, 8) = ptradd((unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5421ec | (ram, 0x541be8, 8)((unique, 0x10000098, 8)) |  | (ram, 0x541be8, 8), (unique, 0x10000098, 8) | inferred |
| 15 | 0x5421ec | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 16 | 0x5421ec | (unique, 0x10000098, 8) = ptradd((unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 17 | 0x5421f4 | (ram, 0x541be8, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x541be8, 8), (unique, 0x100000a8, 8) | inferred |
| 18 | 0x5421f4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 19 | 0x5421f4 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 20 | 0x542204 | (ram, 0x541be8, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x541be8, 8), (unique, 0x100000b8, 8) | inferred |
| 21 | 0x542204 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x542204 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 23 | 0x542204 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5421ac\n0x542204"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5421ac | 0x542204 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5421ac\n0x542207"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5421ac | 0x542207 | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| call_arg | callee: (ram, 0x541be8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CInformGroupEventQueue` | `0x31c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421c4` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421cc` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421d4` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421dc` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421e4` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421ec` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x5421f4` | No | No |  |
| `Process` | `CInformGroupEvent` | `0x541be8` | `0x542204` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3f0` | — | — | DATA | No | Yes |
| `0x31c68c` | CInformGroupEventQueue::Process | CInformGroupEventQueue | COMPUTED_CALL | Yes | Yes |
| `0x8740e8` | — | — | INDIRECTION | No | Yes |
| `0x8bea38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInformGroupEventQueue::Process | CInformGroupEventQueue | WRITE | Yes | Yes |

## Class Context: `CInformGroupEventQueue`

```mermaid
classDiagram
    class CInformGroupEventQueue {
        undefined ?
        Process()
        Init()
        Flush()
        CInformGroupEventQueue()
        ~CInformGroupEventQueue()
    }
    note "No inheritance relations found"
```

