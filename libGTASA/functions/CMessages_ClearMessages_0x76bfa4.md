# Function: `ClearMessages`

> **Qualified Name:** `CMessages::ClearMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76bfa4` |
| **Signature** | `void ClearMessages(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x76bfa4` .. `0x76c103` |

## Function Metadata

**Comment:**

messages.cpp:451
DWARF DIE: 10ae25a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76bfa4
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearMessages(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* messages.cpp:451
   DWARF DIE: 10ae25a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::ClearMessages(bool8 bIgnoreMissionTitle)

{
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: Int16 Counter2@[???] */
  BIGMessages[0][0].pMessage = (GxtChar *)0x0;
  BIGMessages[0][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][1].pMessage = (GxtChar *)0x0;
  BIGMessages[0][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][2].pMessage = (GxtChar *)0x0;
  BIGMessages[0][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][3].pMessage = (GxtChar *)0x0;
  BIGMessages[0][3].pShortMessage = (GxtChar *)0x0;
  if (bIgnoreMissionTitle == '\0') {
    BIGMessages[1][0].pMessage = (GxtChar *)0x0;
    BIGMessages[1][0].pShortMessage = (GxtChar *)0x0;
    BIGMessages[1][1].pMessage = (GxtChar *)0x0;
    BIGMessages[1][1].pShortMessage = (GxtChar *)0x0;
    BIGMessages[1][2].pMessage = (GxtChar *)0x0;
    BIGMessages[1][2].pShortMessage = (GxtChar *)0x0;
    BIGMessages[1][3].pMessage = (GxtChar *)0x0;
    BIGMessages[1][3].pShortMessage = (GxtChar *)0x0;
  }
  BIGMessages[2][0].pMessage = (GxtChar *)0x0;
  BIGMessages[2][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[2][1].pMessage = (GxtChar *)0x0;
  BIGMessages[2][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[2][2].pMessage = (GxtChar *)0x0;
  BIGMessages[2][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[2][3].pMessage = (GxtChar *)0x0;
  BIGMessages[2][3].pShortMessage = (GxtChar *)0x0;
  BIGMessages[3][0].pMessage = (GxtChar *)0x0;
  BIGMessages[3][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[3][1].pMessage = (GxtChar *)0x0;
  BIGMessages[3][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[3][2].pMessage = (GxtChar *)0x0;
  BIGMessages[3][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[3][3].pMessage = (GxtChar *)0x0;
  BIGMessages[3][3].pShortMessage = (GxtChar *)0x0;
  if (bIgnoreMissionTitle == '\0') {
    BIGMessages[4][0].pMessage = (GxtChar *)0x0;
    BIGMessages[4][0].pShortMessage = (GxtChar *)0x0;
    BIGMessages[4][1].pMessage = (GxtChar *)0x0;
    BIGMessages[4][1].pShortMessage = (GxtChar *)0x0;
    BIGMessages[4][2].pMessage = (GxtChar *)0x0;
    BIGMessages[4][2].pShortMessage = (GxtChar *)0x0;
    BIGMessages[4][3].pMessage = (GxtChar *)0x0;
    BIGMessages[4][3].pShortMessage = (GxtChar *)0x0;
  }
  BIGMessages[5][0].pMessage = (GxtChar *)0x0;
  BIGMessages[5][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[5][1].pMessage = (GxtChar *)0x0;
  BIGMessages[5][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[5][2].pMessage = (GxtChar *)0x0;
  BIGMessages[5][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[5][3].pMessage = (GxtChar *)0x0;
  BIGMessages[5][3].pShortMessage = (GxtChar *)0x0;
  BIGMessages[6][0].pMessage = (GxtChar *)0x0;
  BIGMessages[6][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[6][1].pMessage = (GxtChar *)0x0;
  BIGMessages[6][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[6][2].pMessage = (GxtChar *)0x0;
  BIGMessages[6][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[6][3].pMessage = (GxtChar *)0x0;
  BIGMessages[6][3].pShortMessage = (GxtChar *)0x0;
  BIGMessages[7][0].pMessage = (GxtChar *)0x0;
  BIGMessages[7][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[7][1].pMessage = (GxtChar *)0x0;
  BIGMessages[7][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[7][2].pMessage = (GxtChar *)0x0;
  BIGMessages[7][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[7][3].pMessage = (GxtChar *)0x0;
  BIGMessages[7][3].pShortMessage = (GxtChar *)0x0;
  BriefMessages[0].pMessage = (GxtChar *)0x0;
  BriefMessages[0].pShortMessage = (GxtChar *)0x0;
  BriefMessages[1].pMessage = (GxtChar *)0x0;
  BriefMessages[1].pShortMessage = (GxtChar *)0x0;
  BriefMessages[2].pMessage = (GxtChar *)0x0;
  BriefMessages[2].pShortMessage = (GxtChar *)0x0;
  BriefMessages[3].pMessage = (GxtChar *)0x0;
  BriefMessages[3].pShortMessage = (GxtChar *)0x0;
  BriefMessages[4].pMessage = (GxtChar *)0x0;
  BriefMessages[4].pShortMessage = (GxtChar *)0x0;
  BriefMessages[5].pMessage = (GxtChar *)0x0;
  BriefMessages[5].pShortMessage = (GxtChar *)0x0;
  BriefMessages[6].pMessage = (GxtChar *)0x0;
  BriefMessages[6].pShortMessage = (GxtChar *)0x0;
  BriefMessages[7].pMessage = (GxtChar *)0x0;
  BriefMessages[7].pShortMessage = (GxtChar *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76bfb0` | **COPY** | `(ram, 0xd9f990, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x76bfb4` | **COPY** | `(ram, 0xd9f9c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x76bfb8` | **COPY** | `(ram, 0xd9f9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x76bfbc` | **COPY** | `(ram, 0xd9fa08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x76bfc0` | **COPY** | `(ram, 0xd9fa20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x76bfc4` | **COPY** | `(ram, 0xd9fa50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x76bfc8` | **COPY** | `(ram, 0xd9fa68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x76bfcc` | **COPY** | `(ram, 0xd9fa98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x76bfd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x76bfd0` | **CBRANCH** | `` | `(ram, 0x76bff4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76bfd4` | **COPY** | `(ram, 0xd9fab0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x76bfd8` | **COPY** | `(ram, 0xd9fae0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x76bfdc` | **COPY** | `(ram, 0xd9faf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x76bfe0` | **COPY** | `(ram, 0xd9fb28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x76bfe4` | **COPY** | `(ram, 0xd9fb40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x76bfe8` | **COPY** | `(ram, 0xd9fb70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x76bfec` | **COPY** | `(ram, 0xd9fb88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x76bff0` | **COPY** | `(ram, 0xd9fbb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x76bff4` | **COPY** | `(ram, 0xd9fbd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x76bff4` | **MULTIEQUAL** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x76bff8` | **COPY** | `(ram, 0xd9fc00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x76bffc` | **COPY** | `(ram, 0xd9fc18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x76c000` | **COPY** | `(ram, 0xd9fc48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x76c004` | **COPY** | `(ram, 0xd9fc60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x76c008` | **COPY** | `(ram, 0xd9fc90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x76c00c` | **COPY** | `(ram, 0xd9fca8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x76c010` | **COPY** | `(ram, 0xd9fcd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x76c014` | **COPY** | `(ram, 0xd9fcf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x76c018` | **COPY** | `(ram, 0xd9fd20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x76c01c` | **COPY** | `(ram, 0xd9fd38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x76c020` | **COPY** | `(ram, 0xd9fd68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x76c024` | **COPY** | `(ram, 0xd9fd80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x76c028` | **COPY** | `(ram, 0xd9fdb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x76c02c` | **COPY** | `(ram, 0xd9fdc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x76c030` | **COPY** | `(ram, 0xd9fdf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x76c034` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x76c034` | **CBRANCH** | `` | `(ram, 0x76c058, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x76c038` | **COPY** | `(ram, 0xd9fe10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x76c03c` | **COPY** | `(ram, 0xd9fe40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x76c040` | **COPY** | `(ram, 0xd9fe58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x76c044` | **COPY** | `(ram, 0xd9fe88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x76c048` | **COPY** | `(ram, 0xd9fea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x76c04c` | **COPY** | `(ram, 0xd9fed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x76c050` | **COPY** | `(ram, 0xd9fee8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x76c054` | **COPY** | `(ram, 0xd9ff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x76c058` | **COPY** | `(ram, 0xd9ff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x76c058` | **MULTIEQUAL** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x76c05c` | **COPY** | `(ram, 0xd9ff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x76c060` | **COPY** | `(ram, 0xd9ff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x76c064` | **COPY** | `(ram, 0xd9ffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x76c068` | **COPY** | `(ram, 0xd9ffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x76c06c` | **COPY** | `(ram, 0xd9fff0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x76c070` | **COPY** | `(ram, 0xda0008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x76c074` | **COPY** | `(ram, 0xda0038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x76c078` | **COPY** | `(ram, 0xda0050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x76c07c` | **COPY** | `(ram, 0xda0080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x76c080` | **COPY** | `(ram, 0xda0098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x76c084` | **COPY** | `(ram, 0xda00c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x76c088` | **COPY** | `(ram, 0xda00e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x76c08c` | **COPY** | `(ram, 0xda0110, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x76c090` | **COPY** | `(ram, 0xda0128, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x76c094` | **COPY** | `(ram, 0xda0158, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x76c098` | **COPY** | `(ram, 0xda0170, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x76c09c` | **COPY** | `(ram, 0xda01a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x76c0a0` | **COPY** | `(ram, 0xda01b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x76c0a4` | **COPY** | `(ram, 0xda01e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x76c0a8` | **COPY** | `(ram, 0xda0200, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x76c0ac` | **COPY** | `(ram, 0xda0230, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x76c0b0` | **COPY** | `(ram, 0xda0248, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x76c0b4` | **COPY** | `(ram, 0xda0278, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x76c0c0` | **COPY** | `(ram, 0xda0290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x76c0c4` | **COPY** | `(ram, 0xda02c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x76c0c8` | **COPY** | `(ram, 0xda02d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x76c0cc` | **COPY** | `(ram, 0xda0308, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x76c0d0` | **COPY** | `(ram, 0xda0320, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x76c0d4` | **COPY** | `(ram, 0xda0350, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x76c0d8` | **COPY** | `(ram, 0xda0368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x76c0dc` | **COPY** | `(ram, 0xda0398, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x76c0e0` | **COPY** | `(ram, 0xda03b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x76c0e4` | **COPY** | `(ram, 0xda03e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x76c0e8` | **COPY** | `(ram, 0xda03f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x76c0ec` | **COPY** | `(ram, 0xda0428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x76c0f0` | **COPY** | `(ram, 0xda0440, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x76c0f4` | **COPY** | `(ram, 0xda0470, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x76c0f8` | **COPY** | `(ram, 0xda0488, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x76c0fc` | **COPY** | `(ram, 0xda04b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x76c100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x76c100` | **COPY** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8)` | Direct copy/assignment of a value |
| 102 | `0x76c100` | **COPY** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8)` | Direct copy/assignment of a value |
| 103 | `0x76c100` | **COPY** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8)` | Direct copy/assignment of a value |
| 104 | `0x76c100` | **COPY** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8)` | Direct copy/assignment of a value |
| 105 | `0x76c100` | **COPY** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8)` | Direct copy/assignment of a value |
| 106 | `0x76c100` | **COPY** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8)` | Direct copy/assignment of a value |
| 107 | `0x76c100` | **COPY** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8)` | Direct copy/assignment of a value |
| 108 | `0x76c100` | **COPY** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8)` | Direct copy/assignment of a value |
| 109 | `0x76c100` | **COPY** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8)` | Direct copy/assignment of a value |
| 110 | `0x76c100` | **COPY** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8)` | Direct copy/assignment of a value |
| 111 | `0x76c100` | **COPY** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8)` | Direct copy/assignment of a value |
| 112 | `0x76c100` | **COPY** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8)` | Direct copy/assignment of a value |
| 113 | `0x76c100` | **COPY** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8)` | Direct copy/assignment of a value |
| 114 | `0x76c100` | **COPY** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8)` | Direct copy/assignment of a value |
| 115 | `0x76c100` | **COPY** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8)` | Direct copy/assignment of a value |
| 116 | `0x76c100` | **COPY** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8)` | Direct copy/assignment of a value |
| 117 | `0x76c100` | **COPY** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8)` | Direct copy/assignment of a value |
| 118 | `0x76c100` | **COPY** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8)` | Direct copy/assignment of a value |
| 119 | `0x76c100` | **COPY** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8)` | Direct copy/assignment of a value |
| 120 | `0x76c100` | **COPY** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8)` | Direct copy/assignment of a value |
| 121 | `0x76c100` | **COPY** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8)` | Direct copy/assignment of a value |
| 122 | `0x76c100` | **COPY** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8)` | Direct copy/assignment of a value |
| 123 | `0x76c100` | **COPY** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8)` | Direct copy/assignment of a value |
| 124 | `0x76c100` | **COPY** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8)` | Direct copy/assignment of a value |
| 125 | `0x76c100` | **COPY** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8)` | Direct copy/assignment of a value |
| 126 | `0x76c100` | **COPY** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8)` | Direct copy/assignment of a value |
| 127 | `0x76c100` | **COPY** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8)` | Direct copy/assignment of a value |
| 128 | `0x76c100` | **COPY** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8)` | Direct copy/assignment of a value |
| 129 | `0x76c100` | **COPY** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8)` | Direct copy/assignment of a value |
| 130 | `0x76c100` | **COPY** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8)` | Direct copy/assignment of a value |
| 131 | `0x76c100` | **COPY** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8)` | Direct copy/assignment of a value |
| 132 | `0x76c100` | **COPY** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8)` | Direct copy/assignment of a value |
| 133 | `0x76c100` | **COPY** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8)` | Direct copy/assignment of a value |
| 134 | `0x76c100` | **COPY** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8)` | Direct copy/assignment of a value |
| 135 | `0x76c100` | **COPY** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8)` | Direct copy/assignment of a value |
| 136 | `0x76c100` | **COPY** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8)` | Direct copy/assignment of a value |
| 137 | `0x76c100` | **COPY** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8)` | Direct copy/assignment of a value |
| 138 | `0x76c100` | **COPY** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8)` | Direct copy/assignment of a value |
| 139 | `0x76c100` | **COPY** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8)` | Direct copy/assignment of a value |
| 140 | `0x76c100` | **COPY** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8)` | Direct copy/assignment of a value |
| 141 | `0x76c100` | **COPY** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8)` | Direct copy/assignment of a value |
| 142 | `0x76c100` | **COPY** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8)` | Direct copy/assignment of a value |
| 143 | `0x76c100` | **COPY** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8)` | Direct copy/assignment of a value |
| 144 | `0x76c100` | **COPY** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8)` | Direct copy/assignment of a value |
| 145 | `0x76c100` | **COPY** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8)` | Direct copy/assignment of a value |
| 146 | `0x76c100` | **COPY** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8)` | Direct copy/assignment of a value |
| 147 | `0x76c100` | **COPY** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8)` | Direct copy/assignment of a value |
| 148 | `0x76c100` | **COPY** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8)` | Direct copy/assignment of a value |
| 149 | `0x76c100` | **COPY** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8)` | Direct copy/assignment of a value |
| 150 | `0x76c100` | **COPY** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8)` | Direct copy/assignment of a value |
| 151 | `0x76c100` | **COPY** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8)` | Direct copy/assignment of a value |
| 152 | `0x76c100` | **COPY** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8)` | Direct copy/assignment of a value |
| 153 | `0x76c100` | **COPY** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8)` | Direct copy/assignment of a value |
| 154 | `0x76c100` | **COPY** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8)` | Direct copy/assignment of a value |
| 155 | `0x76c100` | **COPY** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8)` | Direct copy/assignment of a value |
| 156 | `0x76c100` | **COPY** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8)` | Direct copy/assignment of a value |
| 157 | `0x76c100` | **COPY** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8)` | Direct copy/assignment of a value |
| 158 | `0x76c100` | **COPY** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8)` | Direct copy/assignment of a value |
| 159 | `0x76c100` | **COPY** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8)` | Direct copy/assignment of a value |
| 160 | `0x76c100` | **COPY** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8)` | Direct copy/assignment of a value |
| 161 | `0x76c100` | **COPY** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8)` | Direct copy/assignment of a value |
| 162 | `0x76c100` | **COPY** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8)` | Direct copy/assignment of a value |
| 163 | `0x76c100` | **COPY** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8)` | Direct copy/assignment of a value |
| 164 | `0x76c100` | **COPY** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8)` | Direct copy/assignment of a value |
| 165 | `0x76c100` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 166 | `0x76c100` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 167 | `0x76c100` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 168 | `0x76c100` | **COPY** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8)` | Direct copy/assignment of a value |
| 169 | `0x76c100` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 170 | `0x76c100` | **COPY** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8)` | Direct copy/assignment of a value |
| 171 | `0x76c100` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 172 | `0x76c100` | **COPY** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8)` | Direct copy/assignment of a value |
| 173 | `0x76c100` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 174 | `0x76c100` | **COPY** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8)` | Direct copy/assignment of a value |
| 175 | `0x76c100` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 176 | `0x76c100` | **COPY** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8)` | Direct copy/assignment of a value |
| 177 | `0x76c100` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 178 | `0x76c100` | **COPY** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8)` | Direct copy/assignment of a value |
| 179 | `0x76c100` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 180 | `0x76c100` | **COPY** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 29 | 103 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76bfa4 | — |
| block_1 | BlockNode | B1 | 0x76bfd4 | — |
| block_2 | BlockNode | B2 | 0x76bff4 | — |
| block_3 | BlockNode | B3 | 0x76c038 | — |
| block_4 | BlockNode | B4 | 0x76c058 | — |
| stmt_0 | StmtNode | assignment | 0x76bfb0 | 0 |
| expr_1 | ExprNode | (ram, 0xd9f990, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76bfb4 | 1 |
| expr_3 | ExprNode | (ram, 0xd9f9c0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76bfb8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f9d8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76bfbc | 3 |
| expr_7 | ExprNode | (ram, 0xd9fa08, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76bfc0 | 4 |
| expr_9 | ExprNode | (ram, 0xd9fa20, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76bfc4 | 5 |
| expr_11 | ExprNode | (ram, 0xd9fa50, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76bfc8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9fa68, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76bfcc | 7 |
| expr_15 | ExprNode | (ram, 0xd9fa98, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76bfd0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x76bfd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x76bff4, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x76bfd4 | 10 |
| expr_21 | ExprNode | (ram, 0xd9fab0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76bfd8 | 11 |
| expr_23 | ExprNode | (ram, 0xd9fae0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76bfdc | 12 |
| expr_25 | ExprNode | (ram, 0xd9faf8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76bfe0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9fb28, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76bfe4 | 14 |
| expr_29 | ExprNode | (ram, 0xd9fb40, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76bfe8 | 15 |
| expr_31 | ExprNode | (ram, 0xd9fb70, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76bfec | 16 |
| expr_33 | ExprNode | (ram, 0xd9fb88, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76bff0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9fbb8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76bff4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9fbd0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76bff4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9fab0, 8) (ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76bff4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9fae0, 8) (ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76bff4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9faf8, 8) (ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76bff4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9fb28, 8) (ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76bff4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9fb40, 8) (ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76bff4 | 24 |
| expr_49 | ExprNode | (ram, 0xd9fb70, 8) (ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76bff4 | 25 |
| expr_51 | ExprNode | (ram, 0xd9fb88, 8) (ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76bff4 | 26 |
| expr_53 | ExprNode | (ram, 0xd9fbb8, 8) (ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76bff8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9fc00, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76bffc | 28 |
| expr_57 | ExprNode | (ram, 0xd9fc18, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76c000 | 29 |
| expr_59 | ExprNode | (ram, 0xd9fc48, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76c004 | 30 |
| expr_61 | ExprNode | (ram, 0xd9fc60, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76c008 | 31 |
| expr_63 | ExprNode | (ram, 0xd9fc90, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76c00c | 32 |
| expr_65 | ExprNode | (ram, 0xd9fca8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76c010 | 33 |
| expr_67 | ExprNode | (ram, 0xd9fcd8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76c014 | 34 |
| expr_69 | ExprNode | (ram, 0xd9fcf0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76c018 | 35 |
| expr_71 | ExprNode | (ram, 0xd9fd20, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76c01c | 36 |
| expr_73 | ExprNode | (ram, 0xd9fd38, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76c020 | 37 |
| expr_75 | ExprNode | (ram, 0xd9fd68, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76c024 | 38 |
| expr_77 | ExprNode | (ram, 0xd9fd80, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76c028 | 39 |
| expr_79 | ExprNode | (ram, 0xd9fdb0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76c02c | 40 |
| expr_81 | ExprNode | (ram, 0xd9fdc8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76c030 | 41 |
| expr_83 | ExprNode | (ram, 0xd9fdf8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76c034 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x76c034 | 43 |
| expr_87 | ExprNode | None (ram, 0x76c058, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x76c038 | 44 |
| expr_89 | ExprNode | (ram, 0xd9fe10, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76c03c | 45 |
| expr_91 | ExprNode | (ram, 0xd9fe40, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76c040 | 46 |
| expr_93 | ExprNode | (ram, 0xd9fe58, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76c044 | 47 |
| expr_95 | ExprNode | (ram, 0xd9fe88, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76c048 | 48 |
| expr_97 | ExprNode | (ram, 0xd9fea0, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76c04c | 49 |
| expr_99 | ExprNode | (ram, 0xd9fed0, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76c050 | 50 |
| expr_101 | ExprNode | (ram, 0xd9fee8, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76c054 | 51 |
| expr_103 | ExprNode | (ram, 0xd9ff18, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76c058 | 52 |
| expr_105 | ExprNode | (ram, 0xd9ff30, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76c058 | 53 |
| expr_107 | ExprNode | (ram, 0xd9fe10, 8) (ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76c058 | 54 |
| expr_109 | ExprNode | (ram, 0xd9fe40, 8) (ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76c058 | 55 |
| expr_111 | ExprNode | (ram, 0xd9fe58, 8) (ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76c058 | 56 |
| expr_113 | ExprNode | (ram, 0xd9fe88, 8) (ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76c058 | 57 |
| expr_115 | ExprNode | (ram, 0xd9fea0, 8) (ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76c058 | 58 |
| expr_117 | ExprNode | (ram, 0xd9fed0, 8) (ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76c058 | 59 |
| expr_119 | ExprNode | (ram, 0xd9fee8, 8) (ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76c058 | 60 |
| expr_121 | ExprNode | (ram, 0xd9ff18, 8) (ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76c05c | 61 |
| expr_123 | ExprNode | (ram, 0xd9ff60, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76c060 | 62 |
| expr_125 | ExprNode | (ram, 0xd9ff78, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76c064 | 63 |
| expr_127 | ExprNode | (ram, 0xd9ffa8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76c068 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ffc0, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76c06c | 65 |
| expr_131 | ExprNode | (ram, 0xd9fff0, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76c070 | 66 |
| expr_133 | ExprNode | (ram, 0xda0008, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76c074 | 67 |
| expr_135 | ExprNode | (ram, 0xda0038, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76c078 | 68 |
| expr_137 | ExprNode | (ram, 0xda0050, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76c07c | 69 |
| expr_139 | ExprNode | (ram, 0xda0080, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76c080 | 70 |
| expr_141 | ExprNode | (ram, 0xda0098, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76c084 | 71 |
| expr_143 | ExprNode | (ram, 0xda00c8, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76c088 | 72 |
| expr_145 | ExprNode | (ram, 0xda00e0, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76c08c | 73 |
| expr_147 | ExprNode | (ram, 0xda0110, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76c090 | 74 |
| expr_149 | ExprNode | (ram, 0xda0128, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76c094 | 75 |
| expr_151 | ExprNode | (ram, 0xda0158, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76c098 | 76 |
| expr_153 | ExprNode | (ram, 0xda0170, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76c09c | 77 |
| expr_155 | ExprNode | (ram, 0xda01a0, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76c0a0 | 78 |
| expr_157 | ExprNode | (ram, 0xda01b8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76c0a4 | 79 |
| expr_159 | ExprNode | (ram, 0xda01e8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76c0a8 | 80 |
| expr_161 | ExprNode | (ram, 0xda0200, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76c0ac | 81 |
| expr_163 | ExprNode | (ram, 0xda0230, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76c0b0 | 82 |
| expr_165 | ExprNode | (ram, 0xda0248, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76c0b4 | 83 |
| expr_167 | ExprNode | (ram, 0xda0278, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76c0c0 | 84 |
| expr_169 | ExprNode | (ram, 0xda0290, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76c0c4 | 85 |
| expr_171 | ExprNode | (ram, 0xda02c0, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x76c0c8 | 86 |
| expr_173 | ExprNode | (ram, 0xda02d8, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x76c0cc | 87 |
| expr_175 | ExprNode | (ram, 0xda0308, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76c0d0 | 88 |
| expr_177 | ExprNode | (ram, 0xda0320, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x76c0d4 | 89 |
| expr_179 | ExprNode | (ram, 0xda0350, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76c0d8 | 90 |
| expr_181 | ExprNode | (ram, 0xda0368, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76c0dc | 91 |
| expr_183 | ExprNode | (ram, 0xda0398, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76c0e0 | 92 |
| expr_185 | ExprNode | (ram, 0xda03b0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76c0e4 | 93 |
| expr_187 | ExprNode | (ram, 0xda03e0, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76c0e8 | 94 |
| expr_189 | ExprNode | (ram, 0xda03f8, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76c0ec | 95 |
| expr_191 | ExprNode | (ram, 0xda0428, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76c0f0 | 96 |
| expr_193 | ExprNode | (ram, 0xda0440, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76c0f4 | 97 |
| expr_195 | ExprNode | (ram, 0xda0470, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76c0f8 | 98 |
| expr_197 | ExprNode | (ram, 0xda0488, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76c0fc | 99 |
| expr_199 | ExprNode | (ram, 0xda04b8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | return | 0x76c100 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76c100 | 101 |
| expr_203 | ExprNode | (ram, 0xd9f990, 8) (ram, 0xd9f990, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76c100 | 102 |
| expr_205 | ExprNode | (ram, 0xd9f9c0, 8) (ram, 0xd9f9c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76c100 | 103 |
| expr_207 | ExprNode | (ram, 0xd9f9d8, 8) (ram, 0xd9f9d8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76c100 | 104 |
| expr_209 | ExprNode | (ram, 0xd9fa08, 8) (ram, 0xd9fa08, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76c100 | 105 |
| expr_211 | ExprNode | (ram, 0xd9fa20, 8) (ram, 0xd9fa20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76c100 | 106 |
| expr_213 | ExprNode | (ram, 0xd9fa50, 8) (ram, 0xd9fa50, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76c100 | 107 |
| expr_215 | ExprNode | (ram, 0xd9fa68, 8) (ram, 0xd9fa68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76c100 | 108 |
| expr_217 | ExprNode | (ram, 0xd9fa98, 8) (ram, 0xd9fa98, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76c100 | 109 |
| expr_219 | ExprNode | (ram, 0xd9fab0, 8) (ram, 0xd9fab0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76c100 | 110 |
| expr_221 | ExprNode | (ram, 0xd9fae0, 8) (ram, 0xd9fae0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76c100 | 111 |
| expr_223 | ExprNode | (ram, 0xd9faf8, 8) (ram, 0xd9faf8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76c100 | 112 |
| expr_225 | ExprNode | (ram, 0xd9fb28, 8) (ram, 0xd9fb28, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76c100 | 113 |
| expr_227 | ExprNode | (ram, 0xd9fb40, 8) (ram, 0xd9fb40, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76c100 | 114 |
| expr_229 | ExprNode | (ram, 0xd9fb70, 8) (ram, 0xd9fb70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76c100 | 115 |
| expr_231 | ExprNode | (ram, 0xd9fb88, 8) (ram, 0xd9fb88, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76c100 | 116 |
| expr_233 | ExprNode | (ram, 0xd9fbb8, 8) (ram, 0xd9fbb8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76c100 | 117 |
| expr_235 | ExprNode | (ram, 0xd9fbd0, 8) (ram, 0xd9fbd0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76c100 | 118 |
| expr_237 | ExprNode | (ram, 0xd9fc00, 8) (ram, 0xd9fc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76c100 | 119 |
| expr_239 | ExprNode | (ram, 0xd9fc18, 8) (ram, 0xd9fc18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76c100 | 120 |
| expr_241 | ExprNode | (ram, 0xd9fc48, 8) (ram, 0xd9fc48, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76c100 | 121 |
| expr_243 | ExprNode | (ram, 0xd9fc60, 8) (ram, 0xd9fc60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76c100 | 122 |
| expr_245 | ExprNode | (ram, 0xd9fc90, 8) (ram, 0xd9fc90, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76c100 | 123 |
| expr_247 | ExprNode | (ram, 0xd9fca8, 8) (ram, 0xd9fca8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76c100 | 124 |
| expr_249 | ExprNode | (ram, 0xd9fcd8, 8) (ram, 0xd9fcd8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76c100 | 125 |
| expr_251 | ExprNode | (ram, 0xd9fcf0, 8) (ram, 0xd9fcf0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76c100 | 126 |
| expr_253 | ExprNode | (ram, 0xd9fd20, 8) (ram, 0xd9fd20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76c100 | 127 |
| expr_255 | ExprNode | (ram, 0xd9fd38, 8) (ram, 0xd9fd38, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76c100 | 128 |
| expr_257 | ExprNode | (ram, 0xd9fd68, 8) (ram, 0xd9fd68, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76c100 | 129 |
| expr_259 | ExprNode | (ram, 0xd9fd80, 8) (ram, 0xd9fd80, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76c100 | 130 |
| expr_261 | ExprNode | (ram, 0xd9fdb0, 8) (ram, 0xd9fdb0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76c100 | 131 |
| expr_263 | ExprNode | (ram, 0xd9fdc8, 8) (ram, 0xd9fdc8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76c100 | 132 |
| expr_265 | ExprNode | (ram, 0xd9fdf8, 8) (ram, 0xd9fdf8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76c100 | 133 |
| expr_267 | ExprNode | (ram, 0xd9fe10, 8) (ram, 0xd9fe10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76c100 | 134 |
| expr_269 | ExprNode | (ram, 0xd9fe40, 8) (ram, 0xd9fe40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76c100 | 135 |
| expr_271 | ExprNode | (ram, 0xd9fe58, 8) (ram, 0xd9fe58, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76c100 | 136 |
| expr_273 | ExprNode | (ram, 0xd9fe88, 8) (ram, 0xd9fe88, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76c100 | 137 |
| expr_275 | ExprNode | (ram, 0xd9fea0, 8) (ram, 0xd9fea0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76c100 | 138 |
| expr_277 | ExprNode | (ram, 0xd9fed0, 8) (ram, 0xd9fed0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76c100 | 139 |
| expr_279 | ExprNode | (ram, 0xd9fee8, 8) (ram, 0xd9fee8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76c100 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ff18, 8) (ram, 0xd9ff18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76c100 | 141 |
| expr_283 | ExprNode | (ram, 0xd9ff30, 8) (ram, 0xd9ff30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76c100 | 142 |
| expr_285 | ExprNode | (ram, 0xd9ff60, 8) (ram, 0xd9ff60, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76c100 | 143 |
| expr_287 | ExprNode | (ram, 0xd9ff78, 8) (ram, 0xd9ff78, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76c100 | 144 |
| expr_289 | ExprNode | (ram, 0xd9ffa8, 8) (ram, 0xd9ffa8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76c100 | 145 |
| expr_291 | ExprNode | (ram, 0xd9ffc0, 8) (ram, 0xd9ffc0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76c100 | 146 |
| expr_293 | ExprNode | (ram, 0xd9fff0, 8) (ram, 0xd9fff0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76c100 | 147 |
| expr_295 | ExprNode | (ram, 0xda0008, 8) (ram, 0xda0008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76c100 | 148 |
| expr_297 | ExprNode | (ram, 0xda0038, 8) (ram, 0xda0038, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76c100 | 149 |
| expr_299 | ExprNode | (ram, 0xda0050, 8) (ram, 0xda0050, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76c100 | 150 |
| expr_301 | ExprNode | (ram, 0xda0080, 8) (ram, 0xda0080, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76c100 | 151 |
| expr_303 | ExprNode | (ram, 0xda0098, 8) (ram, 0xda0098, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x76c100 | 152 |
| expr_305 | ExprNode | (ram, 0xda00c8, 8) (ram, 0xda00c8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x76c100 | 153 |
| expr_307 | ExprNode | (ram, 0xda00e0, 8) (ram, 0xda00e0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76c100 | 154 |
| expr_309 | ExprNode | (ram, 0xda0110, 8) (ram, 0xda0110, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76c100 | 155 |
| expr_311 | ExprNode | (ram, 0xda0128, 8) (ram, 0xda0128, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76c100 | 156 |
| expr_313 | ExprNode | (ram, 0xda0158, 8) (ram, 0xda0158, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76c100 | 157 |
| expr_315 | ExprNode | (ram, 0xda0170, 8) (ram, 0xda0170, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76c100 | 158 |
| expr_317 | ExprNode | (ram, 0xda01a0, 8) (ram, 0xda01a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76c100 | 159 |
| expr_319 | ExprNode | (ram, 0xda01b8, 8) (ram, 0xda01b8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76c100 | 160 |
| expr_321 | ExprNode | (ram, 0xda01e8, 8) (ram, 0xda01e8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76c100 | 161 |
| expr_323 | ExprNode | (ram, 0xda0200, 8) (ram, 0xda0200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76c100 | 162 |
| expr_325 | ExprNode | (ram, 0xda0230, 8) (ram, 0xda0230, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76c100 | 163 |
| expr_327 | ExprNode | (ram, 0xda0248, 8) (ram, 0xda0248, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76c100 | 164 |
| expr_329 | ExprNode | (ram, 0xda0278, 8) (ram, 0xda0278, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76c100 | 165 |
| expr_331 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76c100 | 166 |
| expr_333 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76c100 | 167 |
| expr_335 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76c100 | 168 |
| expr_337 | ExprNode | (ram, 0xda0308, 8) (ram, 0xda0308, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76c100 | 169 |
| expr_339 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76c100 | 170 |
| expr_341 | ExprNode | (ram, 0xda0350, 8) (ram, 0xda0350, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76c100 | 171 |
| expr_343 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76c100 | 172 |
| expr_345 | ExprNode | (ram, 0xda0398, 8) (ram, 0xda0398, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76c100 | 173 |
| expr_347 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76c100 | 174 |
| expr_349 | ExprNode | (ram, 0xda03e0, 8) (ram, 0xda03e0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76c100 | 175 |
| expr_351 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76c100 | 176 |
| expr_353 | ExprNode | (ram, 0xda0428, 8) (ram, 0xda0428, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76c100 | 177 |
| expr_355 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76c100 | 178 |
| expr_357 | ExprNode | (ram, 0xda0470, 8) (ram, 0xda0470, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x76c100 | 179 |
| expr_359 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x76c100 | 180 |
| expr_361 | ExprNode | (ram, 0xda04b8, 8) (ram, 0xda04b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76bfb0 | (ram, 0xd9f990, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f990, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x76bfb4 | (ram, 0xd9f9c0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f9c0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x76bfb8 | (ram, 0xd9f9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f9d8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x76bfbc | (ram, 0xd9fa08, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa08, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x76bfc0 | (ram, 0xd9fa20, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa20, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x76bfc4 | (ram, 0xd9fa50, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa50, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x76bfc8 | (ram, 0xd9fa68, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa68, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x76bfcc | (ram, 0xd9fa98, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa98, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x76bfd0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 9 | 0x76bfd0 | if ((unique, 0x31300, 1)) goto (ram, 0x76bff4, 1) |  | (ram, 0x76bff4, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x76bfd4 | (ram, 0xd9fab0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fab0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x76bfd8 | (ram, 0xd9fae0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fae0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x76bfdc | (ram, 0xd9faf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9faf8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x76bfe0 | (ram, 0xd9fb28, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb28, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x76bfe4 | (ram, 0xd9fb40, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb40, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x76bfe8 | (ram, 0xd9fb70, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb70, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x76bfec | (ram, 0xd9fb88, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb88, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x76bff0 | (ram, 0xd9fbb8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fbb8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x76bff4 | (ram, 0xd9fbd0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fbd0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x76bff4 | (ram, 0xd9fab0, 8) = phi((ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8) | inferred |
| 20 | 0x76bff4 | (ram, 0xd9fae0, 8) = phi((ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8) | inferred |
| 21 | 0x76bff4 | (ram, 0xd9faf8, 8) = phi((ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8) | inferred |
| 22 | 0x76bff4 | (ram, 0xd9fb28, 8) = phi((ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8) | inferred |
| 23 | 0x76bff4 | (ram, 0xd9fb40, 8) = phi((ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8) | inferred |
| 24 | 0x76bff4 | (ram, 0xd9fb70, 8) = phi((ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8) | inferred |
| 25 | 0x76bff4 | (ram, 0xd9fb88, 8) = phi((ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8) | inferred |
| 26 | 0x76bff4 | (ram, 0xd9fbb8, 8) = phi((ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8) | inferred |
| 27 | 0x76bff8 | (ram, 0xd9fc00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc00, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x76bffc | (ram, 0xd9fc18, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc18, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x76c000 | (ram, 0xd9fc48, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc48, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x76c004 | (ram, 0xd9fc60, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc60, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x76c008 | (ram, 0xd9fc90, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc90, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x76c00c | (ram, 0xd9fca8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fca8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x76c010 | (ram, 0xd9fcd8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fcd8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x76c014 | (ram, 0xd9fcf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fcf0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x76c018 | (ram, 0xd9fd20, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd20, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x76c01c | (ram, 0xd9fd38, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd38, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x76c020 | (ram, 0xd9fd68, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd68, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x76c024 | (ram, 0xd9fd80, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd80, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x76c028 | (ram, 0xd9fdb0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdb0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x76c02c | (ram, 0xd9fdc8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdc8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x76c030 | (ram, 0xd9fdf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdf8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x76c034 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 43 | 0x76c034 | if ((unique, 0x31300, 1)) goto (ram, 0x76c058, 1) |  | (ram, 0x76c058, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x76c038 | (ram, 0xd9fe10, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe10, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x76c03c | (ram, 0xd9fe40, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe40, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x76c040 | (ram, 0xd9fe58, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe58, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x76c044 | (ram, 0xd9fe88, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe88, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x76c048 | (ram, 0xd9fea0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fea0, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x76c04c | (ram, 0xd9fed0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fed0, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x76c050 | (ram, 0xd9fee8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fee8, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x76c054 | (ram, 0xd9ff18, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff18, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x76c058 | (ram, 0xd9ff30, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff30, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x76c058 | (ram, 0xd9fe10, 8) = phi((ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8) | inferred |
| 54 | 0x76c058 | (ram, 0xd9fe40, 8) = phi((ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8) | inferred |
| 55 | 0x76c058 | (ram, 0xd9fe58, 8) = phi((ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8) | inferred |
| 56 | 0x76c058 | (ram, 0xd9fe88, 8) = phi((ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8) | inferred |
| 57 | 0x76c058 | (ram, 0xd9fea0, 8) = phi((ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8) | inferred |
| 58 | 0x76c058 | (ram, 0xd9fed0, 8) = phi((ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8) | inferred |
| 59 | 0x76c058 | (ram, 0xd9fee8, 8) = phi((ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8) | inferred |
| 60 | 0x76c058 | (ram, 0xd9ff18, 8) = phi((ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8) | inferred |
| 61 | 0x76c05c | (ram, 0xd9ff60, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff60, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x76c060 | (ram, 0xd9ff78, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff78, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x76c064 | (ram, 0xd9ffa8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ffa8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x76c068 | (ram, 0xd9ffc0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ffc0, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x76c06c | (ram, 0xd9fff0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fff0, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x76c070 | (ram, 0xda0008, 8) = copy((const, 0x0, 8)) | (ram, 0xda0008, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x76c074 | (ram, 0xda0038, 8) = copy((const, 0x0, 8)) | (ram, 0xda0038, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x76c078 | (ram, 0xda0050, 8) = copy((const, 0x0, 8)) | (ram, 0xda0050, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x76c07c | (ram, 0xda0080, 8) = copy((const, 0x0, 8)) | (ram, 0xda0080, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x76c080 | (ram, 0xda0098, 8) = copy((const, 0x0, 8)) | (ram, 0xda0098, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x76c084 | (ram, 0xda00c8, 8) = copy((const, 0x0, 8)) | (ram, 0xda00c8, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x76c088 | (ram, 0xda00e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda00e0, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x76c08c | (ram, 0xda0110, 8) = copy((const, 0x0, 8)) | (ram, 0xda0110, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x76c090 | (ram, 0xda0128, 8) = copy((const, 0x0, 8)) | (ram, 0xda0128, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x76c094 | (ram, 0xda0158, 8) = copy((const, 0x0, 8)) | (ram, 0xda0158, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x76c098 | (ram, 0xda0170, 8) = copy((const, 0x0, 8)) | (ram, 0xda0170, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x76c09c | (ram, 0xda01a0, 8) = copy((const, 0x0, 8)) | (ram, 0xda01a0, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x76c0a0 | (ram, 0xda01b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda01b8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x76c0a4 | (ram, 0xda01e8, 8) = copy((const, 0x0, 8)) | (ram, 0xda01e8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x76c0a8 | (ram, 0xda0200, 8) = copy((const, 0x0, 8)) | (ram, 0xda0200, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x76c0ac | (ram, 0xda0230, 8) = copy((const, 0x0, 8)) | (ram, 0xda0230, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x76c0b0 | (ram, 0xda0248, 8) = copy((const, 0x0, 8)) | (ram, 0xda0248, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x76c0b4 | (ram, 0xda0278, 8) = copy((const, 0x0, 8)) | (ram, 0xda0278, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x76c0c0 | (ram, 0xda0290, 8) = copy((const, 0x0, 8)) | (ram, 0xda0290, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x76c0c4 | (ram, 0xda02c0, 8) = copy((const, 0x0, 8)) | (ram, 0xda02c0, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x76c0c8 | (ram, 0xda02d8, 8) = copy((const, 0x0, 8)) | (ram, 0xda02d8, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x76c0cc | (ram, 0xda0308, 8) = copy((const, 0x0, 8)) | (ram, 0xda0308, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x76c0d0 | (ram, 0xda0320, 8) = copy((const, 0x0, 8)) | (ram, 0xda0320, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x76c0d4 | (ram, 0xda0350, 8) = copy((const, 0x0, 8)) | (ram, 0xda0350, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x76c0d8 | (ram, 0xda0368, 8) = copy((const, 0x0, 8)) | (ram, 0xda0368, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x76c0dc | (ram, 0xda0398, 8) = copy((const, 0x0, 8)) | (ram, 0xda0398, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x76c0e0 | (ram, 0xda03b0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03b0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x76c0e4 | (ram, 0xda03e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03e0, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x76c0e8 | (ram, 0xda03f8, 8) = copy((const, 0x0, 8)) | (ram, 0xda03f8, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x76c0ec | (ram, 0xda0428, 8) = copy((const, 0x0, 8)) | (ram, 0xda0428, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x76c0f0 | (ram, 0xda0440, 8) = copy((const, 0x0, 8)) | (ram, 0xda0440, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x76c0f4 | (ram, 0xda0470, 8) = copy((const, 0x0, 8)) | (ram, 0xda0470, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x76c0f8 | (ram, 0xda0488, 8) = copy((const, 0x0, 8)) | (ram, 0xda0488, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x76c0fc | (ram, 0xda04b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda04b8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x76c100 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x76c100 | (ram, 0xd9f990, 8) = copy((ram, 0xd9f990, 8)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8) | inferred |
| 102 | 0x76c100 | (ram, 0xd9f9c0, 8) = copy((ram, 0xd9f9c0, 8)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8) | inferred |
| 103 | 0x76c100 | (ram, 0xd9f9d8, 8) = copy((ram, 0xd9f9d8, 8)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8) | inferred |
| 104 | 0x76c100 | (ram, 0xd9fa08, 8) = copy((ram, 0xd9fa08, 8)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8) | inferred |
| 105 | 0x76c100 | (ram, 0xd9fa20, 8) = copy((ram, 0xd9fa20, 8)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8) | inferred |
| 106 | 0x76c100 | (ram, 0xd9fa50, 8) = copy((ram, 0xd9fa50, 8)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8) | inferred |
| 107 | 0x76c100 | (ram, 0xd9fa68, 8) = copy((ram, 0xd9fa68, 8)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8) | inferred |
| 108 | 0x76c100 | (ram, 0xd9fa98, 8) = copy((ram, 0xd9fa98, 8)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8) | inferred |
| 109 | 0x76c100 | (ram, 0xd9fab0, 8) = copy((ram, 0xd9fab0, 8)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8) | inferred |
| 110 | 0x76c100 | (ram, 0xd9fae0, 8) = copy((ram, 0xd9fae0, 8)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8) | inferred |
| 111 | 0x76c100 | (ram, 0xd9faf8, 8) = copy((ram, 0xd9faf8, 8)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8) | inferred |
| 112 | 0x76c100 | (ram, 0xd9fb28, 8) = copy((ram, 0xd9fb28, 8)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8) | inferred |
| 113 | 0x76c100 | (ram, 0xd9fb40, 8) = copy((ram, 0xd9fb40, 8)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8) | inferred |
| 114 | 0x76c100 | (ram, 0xd9fb70, 8) = copy((ram, 0xd9fb70, 8)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8) | inferred |
| 115 | 0x76c100 | (ram, 0xd9fb88, 8) = copy((ram, 0xd9fb88, 8)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8) | inferred |
| 116 | 0x76c100 | (ram, 0xd9fbb8, 8) = copy((ram, 0xd9fbb8, 8)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8) | inferred |
| 117 | 0x76c100 | (ram, 0xd9fbd0, 8) = copy((ram, 0xd9fbd0, 8)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8) | inferred |
| 118 | 0x76c100 | (ram, 0xd9fc00, 8) = copy((ram, 0xd9fc00, 8)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8) | inferred |
| 119 | 0x76c100 | (ram, 0xd9fc18, 8) = copy((ram, 0xd9fc18, 8)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8) | inferred |
| 120 | 0x76c100 | (ram, 0xd9fc48, 8) = copy((ram, 0xd9fc48, 8)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8) | inferred |
| 121 | 0x76c100 | (ram, 0xd9fc60, 8) = copy((ram, 0xd9fc60, 8)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8) | inferred |
| 122 | 0x76c100 | (ram, 0xd9fc90, 8) = copy((ram, 0xd9fc90, 8)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8) | inferred |
| 123 | 0x76c100 | (ram, 0xd9fca8, 8) = copy((ram, 0xd9fca8, 8)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8) | inferred |
| 124 | 0x76c100 | (ram, 0xd9fcd8, 8) = copy((ram, 0xd9fcd8, 8)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8) | inferred |
| 125 | 0x76c100 | (ram, 0xd9fcf0, 8) = copy((ram, 0xd9fcf0, 8)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8) | inferred |
| 126 | 0x76c100 | (ram, 0xd9fd20, 8) = copy((ram, 0xd9fd20, 8)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8) | inferred |
| 127 | 0x76c100 | (ram, 0xd9fd38, 8) = copy((ram, 0xd9fd38, 8)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8) | inferred |
| 128 | 0x76c100 | (ram, 0xd9fd68, 8) = copy((ram, 0xd9fd68, 8)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8) | inferred |
| 129 | 0x76c100 | (ram, 0xd9fd80, 8) = copy((ram, 0xd9fd80, 8)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8) | inferred |
| 130 | 0x76c100 | (ram, 0xd9fdb0, 8) = copy((ram, 0xd9fdb0, 8)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8) | inferred |
| 131 | 0x76c100 | (ram, 0xd9fdc8, 8) = copy((ram, 0xd9fdc8, 8)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8) | inferred |
| 132 | 0x76c100 | (ram, 0xd9fdf8, 8) = copy((ram, 0xd9fdf8, 8)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8) | inferred |
| 133 | 0x76c100 | (ram, 0xd9fe10, 8) = copy((ram, 0xd9fe10, 8)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8) | inferred |
| 134 | 0x76c100 | (ram, 0xd9fe40, 8) = copy((ram, 0xd9fe40, 8)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8) | inferred |
| 135 | 0x76c100 | (ram, 0xd9fe58, 8) = copy((ram, 0xd9fe58, 8)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8) | inferred |
| 136 | 0x76c100 | (ram, 0xd9fe88, 8) = copy((ram, 0xd9fe88, 8)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8) | inferred |
| 137 | 0x76c100 | (ram, 0xd9fea0, 8) = copy((ram, 0xd9fea0, 8)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8) | inferred |
| 138 | 0x76c100 | (ram, 0xd9fed0, 8) = copy((ram, 0xd9fed0, 8)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8) | inferred |
| 139 | 0x76c100 | (ram, 0xd9fee8, 8) = copy((ram, 0xd9fee8, 8)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8) | inferred |
| 140 | 0x76c100 | (ram, 0xd9ff18, 8) = copy((ram, 0xd9ff18, 8)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8) | inferred |
| 141 | 0x76c100 | (ram, 0xd9ff30, 8) = copy((ram, 0xd9ff30, 8)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8) | inferred |
| 142 | 0x76c100 | (ram, 0xd9ff60, 8) = copy((ram, 0xd9ff60, 8)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8) | inferred |
| 143 | 0x76c100 | (ram, 0xd9ff78, 8) = copy((ram, 0xd9ff78, 8)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8) | inferred |
| 144 | 0x76c100 | (ram, 0xd9ffa8, 8) = copy((ram, 0xd9ffa8, 8)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8) | inferred |
| 145 | 0x76c100 | (ram, 0xd9ffc0, 8) = copy((ram, 0xd9ffc0, 8)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8) | inferred |
| 146 | 0x76c100 | (ram, 0xd9fff0, 8) = copy((ram, 0xd9fff0, 8)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8) | inferred |
| 147 | 0x76c100 | (ram, 0xda0008, 8) = copy((ram, 0xda0008, 8)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8) | inferred |
| 148 | 0x76c100 | (ram, 0xda0038, 8) = copy((ram, 0xda0038, 8)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8) | inferred |
| 149 | 0x76c100 | (ram, 0xda0050, 8) = copy((ram, 0xda0050, 8)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8) | inferred |
| 150 | 0x76c100 | (ram, 0xda0080, 8) = copy((ram, 0xda0080, 8)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8) | inferred |
| 151 | 0x76c100 | (ram, 0xda0098, 8) = copy((ram, 0xda0098, 8)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8) | inferred |
| 152 | 0x76c100 | (ram, 0xda00c8, 8) = copy((ram, 0xda00c8, 8)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8) | inferred |
| 153 | 0x76c100 | (ram, 0xda00e0, 8) = copy((ram, 0xda00e0, 8)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8) | inferred |
| 154 | 0x76c100 | (ram, 0xda0110, 8) = copy((ram, 0xda0110, 8)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8) | inferred |
| 155 | 0x76c100 | (ram, 0xda0128, 8) = copy((ram, 0xda0128, 8)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8) | inferred |
| 156 | 0x76c100 | (ram, 0xda0158, 8) = copy((ram, 0xda0158, 8)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8) | inferred |
| 157 | 0x76c100 | (ram, 0xda0170, 8) = copy((ram, 0xda0170, 8)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8) | inferred |
| 158 | 0x76c100 | (ram, 0xda01a0, 8) = copy((ram, 0xda01a0, 8)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8) | inferred |
| 159 | 0x76c100 | (ram, 0xda01b8, 8) = copy((ram, 0xda01b8, 8)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8) | inferred |
| 160 | 0x76c100 | (ram, 0xda01e8, 8) = copy((ram, 0xda01e8, 8)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8) | inferred |
| 161 | 0x76c100 | (ram, 0xda0200, 8) = copy((ram, 0xda0200, 8)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8) | inferred |
| 162 | 0x76c100 | (ram, 0xda0230, 8) = copy((ram, 0xda0230, 8)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8) | inferred |
| 163 | 0x76c100 | (ram, 0xda0248, 8) = copy((ram, 0xda0248, 8)) | (ram, 0xda0248, 8) | (ram, 0xda0248, 8) | inferred |
| 164 | 0x76c100 | (ram, 0xda0278, 8) = copy((ram, 0xda0278, 8)) | (ram, 0xda0278, 8) | (ram, 0xda0278, 8) | inferred |
| 165 | 0x76c100 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 166 | 0x76c100 | (ram, 0xda02c0, 8) = copy((ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8) | inferred |
| 167 | 0x76c100 | (ram, 0xda02d8, 8) = copy((ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8) | inferred |
| 168 | 0x76c100 | (ram, 0xda0308, 8) = copy((ram, 0xda0308, 8)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8) | inferred |
| 169 | 0x76c100 | (ram, 0xda0320, 8) = copy((ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8) | inferred |
| 170 | 0x76c100 | (ram, 0xda0350, 8) = copy((ram, 0xda0350, 8)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8) | inferred |
| 171 | 0x76c100 | (ram, 0xda0368, 8) = copy((ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8) | inferred |
| 172 | 0x76c100 | (ram, 0xda0398, 8) = copy((ram, 0xda0398, 8)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8) | inferred |
| 173 | 0x76c100 | (ram, 0xda03b0, 8) = copy((ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8) | inferred |
| 174 | 0x76c100 | (ram, 0xda03e0, 8) = copy((ram, 0xda03e0, 8)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8) | inferred |
| 175 | 0x76c100 | (ram, 0xda03f8, 8) = copy((ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8) | inferred |
| 176 | 0x76c100 | (ram, 0xda0428, 8) = copy((ram, 0xda0428, 8)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8) | inferred |
| 177 | 0x76c100 | (ram, 0xda0440, 8) = copy((ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8) | inferred |
| 178 | 0x76c100 | (ram, 0xda0470, 8) = copy((ram, 0xda0470, 8)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8) | inferred |
| 179 | 0x76c100 | (ram, 0xda0488, 8) = copy((ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8) | inferred |
| 180 | 0x76c100 | (ram, 0xda04b8, 8) = copy((ram, 0xda04b8, 8)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76bfa4\n0x76bfd0"]
    BB1["Block 1\n0x76bfd4\n0x76bff0"]
    BB2["Block 2\n0x76bff4\n0x76c034"]
    BB3["Block 3\n0x76c038\n0x76c054"]
    BB4["Block 4\n0x76c058\n0x76c100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76bfa4 | 0x76bfd0 | 0 | 2 |
| 1 | 0x76bfd4 | 0x76bff0 | 1 | 1 |
| 2 | 0x76bff4 | 0x76c034 | 2 | 2 |
| 3 | 0x76c038 | 0x76c054 | 1 | 1 |
| 4 | 0x76c058 | 0x76c100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76bfa4\n0x76bfd3"]
    BB1["Block 1\n0x76bfd4\n0x76bff3"]
    BB2["Block 2\n0x76bff4\n0x76c037"]
    BB3["Block 3\n0x76c038\n0x76c057"]
    BB4["Block 4\n0x76c058\n0x76c103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76bfa4 | 0x76bfd3 | 12 |
| 1 | 0x76bfd4 | 0x76bff3 | 8 |
| 2 | 0x76bff4 | 0x76c037 | 17 |
| 3 | 0x76c038 | 0x76c057 | 8 |
| 4 | 0x76c058 | 0x76c103 | 43 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMessages["ClearMessages"]
    ClearMessages_caller["ClearMessages"]
    ClearMessages_caller --> ClearMessages
    ClearAllMessagesDisplayedByGame_caller["ClearAllMessagesDisplayedByGame"]
    ClearAllMessagesDisplayedByGame_caller --> ClearMessages
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearMessages` | `CMessages` | `0x319340` |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x76cf50` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da50` | — | — | DATA | No | Yes |
| `0x31934c` | CMessages::ClearMessages | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884740` | — | — | INDIRECTION | No | Yes |
| `0x902088` | — | — | DATA | No | Yes |
| `0x76cf60` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CMessages::ClearMessages | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

