# Function: `Initialise`

> **Qualified Name:** `CProfile::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2594` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProfile` |
| **Class** | `CProfile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5f2594` .. `0x5f265f` |

## Function Metadata

**Comment:**

Profile.cpp:23
DWARF DIE: a5f19e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2594
 * Qualified namespace: CProfile
 * Class / struct (namespace): CProfile
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugLog @ 0x327320 | CDebug
 */

/* Profile.cpp:23
   DWARF DIE: a5f19e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProfile::Initialise(void)

{
  CDebug::DebugLog("Initialising CProfile...\n");
  ms_pProfileString[1] = "Physics";
  ms_pProfileString[0] = "Frame rate";
  ms_pProfileString[3] = "Ped AI";
  ms_pProfileString[2] = "Collision";
  ms_pProfileString[6] = "Total";
  ms_pProfileString[5] = "Rendering time";
  ms_pProfileString[4] = "Processing time";
  ms_aBarColours[5] = 0xffff0000;
  ms_aBarColours[6] = 0xffffffff;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ms_afMaxEndTime[6] = 0.0;
  ms_afMaxEndTime[2] = 0.0;
  ms_afMaxEndTime[3] = 0.0;
  ms_afMaxEndTime[4] = 0.0;
  ms_afMaxEndTime[5] = 0.0;
  ms_afMaxEndTime[0] = 0.0;
  ms_afMaxEndTime[1] = 0.0;
  ms_aBarColours[3] = 0xff0000ff;
  ms_aBarColours[4] = 0xff00ff00;
  ms_aBarColours[1] = 0xffff7f00;
  ms_aBarColours[2] = 0xffffff00;
  ms_afMaxCumulativeTime[6] = 0.0;
  ms_afMaxCumulativeTime[2] = 0.0;
  ms_afMaxCumulativeTime[3] = 0.0;
  ms_afMaxCumulativeTime[4] = 0.0;
  ms_afMaxCumulativeTime[5] = 0.0;
  ms_afMaxCumulativeTime[0] = 0.0;
  ms_afMaxCumulativeTime[1] = 0.0;
  CDebug::DebugLog("CProfile ready\n");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f25a4` | **CALL** | `` | `(ram, 0x327320, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 1 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3c80, 8)` | `(ram, 0xcc3c80, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3c88, 8)` | `(ram, 0xcc3c88, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3c90, 8)` | `(ram, 0xcc3c90, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3c98, 8)` | `(ram, 0xcc3c98, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3ca0, 8)` | `(ram, 0xcc3ca0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3ca8, 8)` | `(ram, 0xcc3ca8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cb0, 8)` | `(ram, 0xcc3cb0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cb8, 8)` | `(ram, 0xcc3cb8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cc0, 8)` | `(ram, 0xcc3cc0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cc8, 8)` | `(ram, 0xcc3cc8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cd0, 8)` | `(ram, 0xcc3cd0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cd8, 8)` | `(ram, 0xcc3cd8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3ce0, 8)` | `(ram, 0xcc3ce0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3ce8, 4)` | `(ram, 0xcc3ce8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cec, 8)` | `(ram, 0xcc3cec, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cf4, 8)` | `(ram, 0xcc3cf4, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3cfc, 8)` | `(ram, 0xcc3cfc, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f25a4` | **INDIRECT** | `(ram, 0xcc3d04, 4)` | `(ram, 0xcc3d04, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f25a4` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x850660, 8)` | Direct copy/assignment of a value |
| 20 | `0x5f25e8` | **COPY** | `(ram, 0xcc3ca0, 8)` | `(const, 0x850685, 8)` | Direct copy/assignment of a value |
| 21 | `0x5f25e8` | **COPY** | `(ram, 0xcc3c98, 8)` | `(const, 0x85067a, 8)` | Direct copy/assignment of a value |
| 22 | `0x5f25e8` | **COPY** | `(ram, 0xcc3cb0, 8)` | `(const, 0x850697, 8)` | Direct copy/assignment of a value |
| 23 | `0x5f25e8` | **COPY** | `(ram, 0xcc3ca8, 8)` | `(const, 0x85068d, 8)` | Direct copy/assignment of a value |
| 24 | `0x5f25f8` | **COPY** | `(ram, 0xcc3cc8, 8)` | `(const, 0x8506bd, 8)` | Direct copy/assignment of a value |
| 25 | `0x5f2608` | **COPY** | `(ram, 0xcc3cc0, 8)` | `(const, 0x8506ae, 8)` | Direct copy/assignment of a value |
| 26 | `0x5f2608` | **COPY** | `(ram, 0xcc3cb8, 8)` | `(const, 0x85069e, 8)` | Direct copy/assignment of a value |
| 27 | `0x5f2620` | **PIECE** | `(ram, 0xcc3c90, 8)` | `(ram, 0xcc3c94, 4), (ram, 0xcc3c90, 4)` | Concatenate two values into a larger one |
| 28 | `0x5f2620` | **COPY** | `(ram, 0xcc3c90, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5f2620` | **COPY** | `(ram, 0xcc3c94, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x5f2634` | **COPY** | `(ram, 0xcc3ce8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5f2638` | **PIECE** | `(ram, 0xcc3cd8, 8)` | `(ram, 0xcc3cdc, 4), (ram, 0xcc3cd8, 4)` | Concatenate two values into a larger one |
| 32 | `0x5f2638` | **COPY** | `(ram, 0xcc3cd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5f2638` | **COPY** | `(ram, 0xcc3cdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5f2638` | **PIECE** | `(ram, 0xcc3ce0, 8)` | `(ram, 0xcc3ce4, 4), (ram, 0xcc3ce0, 4)` | Concatenate two values into a larger one |
| 35 | `0x5f2638` | **COPY** | `(ram, 0xcc3ce0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5f2638` | **COPY** | `(ram, 0xcc3ce4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5f263c` | **PIECE** | `(ram, 0xcc3cd0, 8)` | `(ram, 0xcc3cd4, 4), (ram, 0xcc3cd0, 4)` | Concatenate two values into a larger one |
| 38 | `0x5f263c` | **COPY** | `(ram, 0xcc3cd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5f263c` | **COPY** | `(ram, 0xcc3cd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x5f2648` | **PIECE** | `(ram, 0xcc3c88, 8)` | `(ram, 0xcc3c8c, 4), (ram, 0xcc3c88, 4)` | Concatenate two values into a larger one |
| 41 | `0x5f2648` | **COPY** | `(ram, 0xcc3c88, 4)` | `(const, 0xff0000ff, 4)` | Direct copy/assignment of a value |
| 42 | `0x5f2648` | **COPY** | `(ram, 0xcc3c8c, 4)` | `(const, 0xff00ff00, 4)` | Direct copy/assignment of a value |
| 43 | `0x5f2648` | **PIECE** | `(ram, 0xcc3c80, 8)` | `(ram, 0xcc3c84, 4), (ram, 0xcc3c80, 4)` | Concatenate two values into a larger one |
| 44 | `0x5f2648` | **COPY** | `(ram, 0xcc3c80, 4)` | `(const, 0xffff7f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f2648` | **COPY** | `(ram, 0xcc3c84, 4)` | `(const, 0xffffff00, 4)` | Direct copy/assignment of a value |
| 46 | `0x5f264c` | **COPY** | `(ram, 0xcc3d04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f2650` | **PIECE** | `(ram, 0xcc3cf4, 8)` | `(ram, 0xcc3cf8, 4), (ram, 0xcc3cf4, 4)` | Concatenate two values into a larger one |
| 48 | `0x5f2650` | **COPY** | `(ram, 0xcc3cf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f2650` | **COPY** | `(ram, 0xcc3cf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5f2650` | **PIECE** | `(ram, 0xcc3cfc, 8)` | `(ram, 0xcc3d00, 4), (ram, 0xcc3cfc, 4)` | Concatenate two values into a larger one |
| 51 | `0x5f2650` | **COPY** | `(ram, 0xcc3cfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5f2650` | **COPY** | `(ram, 0xcc3d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x5f2654` | **PIECE** | `(ram, 0xcc3cec, 8)` | `(ram, 0xcc3cf0, 4), (ram, 0xcc3cec, 4)` | Concatenate two values into a larger one |
| 54 | `0x5f2654` | **COPY** | `(ram, 0xcc3cec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5f2654` | **COPY** | `(ram, 0xcc3cf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5f265c` | **CALL** | `` | `(ram, 0x327320, 8), (unique, 0x10000042, 8)` | Direct function call |
| 57 | `0x5f265c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3c80, 8)` | `(ram, 0xcc3c80, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f265c` | **COPY** | `(ram, 0xcc3c80, 8)` | `(ram, 0xcc3c80, 8)` | Direct copy/assignment of a value |
| 60 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3c88, 8)` | `(ram, 0xcc3c88, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f265c` | **COPY** | `(ram, 0xcc3c88, 8)` | `(ram, 0xcc3c88, 8)` | Direct copy/assignment of a value |
| 62 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3c90, 8)` | `(ram, 0xcc3c90, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f265c` | **COPY** | `(ram, 0xcc3c90, 8)` | `(ram, 0xcc3c90, 8)` | Direct copy/assignment of a value |
| 64 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3c98, 8)` | `(ram, 0xcc3c98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f265c` | **COPY** | `(ram, 0xcc3c98, 8)` | `(ram, 0xcc3c98, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3ca0, 8)` | `(ram, 0xcc3ca0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f265c` | **COPY** | `(ram, 0xcc3ca0, 8)` | `(ram, 0xcc3ca0, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3ca8, 8)` | `(ram, 0xcc3ca8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f265c` | **COPY** | `(ram, 0xcc3ca8, 8)` | `(ram, 0xcc3ca8, 8)` | Direct copy/assignment of a value |
| 70 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cb0, 8)` | `(ram, 0xcc3cb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f265c` | **COPY** | `(ram, 0xcc3cb0, 8)` | `(ram, 0xcc3cb0, 8)` | Direct copy/assignment of a value |
| 72 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cb8, 8)` | `(ram, 0xcc3cb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f265c` | **COPY** | `(ram, 0xcc3cb8, 8)` | `(ram, 0xcc3cb8, 8)` | Direct copy/assignment of a value |
| 74 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cc0, 8)` | `(ram, 0xcc3cc0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f265c` | **COPY** | `(ram, 0xcc3cc0, 8)` | `(ram, 0xcc3cc0, 8)` | Direct copy/assignment of a value |
| 76 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cc8, 8)` | `(ram, 0xcc3cc8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f265c` | **COPY** | `(ram, 0xcc3cc8, 8)` | `(ram, 0xcc3cc8, 8)` | Direct copy/assignment of a value |
| 78 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cd0, 8)` | `(ram, 0xcc3cd0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f265c` | **COPY** | `(ram, 0xcc3cd0, 8)` | `(ram, 0xcc3cd0, 8)` | Direct copy/assignment of a value |
| 80 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cd8, 8)` | `(ram, 0xcc3cd8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f265c` | **COPY** | `(ram, 0xcc3cd8, 8)` | `(ram, 0xcc3cd8, 8)` | Direct copy/assignment of a value |
| 82 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3ce0, 8)` | `(ram, 0xcc3ce0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f265c` | **COPY** | `(ram, 0xcc3ce0, 8)` | `(ram, 0xcc3ce0, 8)` | Direct copy/assignment of a value |
| 84 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3ce8, 4)` | `(ram, 0xcc3ce8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f265c` | **COPY** | `(ram, 0xcc3ce8, 4)` | `(ram, 0xcc3ce8, 4)` | Direct copy/assignment of a value |
| 86 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cec, 8)` | `(ram, 0xcc3cec, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f265c` | **COPY** | `(ram, 0xcc3cec, 8)` | `(ram, 0xcc3cec, 8)` | Direct copy/assignment of a value |
| 88 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cf4, 8)` | `(ram, 0xcc3cf4, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f265c` | **COPY** | `(ram, 0xcc3cf4, 8)` | `(ram, 0xcc3cf4, 8)` | Direct copy/assignment of a value |
| 90 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3cfc, 8)` | `(ram, 0xcc3cfc, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f265c` | **COPY** | `(ram, 0xcc3cfc, 8)` | `(ram, 0xcc3cfc, 8)` | Direct copy/assignment of a value |
| 92 | `0x5f265c` | **INDIRECT** | `(ram, 0xcc3d04, 4)` | `(ram, 0xcc3d04, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f265c` | **COPY** | `(ram, 0xcc3d04, 4)` | `(ram, 0xcc3d04, 4)` | Direct copy/assignment of a value |
| 94 | `0x5f265c` | **COPY** | `(unique, 0x10000042, 8)` | `(const, 0x8506c3, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2594 | — |
| stmt_0 | StmtNode | call | 0x5f25a4 | 0 |
| expr_1 | ExprNode | None (ram, 0x327320, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f25a4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c80, 8) (ram, 0xcc3c80, 8), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f25a4 | 2 |
| expr_5 | ExprNode | (ram, 0xcc3c88, 8) (ram, 0xcc3c88, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f25a4 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3c90, 8) (ram, 0xcc3c90, 8), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f25a4 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3c98, 8) (ram, 0xcc3c98, 8), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f25a4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3ca0, 8) (ram, 0xcc3ca0, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f25a4 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3ca8, 8) (ram, 0xcc3ca8, 8), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f25a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3cb0, 8) (ram, 0xcc3cb0, 8), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f25a4 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3cb8, 8) (ram, 0xcc3cb8, 8), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f25a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3cc0, 8) (ram, 0xcc3cc0, 8), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f25a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3cc8, 8) (ram, 0xcc3cc8, 8), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f25a4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3cd0, 8) (ram, 0xcc3cd0, 8), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f25a4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3cd8, 8) (ram, 0xcc3cd8, 8), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f25a4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3ce0, 8) (ram, 0xcc3ce0, 8), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f25a4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3ce8, 4) (ram, 0xcc3ce8, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f25a4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3cec, 8) (ram, 0xcc3cec, 8), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f25a4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3cf4, 8) (ram, 0xcc3cf4, 8), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f25a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3cfc, 8) (ram, 0xcc3cfc, 8), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f25a4 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3d04, 4) (ram, 0xcc3d04, 4), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f25a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (const, 0x850660, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f25e8 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3ca0, 8) (const, 0x850685, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f25e8 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3c98, 8) (const, 0x85067a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f25e8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3cb0, 8) (const, 0x850697, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f25e8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3ca8, 8) (const, 0x85068d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f25f8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3cc8, 8) (const, 0x8506bd, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2608 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3cc0, 8) (const, 0x8506ae, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f2608 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3cb8, 8) (const, 0x85069e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f2620 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3c90, 8) (ram, 0xcc3c94, 4), (ram, 0xcc3c90, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f2620 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3c90, 4) (const, 0xffff0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2620 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3c94, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2634 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3ce8, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2638 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3cd8, 8) (ram, 0xcc3cdc, 4), (ram, 0xcc3cd8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f2638 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3cd8, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f2638 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3cdc, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2638 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3ce0, 8) (ram, 0xcc3ce4, 4), (ram, 0xcc3ce0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2638 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3ce0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f2638 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3ce4, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f263c | 37 |
| expr_75 | ExprNode | (ram, 0xcc3cd0, 8) (ram, 0xcc3cd4, 4), (ram, 0xcc3cd0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f263c | 38 |
| expr_77 | ExprNode | (ram, 0xcc3cd0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f263c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3cd4, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f2648 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3c88, 8) (ram, 0xcc3c8c, 4), (ram, 0xcc3c88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f2648 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3c88, 4) (const, 0xff0000ff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f2648 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3c8c, 4) (const, 0xff00ff00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f2648 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3c80, 8) (ram, 0xcc3c84, 4), (ram, 0xcc3c80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2648 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3c80, 4) (const, 0xffff7f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2648 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3c84, 4) (const, 0xffffff00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f264c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3d04, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2650 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3cf4, 8) (ram, 0xcc3cf8, 4), (ram, 0xcc3cf4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f2650 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3cf4, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f2650 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3cf8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2650 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3cfc, 8) (ram, 0xcc3d00, 4), (ram, 0xcc3cfc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2650 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3cfc, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f2650 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3d00, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2654 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3cec, 8) (ram, 0xcc3cf0, 4), (ram, 0xcc3cec, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f2654 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3cec, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f2654 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3cf0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x5f265c | 56 |
| expr_113 | ExprNode | None (ram, 0x327320, 8), (unique, 0x10000042, 8) | — | — |
| stmt_114 | StmtNode | return | 0x5f265c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f265c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3c80, 8) (ram, 0xcc3c80, 8), (const, 0xa9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f265c | 59 |
| expr_119 | ExprNode | (ram, 0xcc3c80, 8) (ram, 0xcc3c80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f265c | 60 |
| expr_121 | ExprNode | (ram, 0xcc3c88, 8) (ram, 0xcc3c88, 8), (const, 0xa9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f265c | 61 |
| expr_123 | ExprNode | (ram, 0xcc3c88, 8) (ram, 0xcc3c88, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f265c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3c90, 8) (ram, 0xcc3c90, 8), (const, 0xa9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f265c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3c90, 8) (ram, 0xcc3c90, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f265c | 64 |
| expr_129 | ExprNode | (ram, 0xcc3c98, 8) (ram, 0xcc3c98, 8), (const, 0xa9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f265c | 65 |
| expr_131 | ExprNode | (ram, 0xcc3c98, 8) (ram, 0xcc3c98, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f265c | 66 |
| expr_133 | ExprNode | (ram, 0xcc3ca0, 8) (ram, 0xcc3ca0, 8), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f265c | 67 |
| expr_135 | ExprNode | (ram, 0xcc3ca0, 8) (ram, 0xcc3ca0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f265c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3ca8, 8) (ram, 0xcc3ca8, 8), (const, 0xa9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f265c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3ca8, 8) (ram, 0xcc3ca8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f265c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3cb0, 8) (ram, 0xcc3cb0, 8), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f265c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3cb0, 8) (ram, 0xcc3cb0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f265c | 72 |
| expr_145 | ExprNode | (ram, 0xcc3cb8, 8) (ram, 0xcc3cb8, 8), (const, 0xa9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f265c | 73 |
| expr_147 | ExprNode | (ram, 0xcc3cb8, 8) (ram, 0xcc3cb8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f265c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3cc0, 8) (ram, 0xcc3cc0, 8), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f265c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3cc0, 8) (ram, 0xcc3cc0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f265c | 76 |
| expr_153 | ExprNode | (ram, 0xcc3cc8, 8) (ram, 0xcc3cc8, 8), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f265c | 77 |
| expr_155 | ExprNode | (ram, 0xcc3cc8, 8) (ram, 0xcc3cc8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f265c | 78 |
| expr_157 | ExprNode | (ram, 0xcc3cd0, 8) (ram, 0xcc3cd0, 8), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f265c | 79 |
| expr_159 | ExprNode | (ram, 0xcc3cd0, 8) (ram, 0xcc3cd0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f265c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3cd8, 8) (ram, 0xcc3cd8, 8), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f265c | 81 |
| expr_163 | ExprNode | (ram, 0xcc3cd8, 8) (ram, 0xcc3cd8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f265c | 82 |
| expr_165 | ExprNode | (ram, 0xcc3ce0, 8) (ram, 0xcc3ce0, 8), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f265c | 83 |
| expr_167 | ExprNode | (ram, 0xcc3ce0, 8) (ram, 0xcc3ce0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f265c | 84 |
| expr_169 | ExprNode | (ram, 0xcc3ce8, 4) (ram, 0xcc3ce8, 4), (const, 0xa9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f265c | 85 |
| expr_171 | ExprNode | (ram, 0xcc3ce8, 4) (ram, 0xcc3ce8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f265c | 86 |
| expr_173 | ExprNode | (ram, 0xcc3cec, 8) (ram, 0xcc3cec, 8), (const, 0xa9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f265c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3cec, 8) (ram, 0xcc3cec, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f265c | 88 |
| expr_177 | ExprNode | (ram, 0xcc3cf4, 8) (ram, 0xcc3cf4, 8), (const, 0xa9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f265c | 89 |
| expr_179 | ExprNode | (ram, 0xcc3cf4, 8) (ram, 0xcc3cf4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f265c | 90 |
| expr_181 | ExprNode | (ram, 0xcc3cfc, 8) (ram, 0xcc3cfc, 8), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f265c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3cfc, 8) (ram, 0xcc3cfc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f265c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3d04, 4) (ram, 0xcc3d04, 4), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f265c | 93 |
| expr_187 | ExprNode | (ram, 0xcc3d04, 4) (ram, 0xcc3d04, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f265c | 94 |
| expr_189 | ExprNode | (unique, 0x10000042, 8) (const, 0x8506c3, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f25a4 | (ram, 0x327320, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x327320, 8), (unique, 0x1000003a, 8) | inferred |
| 1 | 0x5f25a4 | (ram, 0xcc3c80, 8) = indirect((ram, 0xcc3c80, 8), (const, 0x10, 4)) | (ram, 0xcc3c80, 8) | (ram, 0xcc3c80, 8), (const, 0x10, 4) | inferred |
| 2 | 0x5f25a4 | (ram, 0xcc3c88, 8) = indirect((ram, 0xcc3c88, 8), (const, 0x10, 4)) | (ram, 0xcc3c88, 8) | (ram, 0xcc3c88, 8), (const, 0x10, 4) | inferred |
| 3 | 0x5f25a4 | (ram, 0xcc3c90, 8) = indirect((ram, 0xcc3c90, 8), (const, 0x10, 4)) | (ram, 0xcc3c90, 8) | (ram, 0xcc3c90, 8), (const, 0x10, 4) | inferred |
| 4 | 0x5f25a4 | (ram, 0xcc3c98, 8) = indirect((ram, 0xcc3c98, 8), (const, 0x10, 4)) | (ram, 0xcc3c98, 8) | (ram, 0xcc3c98, 8), (const, 0x10, 4) | inferred |
| 5 | 0x5f25a4 | (ram, 0xcc3ca0, 8) = indirect((ram, 0xcc3ca0, 8), (const, 0x10, 4)) | (ram, 0xcc3ca0, 8) | (ram, 0xcc3ca0, 8), (const, 0x10, 4) | inferred |
| 6 | 0x5f25a4 | (ram, 0xcc3ca8, 8) = indirect((ram, 0xcc3ca8, 8), (const, 0x10, 4)) | (ram, 0xcc3ca8, 8) | (ram, 0xcc3ca8, 8), (const, 0x10, 4) | inferred |
| 7 | 0x5f25a4 | (ram, 0xcc3cb0, 8) = indirect((ram, 0xcc3cb0, 8), (const, 0x10, 4)) | (ram, 0xcc3cb0, 8) | (ram, 0xcc3cb0, 8), (const, 0x10, 4) | inferred |
| 8 | 0x5f25a4 | (ram, 0xcc3cb8, 8) = indirect((ram, 0xcc3cb8, 8), (const, 0x10, 4)) | (ram, 0xcc3cb8, 8) | (ram, 0xcc3cb8, 8), (const, 0x10, 4) | inferred |
| 9 | 0x5f25a4 | (ram, 0xcc3cc0, 8) = indirect((ram, 0xcc3cc0, 8), (const, 0x10, 4)) | (ram, 0xcc3cc0, 8) | (ram, 0xcc3cc0, 8), (const, 0x10, 4) | inferred |
| 10 | 0x5f25a4 | (ram, 0xcc3cc8, 8) = indirect((ram, 0xcc3cc8, 8), (const, 0x10, 4)) | (ram, 0xcc3cc8, 8) | (ram, 0xcc3cc8, 8), (const, 0x10, 4) | inferred |
| 11 | 0x5f25a4 | (ram, 0xcc3cd0, 8) = indirect((ram, 0xcc3cd0, 8), (const, 0x10, 4)) | (ram, 0xcc3cd0, 8) | (ram, 0xcc3cd0, 8), (const, 0x10, 4) | inferred |
| 12 | 0x5f25a4 | (ram, 0xcc3cd8, 8) = indirect((ram, 0xcc3cd8, 8), (const, 0x10, 4)) | (ram, 0xcc3cd8, 8) | (ram, 0xcc3cd8, 8), (const, 0x10, 4) | inferred |
| 13 | 0x5f25a4 | (ram, 0xcc3ce0, 8) = indirect((ram, 0xcc3ce0, 8), (const, 0x10, 4)) | (ram, 0xcc3ce0, 8) | (ram, 0xcc3ce0, 8), (const, 0x10, 4) | inferred |
| 14 | 0x5f25a4 | (ram, 0xcc3ce8, 4) = indirect((ram, 0xcc3ce8, 4), (const, 0x10, 4)) | (ram, 0xcc3ce8, 4) | (ram, 0xcc3ce8, 4), (const, 0x10, 4) | inferred |
| 15 | 0x5f25a4 | (ram, 0xcc3cec, 8) = indirect((ram, 0xcc3cec, 8), (const, 0x10, 4)) | (ram, 0xcc3cec, 8) | (ram, 0xcc3cec, 8), (const, 0x10, 4) | inferred |
| 16 | 0x5f25a4 | (ram, 0xcc3cf4, 8) = indirect((ram, 0xcc3cf4, 8), (const, 0x10, 4)) | (ram, 0xcc3cf4, 8) | (ram, 0xcc3cf4, 8), (const, 0x10, 4) | inferred |
| 17 | 0x5f25a4 | (ram, 0xcc3cfc, 8) = indirect((ram, 0xcc3cfc, 8), (const, 0x10, 4)) | (ram, 0xcc3cfc, 8) | (ram, 0xcc3cfc, 8), (const, 0x10, 4) | inferred |
| 18 | 0x5f25a4 | (ram, 0xcc3d04, 4) = indirect((ram, 0xcc3d04, 4), (const, 0x10, 4)) | (ram, 0xcc3d04, 4) | (ram, 0xcc3d04, 4), (const, 0x10, 4) | inferred |
| 19 | 0x5f25a4 | (unique, 0x1000003a, 8) = copy((const, 0x850660, 8)) | (unique, 0x1000003a, 8) | (const, 0x850660, 8) | inferred |
| 20 | 0x5f25e8 | (ram, 0xcc3ca0, 8) = copy((const, 0x850685, 8)) | (ram, 0xcc3ca0, 8) | (const, 0x850685, 8) | inferred |
| 21 | 0x5f25e8 | (ram, 0xcc3c98, 8) = copy((const, 0x85067a, 8)) | (ram, 0xcc3c98, 8) | (const, 0x85067a, 8) | inferred |
| 22 | 0x5f25e8 | (ram, 0xcc3cb0, 8) = copy((const, 0x850697, 8)) | (ram, 0xcc3cb0, 8) | (const, 0x850697, 8) | inferred |
| 23 | 0x5f25e8 | (ram, 0xcc3ca8, 8) = copy((const, 0x85068d, 8)) | (ram, 0xcc3ca8, 8) | (const, 0x85068d, 8) | inferred |
| 24 | 0x5f25f8 | (ram, 0xcc3cc8, 8) = copy((const, 0x8506bd, 8)) | (ram, 0xcc3cc8, 8) | (const, 0x8506bd, 8) | inferred |
| 25 | 0x5f2608 | (ram, 0xcc3cc0, 8) = copy((const, 0x8506ae, 8)) | (ram, 0xcc3cc0, 8) | (const, 0x8506ae, 8) | inferred |
| 26 | 0x5f2608 | (ram, 0xcc3cb8, 8) = copy((const, 0x85069e, 8)) | (ram, 0xcc3cb8, 8) | (const, 0x85069e, 8) | inferred |
| 27 | 0x5f2620 | (ram, 0xcc3c90, 8) = piece((ram, 0xcc3c94, 4), (ram, 0xcc3c90, 4)) | (ram, 0xcc3c90, 8) | (ram, 0xcc3c94, 4), (ram, 0xcc3c90, 4) | inferred |
| 28 | 0x5f2620 | (ram, 0xcc3c90, 4) = copy((const, 0xffff0000, 4)) | (ram, 0xcc3c90, 4) | (const, 0xffff0000, 4) | inferred |
| 29 | 0x5f2620 | (ram, 0xcc3c94, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xcc3c94, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x5f2634 | (ram, 0xcc3ce8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3ce8, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5f2638 | (ram, 0xcc3cd8, 8) = piece((ram, 0xcc3cdc, 4), (ram, 0xcc3cd8, 4)) | (ram, 0xcc3cd8, 8) | (ram, 0xcc3cdc, 4), (ram, 0xcc3cd8, 4) | inferred |
| 32 | 0x5f2638 | (ram, 0xcc3cd8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cd8, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x5f2638 | (ram, 0xcc3cdc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cdc, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x5f2638 | (ram, 0xcc3ce0, 8) = piece((ram, 0xcc3ce4, 4), (ram, 0xcc3ce0, 4)) | (ram, 0xcc3ce0, 8) | (ram, 0xcc3ce4, 4), (ram, 0xcc3ce0, 4) | inferred |
| 35 | 0x5f2638 | (ram, 0xcc3ce0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3ce0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x5f2638 | (ram, 0xcc3ce4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3ce4, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5f263c | (ram, 0xcc3cd0, 8) = piece((ram, 0xcc3cd4, 4), (ram, 0xcc3cd0, 4)) | (ram, 0xcc3cd0, 8) | (ram, 0xcc3cd4, 4), (ram, 0xcc3cd0, 4) | inferred |
| 38 | 0x5f263c | (ram, 0xcc3cd0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cd0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5f263c | (ram, 0xcc3cd4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cd4, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x5f2648 | (ram, 0xcc3c88, 8) = piece((ram, 0xcc3c8c, 4), (ram, 0xcc3c88, 4)) | (ram, 0xcc3c88, 8) | (ram, 0xcc3c8c, 4), (ram, 0xcc3c88, 4) | inferred |
| 41 | 0x5f2648 | (ram, 0xcc3c88, 4) = copy((const, 0xff0000ff, 4)) | (ram, 0xcc3c88, 4) | (const, 0xff0000ff, 4) | inferred |
| 42 | 0x5f2648 | (ram, 0xcc3c8c, 4) = copy((const, 0xff00ff00, 4)) | (ram, 0xcc3c8c, 4) | (const, 0xff00ff00, 4) | inferred |
| 43 | 0x5f2648 | (ram, 0xcc3c80, 8) = piece((ram, 0xcc3c84, 4), (ram, 0xcc3c80, 4)) | (ram, 0xcc3c80, 8) | (ram, 0xcc3c84, 4), (ram, 0xcc3c80, 4) | inferred |
| 44 | 0x5f2648 | (ram, 0xcc3c80, 4) = copy((const, 0xffff7f00, 4)) | (ram, 0xcc3c80, 4) | (const, 0xffff7f00, 4) | inferred |
| 45 | 0x5f2648 | (ram, 0xcc3c84, 4) = copy((const, 0xffffff00, 4)) | (ram, 0xcc3c84, 4) | (const, 0xffffff00, 4) | inferred |
| 46 | 0x5f264c | (ram, 0xcc3d04, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3d04, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x5f2650 | (ram, 0xcc3cf4, 8) = piece((ram, 0xcc3cf8, 4), (ram, 0xcc3cf4, 4)) | (ram, 0xcc3cf4, 8) | (ram, 0xcc3cf8, 4), (ram, 0xcc3cf4, 4) | inferred |
| 48 | 0x5f2650 | (ram, 0xcc3cf4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cf4, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x5f2650 | (ram, 0xcc3cf8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cf8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x5f2650 | (ram, 0xcc3cfc, 8) = piece((ram, 0xcc3d00, 4), (ram, 0xcc3cfc, 4)) | (ram, 0xcc3cfc, 8) | (ram, 0xcc3d00, 4), (ram, 0xcc3cfc, 4) | inferred |
| 51 | 0x5f2650 | (ram, 0xcc3cfc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cfc, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x5f2650 | (ram, 0xcc3d00, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3d00, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x5f2654 | (ram, 0xcc3cec, 8) = piece((ram, 0xcc3cf0, 4), (ram, 0xcc3cec, 4)) | (ram, 0xcc3cec, 8) | (ram, 0xcc3cf0, 4), (ram, 0xcc3cec, 4) | inferred |
| 54 | 0x5f2654 | (ram, 0xcc3cec, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cec, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x5f2654 | (ram, 0xcc3cf0, 4) = copy((const, 0x0, 4)) | (ram, 0xcc3cf0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x5f265c | (ram, 0x327320, 8)((unique, 0x10000042, 8)) |  | (ram, 0x327320, 8), (unique, 0x10000042, 8) | inferred |
| 57 | 0x5f265c | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x5f265c | (ram, 0xcc3c80, 8) = indirect((ram, 0xcc3c80, 8), (const, 0xa9, 4)) | (ram, 0xcc3c80, 8) | (ram, 0xcc3c80, 8), (const, 0xa9, 4) | inferred |
| 59 | 0x5f265c | (ram, 0xcc3c80, 8) = copy((ram, 0xcc3c80, 8)) | (ram, 0xcc3c80, 8) | (ram, 0xcc3c80, 8) | inferred |
| 60 | 0x5f265c | (ram, 0xcc3c88, 8) = indirect((ram, 0xcc3c88, 8), (const, 0xa9, 4)) | (ram, 0xcc3c88, 8) | (ram, 0xcc3c88, 8), (const, 0xa9, 4) | inferred |
| 61 | 0x5f265c | (ram, 0xcc3c88, 8) = copy((ram, 0xcc3c88, 8)) | (ram, 0xcc3c88, 8) | (ram, 0xcc3c88, 8) | inferred |
| 62 | 0x5f265c | (ram, 0xcc3c90, 8) = indirect((ram, 0xcc3c90, 8), (const, 0xa9, 4)) | (ram, 0xcc3c90, 8) | (ram, 0xcc3c90, 8), (const, 0xa9, 4) | inferred |
| 63 | 0x5f265c | (ram, 0xcc3c90, 8) = copy((ram, 0xcc3c90, 8)) | (ram, 0xcc3c90, 8) | (ram, 0xcc3c90, 8) | inferred |
| 64 | 0x5f265c | (ram, 0xcc3c98, 8) = indirect((ram, 0xcc3c98, 8), (const, 0xa9, 4)) | (ram, 0xcc3c98, 8) | (ram, 0xcc3c98, 8), (const, 0xa9, 4) | inferred |
| 65 | 0x5f265c | (ram, 0xcc3c98, 8) = copy((ram, 0xcc3c98, 8)) | (ram, 0xcc3c98, 8) | (ram, 0xcc3c98, 8) | inferred |
| 66 | 0x5f265c | (ram, 0xcc3ca0, 8) = indirect((ram, 0xcc3ca0, 8), (const, 0xa9, 4)) | (ram, 0xcc3ca0, 8) | (ram, 0xcc3ca0, 8), (const, 0xa9, 4) | inferred |
| 67 | 0x5f265c | (ram, 0xcc3ca0, 8) = copy((ram, 0xcc3ca0, 8)) | (ram, 0xcc3ca0, 8) | (ram, 0xcc3ca0, 8) | inferred |
| 68 | 0x5f265c | (ram, 0xcc3ca8, 8) = indirect((ram, 0xcc3ca8, 8), (const, 0xa9, 4)) | (ram, 0xcc3ca8, 8) | (ram, 0xcc3ca8, 8), (const, 0xa9, 4) | inferred |
| 69 | 0x5f265c | (ram, 0xcc3ca8, 8) = copy((ram, 0xcc3ca8, 8)) | (ram, 0xcc3ca8, 8) | (ram, 0xcc3ca8, 8) | inferred |
| 70 | 0x5f265c | (ram, 0xcc3cb0, 8) = indirect((ram, 0xcc3cb0, 8), (const, 0xa9, 4)) | (ram, 0xcc3cb0, 8) | (ram, 0xcc3cb0, 8), (const, 0xa9, 4) | inferred |
| 71 | 0x5f265c | (ram, 0xcc3cb0, 8) = copy((ram, 0xcc3cb0, 8)) | (ram, 0xcc3cb0, 8) | (ram, 0xcc3cb0, 8) | inferred |
| 72 | 0x5f265c | (ram, 0xcc3cb8, 8) = indirect((ram, 0xcc3cb8, 8), (const, 0xa9, 4)) | (ram, 0xcc3cb8, 8) | (ram, 0xcc3cb8, 8), (const, 0xa9, 4) | inferred |
| 73 | 0x5f265c | (ram, 0xcc3cb8, 8) = copy((ram, 0xcc3cb8, 8)) | (ram, 0xcc3cb8, 8) | (ram, 0xcc3cb8, 8) | inferred |
| 74 | 0x5f265c | (ram, 0xcc3cc0, 8) = indirect((ram, 0xcc3cc0, 8), (const, 0xa9, 4)) | (ram, 0xcc3cc0, 8) | (ram, 0xcc3cc0, 8), (const, 0xa9, 4) | inferred |
| 75 | 0x5f265c | (ram, 0xcc3cc0, 8) = copy((ram, 0xcc3cc0, 8)) | (ram, 0xcc3cc0, 8) | (ram, 0xcc3cc0, 8) | inferred |
| 76 | 0x5f265c | (ram, 0xcc3cc8, 8) = indirect((ram, 0xcc3cc8, 8), (const, 0xa9, 4)) | (ram, 0xcc3cc8, 8) | (ram, 0xcc3cc8, 8), (const, 0xa9, 4) | inferred |
| 77 | 0x5f265c | (ram, 0xcc3cc8, 8) = copy((ram, 0xcc3cc8, 8)) | (ram, 0xcc3cc8, 8) | (ram, 0xcc3cc8, 8) | inferred |
| 78 | 0x5f265c | (ram, 0xcc3cd0, 8) = indirect((ram, 0xcc3cd0, 8), (const, 0xa9, 4)) | (ram, 0xcc3cd0, 8) | (ram, 0xcc3cd0, 8), (const, 0xa9, 4) | inferred |
| 79 | 0x5f265c | (ram, 0xcc3cd0, 8) = copy((ram, 0xcc3cd0, 8)) | (ram, 0xcc3cd0, 8) | (ram, 0xcc3cd0, 8) | inferred |
| 80 | 0x5f265c | (ram, 0xcc3cd8, 8) = indirect((ram, 0xcc3cd8, 8), (const, 0xa9, 4)) | (ram, 0xcc3cd8, 8) | (ram, 0xcc3cd8, 8), (const, 0xa9, 4) | inferred |
| 81 | 0x5f265c | (ram, 0xcc3cd8, 8) = copy((ram, 0xcc3cd8, 8)) | (ram, 0xcc3cd8, 8) | (ram, 0xcc3cd8, 8) | inferred |
| 82 | 0x5f265c | (ram, 0xcc3ce0, 8) = indirect((ram, 0xcc3ce0, 8), (const, 0xa9, 4)) | (ram, 0xcc3ce0, 8) | (ram, 0xcc3ce0, 8), (const, 0xa9, 4) | inferred |
| 83 | 0x5f265c | (ram, 0xcc3ce0, 8) = copy((ram, 0xcc3ce0, 8)) | (ram, 0xcc3ce0, 8) | (ram, 0xcc3ce0, 8) | inferred |
| 84 | 0x5f265c | (ram, 0xcc3ce8, 4) = indirect((ram, 0xcc3ce8, 4), (const, 0xa9, 4)) | (ram, 0xcc3ce8, 4) | (ram, 0xcc3ce8, 4), (const, 0xa9, 4) | inferred |
| 85 | 0x5f265c | (ram, 0xcc3ce8, 4) = copy((ram, 0xcc3ce8, 4)) | (ram, 0xcc3ce8, 4) | (ram, 0xcc3ce8, 4) | inferred |
| 86 | 0x5f265c | (ram, 0xcc3cec, 8) = indirect((ram, 0xcc3cec, 8), (const, 0xa9, 4)) | (ram, 0xcc3cec, 8) | (ram, 0xcc3cec, 8), (const, 0xa9, 4) | inferred |
| 87 | 0x5f265c | (ram, 0xcc3cec, 8) = copy((ram, 0xcc3cec, 8)) | (ram, 0xcc3cec, 8) | (ram, 0xcc3cec, 8) | inferred |
| 88 | 0x5f265c | (ram, 0xcc3cf4, 8) = indirect((ram, 0xcc3cf4, 8), (const, 0xa9, 4)) | (ram, 0xcc3cf4, 8) | (ram, 0xcc3cf4, 8), (const, 0xa9, 4) | inferred |
| 89 | 0x5f265c | (ram, 0xcc3cf4, 8) = copy((ram, 0xcc3cf4, 8)) | (ram, 0xcc3cf4, 8) | (ram, 0xcc3cf4, 8) | inferred |
| 90 | 0x5f265c | (ram, 0xcc3cfc, 8) = indirect((ram, 0xcc3cfc, 8), (const, 0xa9, 4)) | (ram, 0xcc3cfc, 8) | (ram, 0xcc3cfc, 8), (const, 0xa9, 4) | inferred |
| 91 | 0x5f265c | (ram, 0xcc3cfc, 8) = copy((ram, 0xcc3cfc, 8)) | (ram, 0xcc3cfc, 8) | (ram, 0xcc3cfc, 8) | inferred |
| 92 | 0x5f265c | (ram, 0xcc3d04, 4) = indirect((ram, 0xcc3d04, 4), (const, 0xa9, 4)) | (ram, 0xcc3d04, 4) | (ram, 0xcc3d04, 4), (const, 0xa9, 4) | inferred |
| 93 | 0x5f265c | (ram, 0xcc3d04, 4) = copy((ram, 0xcc3d04, 4)) | (ram, 0xcc3d04, 4) | (ram, 0xcc3d04, 4) | inferred |
| 94 | 0x5f265c | (unique, 0x10000042, 8) = copy((const, 0x8506c3, 8)) | (unique, 0x10000042, 8) | (const, 0x8506c3, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2594\n0x5f265c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2594 | 0x5f265c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2594\n0x5f265f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2594 | 0x5f265f | 51 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327320, 8) |
| call_arg | callee: (ram, 0x327320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    DebugLog_callee["DebugLog"]
    Initialise -->|"call"| DebugLog_callee
    DebugLog_callee["DebugLog"]
    Initialise -->|"call"| DebugLog_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugLog` | `CDebug` | `0x327320` | `0x5f25a4` | No | Yes | DebugLog |
| `DebugLog` | `CDebug` | `0x327320` | `0x5f265c` | No | Yes | DebugLog |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879228` | — | — | INDIRECTION | No | Yes |
| `0x8d2b98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CProfile::Initialise | CProfile | WRITE | Yes | Yes |

## Class Context: `CProfile`

```mermaid
classDiagram
    class CProfile {
        undefined ?
        Initialise()
        SuspendProfile()
        ShowResults()
    }
    note "No inheritance relations found"
```

