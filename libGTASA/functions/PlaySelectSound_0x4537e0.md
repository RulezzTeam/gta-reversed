# Function: `PlaySelectSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4537e0` |
| **Signature** | `void PlaySelectSound(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4537e0` .. `0x453813` |

## Function Metadata

**Comment:**

MobileMenu.cpp:952
DWARF DIE: 2caaad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4537e0
 * Signature: void PlaySelectSound(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NeedsAmazonDownload @ 0x45250c | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:952
   DWARF DIE: 2caaad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PlaySelectSound(void)

{
  bool bVar1;
  
  bVar1 = NeedsAmazonDownload();
  if (bVar1) {
    return;
  }
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4537e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 1 | `0x4537ec` | **CBRANCH** | `` | `(ram, 0x4537f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4537f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x453810` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 4 | `0x453810` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x453810` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4537e0 | — |
| block_1 | BlockNode | B1 | 0x4537f8 | — |
| block_2 | BlockNode | B2 | 0x4537f0 | — |
| stmt_0 | StmtNode | call | 0x4537e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x45250c, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4537ec | 1 |
| expr_3 | ExprNode | None (ram, 0x4537f8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x4537f4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x453810 | 3 |
| expr_7 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_8 | StmtNode | return | 0x453810 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x453810 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4537e8 | (register, 0x4000, 1) = (ram, 0x45250c, 8)() | (register, 0x4000, 1) | (ram, 0x45250c, 8) | inferred |
| 1 | 0x4537ec | if ((register, 0x4000, 1)) goto (ram, 0x4537f8, 1) |  | (ram, 0x4537f8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x4537f4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x453810 | (ram, 0x31f390, 8)((unique, 0x10000013, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (cons... | inferred |
| 4 | 0x453810 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x453810 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4537e0\n0x4537ec"]
    BB1["Block 1\n0x4537f8\n0x453810"]
    BB2["Block 2\n0x4537f0\n0x4537f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4537e0 | 0x4537ec | 0 | 2 |
| 1 | 0x4537f8 | 0x453810 | 1 | 0 |
| 2 | 0x4537f0 | 0x4537f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4537e0\n0x4537ef"]
    BB1["Block 1\n0x4537f0\n0x4537f7"]
    BB2["Block 2\n0x4537f8\n0x453813"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4537e0 | 0x4537ef | 4 |
| 1 | 0x4537f0 | 0x4537f7 | 2 |
| 2 | 0x4537f8 | 0x453813 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45250c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaySelectSound["PlaySelectSound"]
    PlaySelectSound_caller["PlaySelectSound"]
    PlaySelectSound_caller --> PlaySelectSound
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    PlaySelectSound -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    PlaySelectSound -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaySelectSound` | `—` | `0x324a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x4537e8` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x453810` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435c8` | — | — | DATA | No | Yes |
| `0x324a3c` | PlaySelectSound | — | COMPUTED_CALL | Yes | Yes |
| `0x86e7c0` | — | — | INDIRECTION | No | Yes |
| `0x8a7178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | PlaySelectSound | — | WRITE | Yes | Yes |
