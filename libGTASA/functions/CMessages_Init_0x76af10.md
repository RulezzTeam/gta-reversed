# Function: `Init`

> **Qualified Name:** `CMessages::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76af10` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x76af10` .. `0x76b09b` |

## Function Metadata

**Comment:**

messages.cpp:59
DWARF DIE: 10ad92a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76af10
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* messages.cpp:59
   DWARF DIE: 10ad92a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::Init(void)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: Int16 Counter2@[???] */
  bVar3 = SkipBriefsClear;
  BIGMessages[0][0].pMessage = (GxtChar *)0x0;
  BIGMessages[0][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][1].pMessage = (GxtChar *)0x0;
  BIGMessages[0][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][2].pMessage = (GxtChar *)0x0;
  BIGMessages[0][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[0][3].pMessage = (GxtChar *)0x0;
  BIGMessages[0][3].pShortMessage = (GxtChar *)0x0;
  BIGMessages[1][0].pMessage = (GxtChar *)0x0;
  BIGMessages[1][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[1][1].pMessage = (GxtChar *)0x0;
  BIGMessages[1][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[1][2].pMessage = (GxtChar *)0x0;
  BIGMessages[1][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[1][3].pMessage = (GxtChar *)0x0;
  BIGMessages[1][3].pShortMessage = (GxtChar *)0x0;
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
  BIGMessages[4][0].pMessage = (GxtChar *)0x0;
  BIGMessages[4][0].pShortMessage = (GxtChar *)0x0;
  BIGMessages[4][1].pMessage = (GxtChar *)0x0;
  BIGMessages[4][1].pShortMessage = (GxtChar *)0x0;
  BIGMessages[4][2].pMessage = (GxtChar *)0x0;
  BIGMessages[4][2].pShortMessage = (GxtChar *)0x0;
  BIGMessages[4][3].pMessage = (GxtChar *)0x0;
  BIGMessages[4][3].pShortMessage = (GxtChar *)0x0;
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
  lVar4 = 0;
  do {
                    /* Begin: inline void ClearPreviousBriefArray(void)
                       Unresolved local var: Int16 C@[???] */
    if (!bVar3) {
      PreviousBriefs[0].TextLabel[lVar4] = '\0';
    }
    lVar2 = lVar4 + 0x30;
    pcVar1 = PreviousBriefs[0].TextLabel + lVar4 + 8;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    pcVar1 = PreviousBriefs[0].TextLabel + lVar4 + 0x28;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    lVar4 = lVar2;
  } while (lVar2 != 0x3c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76af10` | **COPY** | `(unique, 0x100000f1, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |
| 1 | `0x76af20` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x76af24` | **COPY** | `(ram, 0xd9f990, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x76af28` | **COPY** | `(ram, 0xd9f9c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x76af2c` | **COPY** | `(ram, 0xd9f9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x76af30` | **COPY** | `(ram, 0xd9fa08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x76af34` | **COPY** | `(ram, 0xd9fa20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x76af38` | **COPY** | `(ram, 0xd9fa50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x76af3c` | **COPY** | `(ram, 0xd9fa68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x76af40` | **COPY** | `(ram, 0xd9fa98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x76af44` | **COPY** | `(ram, 0xd9fab0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x76af48` | **COPY** | `(ram, 0xd9fae0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x76af4c` | **COPY** | `(ram, 0xd9faf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x76af50` | **COPY** | `(ram, 0xd9fb28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x76af54` | **COPY** | `(ram, 0xd9fb40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x76af58` | **COPY** | `(ram, 0xd9fb70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x76af5c` | **COPY** | `(ram, 0xd9fb88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x76af60` | **COPY** | `(ram, 0xd9fbb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x76af64` | **COPY** | `(ram, 0xd9fbd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x76af68` | **COPY** | `(ram, 0xd9fc00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x76af6c` | **COPY** | `(ram, 0xd9fc18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x76af70` | **COPY** | `(ram, 0xd9fc48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x76af74` | **COPY** | `(ram, 0xd9fc60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x76af78` | **COPY** | `(ram, 0xd9fc90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x76af7c` | **COPY** | `(ram, 0xd9fca8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x76af80` | **COPY** | `(ram, 0xd9fcd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x76af84` | **COPY** | `(ram, 0xd9fcf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x76af88` | **COPY** | `(ram, 0xd9fd20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x76af8c` | **COPY** | `(ram, 0xd9fd38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x76af90` | **COPY** | `(ram, 0xd9fd68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x76af94` | **COPY** | `(ram, 0xd9fd80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x76af98` | **COPY** | `(ram, 0xd9fdb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x76af9c` | **COPY** | `(ram, 0xd9fdc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x76afa0` | **COPY** | `(ram, 0xd9fdf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x76afa4` | **COPY** | `(ram, 0xd9fe10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x76afa8` | **COPY** | `(ram, 0xd9fe40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x76afac` | **COPY** | `(ram, 0xd9fe58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x76afb0` | **COPY** | `(ram, 0xd9fe88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x76afb4` | **COPY** | `(ram, 0xd9fea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x76afb8` | **COPY** | `(ram, 0xd9fed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x76afbc` | **COPY** | `(ram, 0xd9fee8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x76afc0` | **COPY** | `(ram, 0xd9ff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x76afc4` | **COPY** | `(ram, 0xd9ff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x76afc8` | **COPY** | `(ram, 0xd9ff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x76afcc` | **COPY** | `(ram, 0xd9ff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x76afd0` | **COPY** | `(ram, 0xd9ffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x76afd4` | **COPY** | `(ram, 0xd9ffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x76afd8` | **COPY** | `(ram, 0xd9fff0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x76afdc` | **COPY** | `(ram, 0xda0008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x76afe0` | **COPY** | `(ram, 0xda0038, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x76afe4` | **COPY** | `(ram, 0xda0050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x76afe8` | **COPY** | `(ram, 0xda0080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x76afec` | **COPY** | `(ram, 0xda0098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x76aff0` | **COPY** | `(ram, 0xda00c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x76aff4` | **COPY** | `(ram, 0xda00e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x76aff8` | **COPY** | `(ram, 0xda0110, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x76affc` | **COPY** | `(ram, 0xda0128, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x76b000` | **COPY** | `(ram, 0xda0158, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x76b004` | **COPY** | `(ram, 0xda0170, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x76b008` | **COPY** | `(ram, 0xda01a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x76b00c` | **COPY** | `(ram, 0xda01b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x76b010` | **COPY** | `(ram, 0xda01e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x76b014` | **COPY** | `(ram, 0xda0200, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x76b018` | **COPY** | `(ram, 0xda0230, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x76b01c` | **COPY** | `(ram, 0xda0248, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x76b020` | **COPY** | `(ram, 0xda0278, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x76b02c` | **COPY** | `(ram, 0xda0290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x76b030` | **COPY** | `(ram, 0xda02c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x76b034` | **COPY** | `(ram, 0xda02d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x76b038` | **COPY** | `(ram, 0xda0308, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x76b03c` | **COPY** | `(ram, 0xda0320, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x76b040` | **COPY** | `(ram, 0xda0350, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x76b044` | **COPY** | `(ram, 0xda0368, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x76b048` | **COPY** | `(ram, 0xda0398, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x76b04c` | **COPY** | `(ram, 0xda03b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x76b050` | **COPY** | `(ram, 0xda03e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x76b054` | **COPY** | `(ram, 0xda03f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x76b058` | **COPY** | `(ram, 0xda0428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x76b05c` | **COPY** | `(ram, 0xda0440, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x76b060` | **COPY** | `(ram, 0xda0470, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x76b064` | **COPY** | `(ram, 0xda0488, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x76b068` | **COPY** | `(ram, 0xda04b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x76b074` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x76b078` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(unique, 0x100000f1, 1)` | Boolean NOT (logical negation) |
| 84 | `0x76b078` | **CBRANCH** | `` | `(ram, 0x76b080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x76b078` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8), (ram, 0xd9f990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8), (ram, 0xda0008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8), (ram, 0xda0038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8), (ram, 0xda0050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8), (ram, 0xda0080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8), (ram, 0xda0098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8), (ram, 0xda00c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8), (ram, 0xda00e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8), (ram, 0xda0110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8), (ram, 0xda0128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8), (ram, 0xda0158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8), (ram, 0xda0170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8), (ram, 0xda01a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8), (ram, 0xda01b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8), (ram, 0xda01e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8), (ram, 0xda0200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8), (ram, 0xda0230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8), (ram, 0xda0248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8), (ram, 0xda0278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8), (ram, 0xda0308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8), (ram, 0xda0350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8), (ram, 0xda0398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8), (ram, 0xda03e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8), (ram, 0xda0428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8), (ram, 0xda0470, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76b078` | **MULTIEQUAL** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8), (ram, 0xda04b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x76b07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76b07c` | **INDIRECT** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x76b07c` | **INDIRECT** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x76b07c` | **INDIRECT** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76b07c` | **INDIRECT** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76b07c` | **INDIRECT** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76b07c` | **INDIRECT** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76b07c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76b07c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76b07c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76b07c` | **INDIRECT** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76b07c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x76b07c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x76b07c` | **INDIRECT** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x76b07c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x76b07c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x76b07c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8), (ram, 0xd9f990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8), (ram, 0xda0008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8), (ram, 0xda0038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8), (ram, 0xda0050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8), (ram, 0xda0080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8), (ram, 0xda0098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8), (ram, 0xda00c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8), (ram, 0xda00e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8), (ram, 0xda0110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8), (ram, 0xda0128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8), (ram, 0xda0158, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8), (ram, 0xda0170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8), (ram, 0xda01a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8), (ram, 0xda01b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8), (ram, 0xda01e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8), (ram, 0xda0200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8), (ram, 0xda0230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8), (ram, 0xda0248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8), (ram, 0xda0278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8), (ram, 0xda0308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8), (ram, 0xda0350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8), (ram, 0xda0398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8), (ram, 0xda03e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8), (ram, 0xda0428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8), (ram, 0xda0470, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x76b080` | **MULTIEQUAL** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8), (ram, 0xda04b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x76b084` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 334 | `0x76b088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1)` | Store value to memory address |
| 336 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76b08c` | **INDIRECT** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76b08c` | **INDIRECT** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76b08c` | **INDIRECT** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x76b08c` | **INDIRECT** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x76b08c` | **INDIRECT** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x76b08c` | **INDIRECT** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x76b08c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x76b08c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x76b08c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x76b08c` | **INDIRECT** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x76b08c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x76b08c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76b08c` | **INDIRECT** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76b08c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x76b08c` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 419 | `0x76b08c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x76b08c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x76b08c` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x76b08c` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x76b08c` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x76b08c` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x76b08c` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x76b08c` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x76b08c` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x76b08c` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1)` | Store value to memory address |
| 430 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 432 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 433 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1)` | Store value to memory address |
| 434 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 435 | `0x76b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 436 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 437 | `0x76b090` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76b090` | **INDIRECT** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76b090` | **INDIRECT** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76b090` | **INDIRECT** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x76b090` | **INDIRECT** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x76b090` | **INDIRECT** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x76b090` | **INDIRECT** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x76b090` | **INDIRECT** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x76b090` | **INDIRECT** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x76b090` | **INDIRECT** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x76b090` | **INDIRECT** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x76b090` | **INDIRECT** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x76b090` | **INDIRECT** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x76b090` | **INDIRECT** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x76b090` | **INDIRECT** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x76b090` | **INDIRECT** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x76b090` | **INDIRECT** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x76b090` | **INDIRECT** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x76b090` | **INDIRECT** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x76b090` | **INDIRECT** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x76b090` | **INDIRECT** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x76b090` | **INDIRECT** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x76b090` | **INDIRECT** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x76b090` | **INDIRECT** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x76b090` | **INDIRECT** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x76b090` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x76b090` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x76b090` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x76b090` | **INDIRECT** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x76b090` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x76b090` | **INDIRECT** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x76b090` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x76b090` | **INDIRECT** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x76b090` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x76b090` | **INDIRECT** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x76b090` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x76b090` | **INDIRECT** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x76b090` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x76b090` | **INDIRECT** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x76b090` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x76b090` | **INDIRECT** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x76b090` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x76b090` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 520 | `0x76b090` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x76b090` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000049, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x76b090` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x76b090` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x76b090` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x76b090` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x76b090` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x76b090` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x76b090` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x76b090` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 531 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 532 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 533 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 534 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 535 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 536 | `0x76b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 537 | `0x76b094` | **CBRANCH** | `` | `(ram, 0x76b078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 538 | `0x76b094` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 539 | `0x76b098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 540 | `0x76b098` | **COPY** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |
| 541 | `0x76b098` | **COPY** | `(ram, 0xd9f990, 8)` | `(ram, 0xd9f990, 8)` | Direct copy/assignment of a value |
| 542 | `0x76b098` | **COPY** | `(ram, 0xd9f9c0, 8)` | `(ram, 0xd9f9c0, 8)` | Direct copy/assignment of a value |
| 543 | `0x76b098` | **COPY** | `(ram, 0xd9f9d8, 8)` | `(ram, 0xd9f9d8, 8)` | Direct copy/assignment of a value |
| 544 | `0x76b098` | **COPY** | `(ram, 0xd9fa08, 8)` | `(ram, 0xd9fa08, 8)` | Direct copy/assignment of a value |
| 545 | `0x76b098` | **COPY** | `(ram, 0xd9fa20, 8)` | `(ram, 0xd9fa20, 8)` | Direct copy/assignment of a value |
| 546 | `0x76b098` | **COPY** | `(ram, 0xd9fa50, 8)` | `(ram, 0xd9fa50, 8)` | Direct copy/assignment of a value |
| 547 | `0x76b098` | **COPY** | `(ram, 0xd9fa68, 8)` | `(ram, 0xd9fa68, 8)` | Direct copy/assignment of a value |
| 548 | `0x76b098` | **COPY** | `(ram, 0xd9fa98, 8)` | `(ram, 0xd9fa98, 8)` | Direct copy/assignment of a value |
| 549 | `0x76b098` | **COPY** | `(ram, 0xd9fab0, 8)` | `(ram, 0xd9fab0, 8)` | Direct copy/assignment of a value |
| 550 | `0x76b098` | **COPY** | `(ram, 0xd9fae0, 8)` | `(ram, 0xd9fae0, 8)` | Direct copy/assignment of a value |
| 551 | `0x76b098` | **COPY** | `(ram, 0xd9faf8, 8)` | `(ram, 0xd9faf8, 8)` | Direct copy/assignment of a value |
| 552 | `0x76b098` | **COPY** | `(ram, 0xd9fb28, 8)` | `(ram, 0xd9fb28, 8)` | Direct copy/assignment of a value |
| 553 | `0x76b098` | **COPY** | `(ram, 0xd9fb40, 8)` | `(ram, 0xd9fb40, 8)` | Direct copy/assignment of a value |
| 554 | `0x76b098` | **COPY** | `(ram, 0xd9fb70, 8)` | `(ram, 0xd9fb70, 8)` | Direct copy/assignment of a value |
| 555 | `0x76b098` | **COPY** | `(ram, 0xd9fb88, 8)` | `(ram, 0xd9fb88, 8)` | Direct copy/assignment of a value |
| 556 | `0x76b098` | **COPY** | `(ram, 0xd9fbb8, 8)` | `(ram, 0xd9fbb8, 8)` | Direct copy/assignment of a value |
| 557 | `0x76b098` | **COPY** | `(ram, 0xd9fbd0, 8)` | `(ram, 0xd9fbd0, 8)` | Direct copy/assignment of a value |
| 558 | `0x76b098` | **COPY** | `(ram, 0xd9fc00, 8)` | `(ram, 0xd9fc00, 8)` | Direct copy/assignment of a value |
| 559 | `0x76b098` | **COPY** | `(ram, 0xd9fc18, 8)` | `(ram, 0xd9fc18, 8)` | Direct copy/assignment of a value |
| 560 | `0x76b098` | **COPY** | `(ram, 0xd9fc48, 8)` | `(ram, 0xd9fc48, 8)` | Direct copy/assignment of a value |
| 561 | `0x76b098` | **COPY** | `(ram, 0xd9fc60, 8)` | `(ram, 0xd9fc60, 8)` | Direct copy/assignment of a value |
| 562 | `0x76b098` | **COPY** | `(ram, 0xd9fc90, 8)` | `(ram, 0xd9fc90, 8)` | Direct copy/assignment of a value |
| 563 | `0x76b098` | **COPY** | `(ram, 0xd9fca8, 8)` | `(ram, 0xd9fca8, 8)` | Direct copy/assignment of a value |
| 564 | `0x76b098` | **COPY** | `(ram, 0xd9fcd8, 8)` | `(ram, 0xd9fcd8, 8)` | Direct copy/assignment of a value |
| 565 | `0x76b098` | **COPY** | `(ram, 0xd9fcf0, 8)` | `(ram, 0xd9fcf0, 8)` | Direct copy/assignment of a value |
| 566 | `0x76b098` | **COPY** | `(ram, 0xd9fd20, 8)` | `(ram, 0xd9fd20, 8)` | Direct copy/assignment of a value |
| 567 | `0x76b098` | **COPY** | `(ram, 0xd9fd38, 8)` | `(ram, 0xd9fd38, 8)` | Direct copy/assignment of a value |
| 568 | `0x76b098` | **COPY** | `(ram, 0xd9fd68, 8)` | `(ram, 0xd9fd68, 8)` | Direct copy/assignment of a value |
| 569 | `0x76b098` | **COPY** | `(ram, 0xd9fd80, 8)` | `(ram, 0xd9fd80, 8)` | Direct copy/assignment of a value |
| 570 | `0x76b098` | **COPY** | `(ram, 0xd9fdb0, 8)` | `(ram, 0xd9fdb0, 8)` | Direct copy/assignment of a value |
| 571 | `0x76b098` | **COPY** | `(ram, 0xd9fdc8, 8)` | `(ram, 0xd9fdc8, 8)` | Direct copy/assignment of a value |
| 572 | `0x76b098` | **COPY** | `(ram, 0xd9fdf8, 8)` | `(ram, 0xd9fdf8, 8)` | Direct copy/assignment of a value |
| 573 | `0x76b098` | **COPY** | `(ram, 0xd9fe10, 8)` | `(ram, 0xd9fe10, 8)` | Direct copy/assignment of a value |
| 574 | `0x76b098` | **COPY** | `(ram, 0xd9fe40, 8)` | `(ram, 0xd9fe40, 8)` | Direct copy/assignment of a value |
| 575 | `0x76b098` | **COPY** | `(ram, 0xd9fe58, 8)` | `(ram, 0xd9fe58, 8)` | Direct copy/assignment of a value |
| 576 | `0x76b098` | **COPY** | `(ram, 0xd9fe88, 8)` | `(ram, 0xd9fe88, 8)` | Direct copy/assignment of a value |
| 577 | `0x76b098` | **COPY** | `(ram, 0xd9fea0, 8)` | `(ram, 0xd9fea0, 8)` | Direct copy/assignment of a value |
| 578 | `0x76b098` | **COPY** | `(ram, 0xd9fed0, 8)` | `(ram, 0xd9fed0, 8)` | Direct copy/assignment of a value |
| 579 | `0x76b098` | **COPY** | `(ram, 0xd9fee8, 8)` | `(ram, 0xd9fee8, 8)` | Direct copy/assignment of a value |
| 580 | `0x76b098` | **COPY** | `(ram, 0xd9ff18, 8)` | `(ram, 0xd9ff18, 8)` | Direct copy/assignment of a value |
| 581 | `0x76b098` | **COPY** | `(ram, 0xd9ff30, 8)` | `(ram, 0xd9ff30, 8)` | Direct copy/assignment of a value |
| 582 | `0x76b098` | **COPY** | `(ram, 0xd9ff60, 8)` | `(ram, 0xd9ff60, 8)` | Direct copy/assignment of a value |
| 583 | `0x76b098` | **COPY** | `(ram, 0xd9ff78, 8)` | `(ram, 0xd9ff78, 8)` | Direct copy/assignment of a value |
| 584 | `0x76b098` | **COPY** | `(ram, 0xd9ffa8, 8)` | `(ram, 0xd9ffa8, 8)` | Direct copy/assignment of a value |
| 585 | `0x76b098` | **COPY** | `(ram, 0xd9ffc0, 8)` | `(ram, 0xd9ffc0, 8)` | Direct copy/assignment of a value |
| 586 | `0x76b098` | **COPY** | `(ram, 0xd9fff0, 8)` | `(ram, 0xd9fff0, 8)` | Direct copy/assignment of a value |
| 587 | `0x76b098` | **COPY** | `(ram, 0xda0008, 8)` | `(ram, 0xda0008, 8)` | Direct copy/assignment of a value |
| 588 | `0x76b098` | **COPY** | `(ram, 0xda0038, 8)` | `(ram, 0xda0038, 8)` | Direct copy/assignment of a value |
| 589 | `0x76b098` | **COPY** | `(ram, 0xda0050, 8)` | `(ram, 0xda0050, 8)` | Direct copy/assignment of a value |
| 590 | `0x76b098` | **COPY** | `(ram, 0xda0080, 8)` | `(ram, 0xda0080, 8)` | Direct copy/assignment of a value |
| 591 | `0x76b098` | **COPY** | `(ram, 0xda0098, 8)` | `(ram, 0xda0098, 8)` | Direct copy/assignment of a value |
| 592 | `0x76b098` | **COPY** | `(ram, 0xda00c8, 8)` | `(ram, 0xda00c8, 8)` | Direct copy/assignment of a value |
| 593 | `0x76b098` | **COPY** | `(ram, 0xda00e0, 8)` | `(ram, 0xda00e0, 8)` | Direct copy/assignment of a value |
| 594 | `0x76b098` | **COPY** | `(ram, 0xda0110, 8)` | `(ram, 0xda0110, 8)` | Direct copy/assignment of a value |
| 595 | `0x76b098` | **COPY** | `(ram, 0xda0128, 8)` | `(ram, 0xda0128, 8)` | Direct copy/assignment of a value |
| 596 | `0x76b098` | **COPY** | `(ram, 0xda0158, 8)` | `(ram, 0xda0158, 8)` | Direct copy/assignment of a value |
| 597 | `0x76b098` | **COPY** | `(ram, 0xda0170, 8)` | `(ram, 0xda0170, 8)` | Direct copy/assignment of a value |
| 598 | `0x76b098` | **COPY** | `(ram, 0xda01a0, 8)` | `(ram, 0xda01a0, 8)` | Direct copy/assignment of a value |
| 599 | `0x76b098` | **COPY** | `(ram, 0xda01b8, 8)` | `(ram, 0xda01b8, 8)` | Direct copy/assignment of a value |
| 600 | `0x76b098` | **COPY** | `(ram, 0xda01e8, 8)` | `(ram, 0xda01e8, 8)` | Direct copy/assignment of a value |
| 601 | `0x76b098` | **COPY** | `(ram, 0xda0200, 8)` | `(ram, 0xda0200, 8)` | Direct copy/assignment of a value |
| 602 | `0x76b098` | **COPY** | `(ram, 0xda0230, 8)` | `(ram, 0xda0230, 8)` | Direct copy/assignment of a value |
| 603 | `0x76b098` | **COPY** | `(ram, 0xda0248, 8)` | `(ram, 0xda0248, 8)` | Direct copy/assignment of a value |
| 604 | `0x76b098` | **COPY** | `(ram, 0xda0278, 8)` | `(ram, 0xda0278, 8)` | Direct copy/assignment of a value |
| 605 | `0x76b098` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 606 | `0x76b098` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 607 | `0x76b098` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 608 | `0x76b098` | **COPY** | `(ram, 0xda0308, 8)` | `(ram, 0xda0308, 8)` | Direct copy/assignment of a value |
| 609 | `0x76b098` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 610 | `0x76b098` | **COPY** | `(ram, 0xda0350, 8)` | `(ram, 0xda0350, 8)` | Direct copy/assignment of a value |
| 611 | `0x76b098` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 612 | `0x76b098` | **COPY** | `(ram, 0xda0398, 8)` | `(ram, 0xda0398, 8)` | Direct copy/assignment of a value |
| 613 | `0x76b098` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 614 | `0x76b098` | **COPY** | `(ram, 0xda03e0, 8)` | `(ram, 0xda03e0, 8)` | Direct copy/assignment of a value |
| 615 | `0x76b098` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 616 | `0x76b098` | **COPY** | `(ram, 0xda0428, 8)` | `(ram, 0xda0428, 8)` | Direct copy/assignment of a value |
| 617 | `0x76b098` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 618 | `0x76b098` | **COPY** | `(ram, 0xda0470, 8)` | `(ram, 0xda0470, 8)` | Direct copy/assignment of a value |
| 619 | `0x76b098` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |
| 620 | `0x76b098` | **COPY** | `(ram, 0xda04b8, 8)` | `(ram, 0xda04b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 829 | 839 | 10 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 831 | 854 | 23 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 275 | 864 | 589 |
| bVar3 | (unique, 0x100000f1, 1) | ? | — | 256 | 862 | 606 |
| lVar4 | (unique, 0x100000f2, 8) | ? | — | 328 | 863 | 535 |
| lVar4 | (unique, 0x100000fa, 8) | ? | — | 328 | 864 | 536 |
| lVar4 | (register, 0x4040, 8) | ? | — | 275 | 827 | 552 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x76b078 | PTRADD@0x76b07c, INT_ADD@0x76b084, INT_ADD@0x76b08c, INT_ADD@0x76b090 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 1248 | Edges: 1247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76af10 | — |
| block_1 | BlockNode | B1 | 0x76b078 | — |
| block_2 | BlockNode | B2 | 0x76b07c | — |
| block_3 | BlockNode | B3 | 0x76b080 | — |
| block_4 | BlockNode | B4 | 0x76b098 | — |
| stmt_0 | StmtNode | assignment | 0x76af10 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f1, 1) (ram, 0xd9b316, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76af20 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76af24 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f990, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76af28 | 3 |
| expr_7 | ExprNode | (ram, 0xd9f9c0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76af2c | 4 |
| expr_9 | ExprNode | (ram, 0xd9f9d8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76af30 | 5 |
| expr_11 | ExprNode | (ram, 0xd9fa08, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76af34 | 6 |
| expr_13 | ExprNode | (ram, 0xd9fa20, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76af38 | 7 |
| expr_15 | ExprNode | (ram, 0xd9fa50, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76af3c | 8 |
| expr_17 | ExprNode | (ram, 0xd9fa68, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76af40 | 9 |
| expr_19 | ExprNode | (ram, 0xd9fa98, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76af44 | 10 |
| expr_21 | ExprNode | (ram, 0xd9fab0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76af48 | 11 |
| expr_23 | ExprNode | (ram, 0xd9fae0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76af4c | 12 |
| expr_25 | ExprNode | (ram, 0xd9faf8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76af50 | 13 |
| expr_27 | ExprNode | (ram, 0xd9fb28, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76af54 | 14 |
| expr_29 | ExprNode | (ram, 0xd9fb40, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76af58 | 15 |
| expr_31 | ExprNode | (ram, 0xd9fb70, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76af5c | 16 |
| expr_33 | ExprNode | (ram, 0xd9fb88, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76af60 | 17 |
| expr_35 | ExprNode | (ram, 0xd9fbb8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76af64 | 18 |
| expr_37 | ExprNode | (ram, 0xd9fbd0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76af68 | 19 |
| expr_39 | ExprNode | (ram, 0xd9fc00, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76af6c | 20 |
| expr_41 | ExprNode | (ram, 0xd9fc18, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76af70 | 21 |
| expr_43 | ExprNode | (ram, 0xd9fc48, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76af74 | 22 |
| expr_45 | ExprNode | (ram, 0xd9fc60, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76af78 | 23 |
| expr_47 | ExprNode | (ram, 0xd9fc90, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76af7c | 24 |
| expr_49 | ExprNode | (ram, 0xd9fca8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76af80 | 25 |
| expr_51 | ExprNode | (ram, 0xd9fcd8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76af84 | 26 |
| expr_53 | ExprNode | (ram, 0xd9fcf0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76af88 | 27 |
| expr_55 | ExprNode | (ram, 0xd9fd20, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76af8c | 28 |
| expr_57 | ExprNode | (ram, 0xd9fd38, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76af90 | 29 |
| expr_59 | ExprNode | (ram, 0xd9fd68, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76af94 | 30 |
| expr_61 | ExprNode | (ram, 0xd9fd80, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76af98 | 31 |
| expr_63 | ExprNode | (ram, 0xd9fdb0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76af9c | 32 |
| expr_65 | ExprNode | (ram, 0xd9fdc8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76afa0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9fdf8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76afa4 | 34 |
| expr_69 | ExprNode | (ram, 0xd9fe10, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76afa8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9fe40, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76afac | 36 |
| expr_73 | ExprNode | (ram, 0xd9fe58, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76afb0 | 37 |
| expr_75 | ExprNode | (ram, 0xd9fe88, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76afb4 | 38 |
| expr_77 | ExprNode | (ram, 0xd9fea0, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76afb8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9fed0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76afbc | 40 |
| expr_81 | ExprNode | (ram, 0xd9fee8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76afc0 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ff18, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76afc4 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ff30, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76afc8 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ff60, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76afcc | 44 |
| expr_89 | ExprNode | (ram, 0xd9ff78, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76afd0 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ffa8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76afd4 | 46 |
| expr_93 | ExprNode | (ram, 0xd9ffc0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76afd8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9fff0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76afdc | 48 |
| expr_97 | ExprNode | (ram, 0xda0008, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76afe0 | 49 |
| expr_99 | ExprNode | (ram, 0xda0038, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76afe4 | 50 |
| expr_101 | ExprNode | (ram, 0xda0050, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76afe8 | 51 |
| expr_103 | ExprNode | (ram, 0xda0080, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76afec | 52 |
| expr_105 | ExprNode | (ram, 0xda0098, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76aff0 | 53 |
| expr_107 | ExprNode | (ram, 0xda00c8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76aff4 | 54 |
| expr_109 | ExprNode | (ram, 0xda00e0, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76aff8 | 55 |
| expr_111 | ExprNode | (ram, 0xda0110, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76affc | 56 |
| expr_113 | ExprNode | (ram, 0xda0128, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b000 | 57 |
| expr_115 | ExprNode | (ram, 0xda0158, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76b004 | 58 |
| expr_117 | ExprNode | (ram, 0xda0170, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b008 | 59 |
| expr_119 | ExprNode | (ram, 0xda01a0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76b00c | 60 |
| expr_121 | ExprNode | (ram, 0xda01b8, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b010 | 61 |
| expr_123 | ExprNode | (ram, 0xda01e8, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b014 | 62 |
| expr_125 | ExprNode | (ram, 0xda0200, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76b018 | 63 |
| expr_127 | ExprNode | (ram, 0xda0230, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b01c | 64 |
| expr_129 | ExprNode | (ram, 0xda0248, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76b020 | 65 |
| expr_131 | ExprNode | (ram, 0xda0278, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76b02c | 66 |
| expr_133 | ExprNode | (ram, 0xda0290, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76b030 | 67 |
| expr_135 | ExprNode | (ram, 0xda02c0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76b034 | 68 |
| expr_137 | ExprNode | (ram, 0xda02d8, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76b038 | 69 |
| expr_139 | ExprNode | (ram, 0xda0308, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b03c | 70 |
| expr_141 | ExprNode | (ram, 0xda0320, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76b040 | 71 |
| expr_143 | ExprNode | (ram, 0xda0350, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76b044 | 72 |
| expr_145 | ExprNode | (ram, 0xda0368, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76b048 | 73 |
| expr_147 | ExprNode | (ram, 0xda0398, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76b04c | 74 |
| expr_149 | ExprNode | (ram, 0xda03b0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76b050 | 75 |
| expr_151 | ExprNode | (ram, 0xda03e0, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76b054 | 76 |
| expr_153 | ExprNode | (ram, 0xda03f8, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b058 | 77 |
| expr_155 | ExprNode | (ram, 0xda0428, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b05c | 78 |
| expr_157 | ExprNode | (ram, 0xda0440, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76b060 | 79 |
| expr_159 | ExprNode | (ram, 0xda0470, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76b064 | 80 |
| expr_161 | ExprNode | (ram, 0xda0488, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76b068 | 81 |
| expr_163 | ExprNode | (ram, 0xda04b8, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76b074 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76b078 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x76b078 | 84 |
| expr_169 | ExprNode | None (ram, 0x76b080, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x76b078 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x76b078 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x76b078 | 87 |
| expr_175 | ExprNode | (ram, 0xd9f990, 8) (ram, 0xd9f990, 8), (ram, 0xd9f990, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76b078 | 88 |
| expr_177 | ExprNode | (ram, 0xd9f9c0, 8) (ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x76b078 | 89 |
| expr_179 | ExprNode | (ram, 0xd9f9d8, 8) (ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76b078 | 90 |
| expr_181 | ExprNode | (ram, 0xd9fa08, 8) (ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76b078 | 91 |
| expr_183 | ExprNode | (ram, 0xd9fa20, 8) (ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b078 | 92 |
| expr_185 | ExprNode | (ram, 0xd9fa50, 8) (ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76b078 | 93 |
| expr_187 | ExprNode | (ram, 0xd9fa68, 8) (ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b078 | 94 |
| expr_189 | ExprNode | (ram, 0xd9fa98, 8) (ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b078 | 95 |
| expr_191 | ExprNode | (ram, 0xd9fab0, 8) (ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76b078 | 96 |
| expr_193 | ExprNode | (ram, 0xd9fae0, 8) (ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b078 | 97 |
| expr_195 | ExprNode | (ram, 0xd9faf8, 8) (ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x76b078 | 98 |
| expr_197 | ExprNode | (ram, 0xd9fb28, 8) (ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76b078 | 99 |
| expr_199 | ExprNode | (ram, 0xd9fb40, 8) (ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x76b078 | 100 |
| expr_201 | ExprNode | (ram, 0xd9fb70, 8) (ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76b078 | 101 |
| expr_203 | ExprNode | (ram, 0xd9fb88, 8) (ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76b078 | 102 |
| expr_205 | ExprNode | (ram, 0xd9fbb8, 8) (ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b078 | 103 |
| expr_207 | ExprNode | (ram, 0xd9fbd0, 8) (ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76b078 | 104 |
| expr_209 | ExprNode | (ram, 0xd9fc00, 8) (ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b078 | 105 |
| expr_211 | ExprNode | (ram, 0xd9fc18, 8) (ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76b078 | 106 |
| expr_213 | ExprNode | (ram, 0xd9fc48, 8) (ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76b078 | 107 |
| expr_215 | ExprNode | (ram, 0xd9fc60, 8) (ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76b078 | 108 |
| expr_217 | ExprNode | (ram, 0xd9fc90, 8) (ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76b078 | 109 |
| expr_219 | ExprNode | (ram, 0xd9fca8, 8) (ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76b078 | 110 |
| expr_221 | ExprNode | (ram, 0xd9fcd8, 8) (ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x76b078 | 111 |
| expr_223 | ExprNode | (ram, 0xd9fcf0, 8) (ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76b078 | 112 |
| expr_225 | ExprNode | (ram, 0xd9fd20, 8) (ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76b078 | 113 |
| expr_227 | ExprNode | (ram, 0xd9fd38, 8) (ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76b078 | 114 |
| expr_229 | ExprNode | (ram, 0xd9fd68, 8) (ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76b078 | 115 |
| expr_231 | ExprNode | (ram, 0xd9fd80, 8) (ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76b078 | 116 |
| expr_233 | ExprNode | (ram, 0xd9fdb0, 8) (ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76b078 | 117 |
| expr_235 | ExprNode | (ram, 0xd9fdc8, 8) (ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76b078 | 118 |
| expr_237 | ExprNode | (ram, 0xd9fdf8, 8) (ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76b078 | 119 |
| expr_239 | ExprNode | (ram, 0xd9fe10, 8) (ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76b078 | 120 |
| expr_241 | ExprNode | (ram, 0xd9fe40, 8) (ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76b078 | 121 |
| expr_243 | ExprNode | (ram, 0xd9fe58, 8) (ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76b078 | 122 |
| expr_245 | ExprNode | (ram, 0xd9fe88, 8) (ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76b078 | 123 |
| expr_247 | ExprNode | (ram, 0xd9fea0, 8) (ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76b078 | 124 |
| expr_249 | ExprNode | (ram, 0xd9fed0, 8) (ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76b078 | 125 |
| expr_251 | ExprNode | (ram, 0xd9fee8, 8) (ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76b078 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ff18, 8) (ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76b078 | 127 |
| expr_255 | ExprNode | (ram, 0xd9ff30, 8) (ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76b078 | 128 |
| expr_257 | ExprNode | (ram, 0xd9ff60, 8) (ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76b078 | 129 |
| expr_259 | ExprNode | (ram, 0xd9ff78, 8) (ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76b078 | 130 |
| expr_261 | ExprNode | (ram, 0xd9ffa8, 8) (ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76b078 | 131 |
| expr_263 | ExprNode | (ram, 0xd9ffc0, 8) (ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76b078 | 132 |
| expr_265 | ExprNode | (ram, 0xd9fff0, 8) (ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76b078 | 133 |
| expr_267 | ExprNode | (ram, 0xda0008, 8) (ram, 0xda0008, 8), (ram, 0xda0008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76b078 | 134 |
| expr_269 | ExprNode | (ram, 0xda0038, 8) (ram, 0xda0038, 8), (ram, 0xda0038, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76b078 | 135 |
| expr_271 | ExprNode | (ram, 0xda0050, 8) (ram, 0xda0050, 8), (ram, 0xda0050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76b078 | 136 |
| expr_273 | ExprNode | (ram, 0xda0080, 8) (ram, 0xda0080, 8), (ram, 0xda0080, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76b078 | 137 |
| expr_275 | ExprNode | (ram, 0xda0098, 8) (ram, 0xda0098, 8), (ram, 0xda0098, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76b078 | 138 |
| expr_277 | ExprNode | (ram, 0xda00c8, 8) (ram, 0xda00c8, 8), (ram, 0xda00c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x76b078 | 139 |
| expr_279 | ExprNode | (ram, 0xda00e0, 8) (ram, 0xda00e0, 8), (ram, 0xda00e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76b078 | 140 |
| expr_281 | ExprNode | (ram, 0xda0110, 8) (ram, 0xda0110, 8), (ram, 0xda0110, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76b078 | 141 |
| expr_283 | ExprNode | (ram, 0xda0128, 8) (ram, 0xda0128, 8), (ram, 0xda0128, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76b078 | 142 |
| expr_285 | ExprNode | (ram, 0xda0158, 8) (ram, 0xda0158, 8), (ram, 0xda0158, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76b078 | 143 |
| expr_287 | ExprNode | (ram, 0xda0170, 8) (ram, 0xda0170, 8), (ram, 0xda0170, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76b078 | 144 |
| expr_289 | ExprNode | (ram, 0xda01a0, 8) (ram, 0xda01a0, 8), (ram, 0xda01a0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76b078 | 145 |
| expr_291 | ExprNode | (ram, 0xda01b8, 8) (ram, 0xda01b8, 8), (ram, 0xda01b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76b078 | 146 |
| expr_293 | ExprNode | (ram, 0xda01e8, 8) (ram, 0xda01e8, 8), (ram, 0xda01e8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76b078 | 147 |
| expr_295 | ExprNode | (ram, 0xda0200, 8) (ram, 0xda0200, 8), (ram, 0xda0200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76b078 | 148 |
| expr_297 | ExprNode | (ram, 0xda0230, 8) (ram, 0xda0230, 8), (ram, 0xda0230, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76b078 | 149 |
| expr_299 | ExprNode | (ram, 0xda0248, 8) (ram, 0xda0248, 8), (ram, 0xda0248, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76b078 | 150 |
| expr_301 | ExprNode | (ram, 0xda0278, 8) (ram, 0xda0278, 8), (ram, 0xda0278, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76b078 | 151 |
| expr_303 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x76b078 | 152 |
| expr_305 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x76b078 | 153 |
| expr_307 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76b078 | 154 |
| expr_309 | ExprNode | (ram, 0xda0308, 8) (ram, 0xda0308, 8), (ram, 0xda0308, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76b078 | 155 |
| expr_311 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76b078 | 156 |
| expr_313 | ExprNode | (ram, 0xda0350, 8) (ram, 0xda0350, 8), (ram, 0xda0350, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76b078 | 157 |
| expr_315 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76b078 | 158 |
| expr_317 | ExprNode | (ram, 0xda0398, 8) (ram, 0xda0398, 8), (ram, 0xda0398, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76b078 | 159 |
| expr_319 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76b078 | 160 |
| expr_321 | ExprNode | (ram, 0xda03e0, 8) (ram, 0xda03e0, 8), (ram, 0xda03e0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76b078 | 161 |
| expr_323 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76b078 | 162 |
| expr_325 | ExprNode | (ram, 0xda0428, 8) (ram, 0xda0428, 8), (ram, 0xda0428, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76b078 | 163 |
| expr_327 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76b078 | 164 |
| expr_329 | ExprNode | (ram, 0xda0470, 8) (ram, 0xda0470, 8), (ram, 0xda0470, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76b078 | 165 |
| expr_331 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76b078 | 166 |
| expr_333 | ExprNode | (ram, 0xda04b8, 8) (ram, 0xda04b8, 8), (ram, 0xda04b8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x76b07c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x76b07c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x108, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76b07c | 169 |
| expr_339 | ExprNode | (ram, 0xd9f990, 8) (ram, 0xd9f990, 8), (const, 0x108, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76b07c | 170 |
| expr_341 | ExprNode | (ram, 0xd9f9c0, 8) (ram, 0xd9f9c0, 8), (const, 0x108, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76b07c | 171 |
| expr_343 | ExprNode | (ram, 0xd9f9d8, 8) (ram, 0xd9f9d8, 8), (const, 0x108, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76b07c | 172 |
| expr_345 | ExprNode | (ram, 0xd9fa08, 8) (ram, 0xd9fa08, 8), (const, 0x108, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76b07c | 173 |
| expr_347 | ExprNode | (ram, 0xd9fa20, 8) (ram, 0xd9fa20, 8), (const, 0x108, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76b07c | 174 |
| expr_349 | ExprNode | (ram, 0xd9fa50, 8) (ram, 0xd9fa50, 8), (const, 0x108, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x76b07c | 175 |
| expr_351 | ExprNode | (ram, 0xd9fa68, 8) (ram, 0xd9fa68, 8), (const, 0x108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76b07c | 176 |
| expr_353 | ExprNode | (ram, 0xd9fa98, 8) (ram, 0xd9fa98, 8), (const, 0x108, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76b07c | 177 |
| expr_355 | ExprNode | (ram, 0xd9fab0, 8) (ram, 0xd9fab0, 8), (const, 0x108, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76b07c | 178 |
| expr_357 | ExprNode | (ram, 0xd9fae0, 8) (ram, 0xd9fae0, 8), (const, 0x108, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76b07c | 179 |
| expr_359 | ExprNode | (ram, 0xd9faf8, 8) (ram, 0xd9faf8, 8), (const, 0x108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76b07c | 180 |
| expr_361 | ExprNode | (ram, 0xd9fb28, 8) (ram, 0xd9fb28, 8), (const, 0x108, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76b07c | 181 |
| expr_363 | ExprNode | (ram, 0xd9fb40, 8) (ram, 0xd9fb40, 8), (const, 0x108, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76b07c | 182 |
| expr_365 | ExprNode | (ram, 0xd9fb70, 8) (ram, 0xd9fb70, 8), (const, 0x108, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76b07c | 183 |
| expr_367 | ExprNode | (ram, 0xd9fb88, 8) (ram, 0xd9fb88, 8), (const, 0x108, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76b07c | 184 |
| expr_369 | ExprNode | (ram, 0xd9fbb8, 8) (ram, 0xd9fbb8, 8), (const, 0x108, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76b07c | 185 |
| expr_371 | ExprNode | (ram, 0xd9fbd0, 8) (ram, 0xd9fbd0, 8), (const, 0x108, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76b07c | 186 |
| expr_373 | ExprNode | (ram, 0xd9fc00, 8) (ram, 0xd9fc00, 8), (const, 0x108, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76b07c | 187 |
| expr_375 | ExprNode | (ram, 0xd9fc18, 8) (ram, 0xd9fc18, 8), (const, 0x108, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76b07c | 188 |
| expr_377 | ExprNode | (ram, 0xd9fc48, 8) (ram, 0xd9fc48, 8), (const, 0x108, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76b07c | 189 |
| expr_379 | ExprNode | (ram, 0xd9fc60, 8) (ram, 0xd9fc60, 8), (const, 0x108, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76b07c | 190 |
| expr_381 | ExprNode | (ram, 0xd9fc90, 8) (ram, 0xd9fc90, 8), (const, 0x108, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76b07c | 191 |
| expr_383 | ExprNode | (ram, 0xd9fca8, 8) (ram, 0xd9fca8, 8), (const, 0x108, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76b07c | 192 |
| expr_385 | ExprNode | (ram, 0xd9fcd8, 8) (ram, 0xd9fcd8, 8), (const, 0x108, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76b07c | 193 |
| expr_387 | ExprNode | (ram, 0xd9fcf0, 8) (ram, 0xd9fcf0, 8), (const, 0x108, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76b07c | 194 |
| expr_389 | ExprNode | (ram, 0xd9fd20, 8) (ram, 0xd9fd20, 8), (const, 0x108, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76b07c | 195 |
| expr_391 | ExprNode | (ram, 0xd9fd38, 8) (ram, 0xd9fd38, 8), (const, 0x108, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76b07c | 196 |
| expr_393 | ExprNode | (ram, 0xd9fd68, 8) (ram, 0xd9fd68, 8), (const, 0x108, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76b07c | 197 |
| expr_395 | ExprNode | (ram, 0xd9fd80, 8) (ram, 0xd9fd80, 8), (const, 0x108, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76b07c | 198 |
| expr_397 | ExprNode | (ram, 0xd9fdb0, 8) (ram, 0xd9fdb0, 8), (const, 0x108, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76b07c | 199 |
| expr_399 | ExprNode | (ram, 0xd9fdc8, 8) (ram, 0xd9fdc8, 8), (const, 0x108, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76b07c | 200 |
| expr_401 | ExprNode | (ram, 0xd9fdf8, 8) (ram, 0xd9fdf8, 8), (const, 0x108, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x76b07c | 201 |
| expr_403 | ExprNode | (ram, 0xd9fe10, 8) (ram, 0xd9fe10, 8), (const, 0x108, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x76b07c | 202 |
| expr_405 | ExprNode | (ram, 0xd9fe40, 8) (ram, 0xd9fe40, 8), (const, 0x108, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x76b07c | 203 |
| expr_407 | ExprNode | (ram, 0xd9fe58, 8) (ram, 0xd9fe58, 8), (const, 0x108, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x76b07c | 204 |
| expr_409 | ExprNode | (ram, 0xd9fe88, 8) (ram, 0xd9fe88, 8), (const, 0x108, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x76b07c | 205 |
| expr_411 | ExprNode | (ram, 0xd9fea0, 8) (ram, 0xd9fea0, 8), (const, 0x108, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x76b07c | 206 |
| expr_413 | ExprNode | (ram, 0xd9fed0, 8) (ram, 0xd9fed0, 8), (const, 0x108, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76b07c | 207 |
| expr_415 | ExprNode | (ram, 0xd9fee8, 8) (ram, 0xd9fee8, 8), (const, 0x108, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76b07c | 208 |
| expr_417 | ExprNode | (ram, 0xd9ff18, 8) (ram, 0xd9ff18, 8), (const, 0x108, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x76b07c | 209 |
| expr_419 | ExprNode | (ram, 0xd9ff30, 8) (ram, 0xd9ff30, 8), (const, 0x108, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x76b07c | 210 |
| expr_421 | ExprNode | (ram, 0xd9ff60, 8) (ram, 0xd9ff60, 8), (const, 0x108, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76b07c | 211 |
| expr_423 | ExprNode | (ram, 0xd9ff78, 8) (ram, 0xd9ff78, 8), (const, 0x108, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76b07c | 212 |
| expr_425 | ExprNode | (ram, 0xd9ffa8, 8) (ram, 0xd9ffa8, 8), (const, 0x108, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76b07c | 213 |
| expr_427 | ExprNode | (ram, 0xd9ffc0, 8) (ram, 0xd9ffc0, 8), (const, 0x108, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76b07c | 214 |
| expr_429 | ExprNode | (ram, 0xd9fff0, 8) (ram, 0xd9fff0, 8), (const, 0x108, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x76b07c | 215 |
| expr_431 | ExprNode | (ram, 0xda0008, 8) (ram, 0xda0008, 8), (const, 0x108, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x76b07c | 216 |
| expr_433 | ExprNode | (ram, 0xda0038, 8) (ram, 0xda0038, 8), (const, 0x108, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76b07c | 217 |
| expr_435 | ExprNode | (ram, 0xda0050, 8) (ram, 0xda0050, 8), (const, 0x108, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76b07c | 218 |
| expr_437 | ExprNode | (ram, 0xda0080, 8) (ram, 0xda0080, 8), (const, 0x108, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x76b07c | 219 |
| expr_439 | ExprNode | (ram, 0xda0098, 8) (ram, 0xda0098, 8), (const, 0x108, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x76b07c | 220 |
| expr_441 | ExprNode | (ram, 0xda00c8, 8) (ram, 0xda00c8, 8), (const, 0x108, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x76b07c | 221 |
| expr_443 | ExprNode | (ram, 0xda00e0, 8) (ram, 0xda00e0, 8), (const, 0x108, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76b07c | 222 |
| expr_445 | ExprNode | (ram, 0xda0110, 8) (ram, 0xda0110, 8), (const, 0x108, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76b07c | 223 |
| expr_447 | ExprNode | (ram, 0xda0128, 8) (ram, 0xda0128, 8), (const, 0x108, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76b07c | 224 |
| expr_449 | ExprNode | (ram, 0xda0158, 8) (ram, 0xda0158, 8), (const, 0x108, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76b07c | 225 |
| expr_451 | ExprNode | (ram, 0xda0170, 8) (ram, 0xda0170, 8), (const, 0x108, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76b07c | 226 |
| expr_453 | ExprNode | (ram, 0xda01a0, 8) (ram, 0xda01a0, 8), (const, 0x108, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76b07c | 227 |
| expr_455 | ExprNode | (ram, 0xda01b8, 8) (ram, 0xda01b8, 8), (const, 0x108, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76b07c | 228 |
| expr_457 | ExprNode | (ram, 0xda01e8, 8) (ram, 0xda01e8, 8), (const, 0x108, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76b07c | 229 |
| expr_459 | ExprNode | (ram, 0xda0200, 8) (ram, 0xda0200, 8), (const, 0x108, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76b07c | 230 |
| expr_461 | ExprNode | (ram, 0xda0230, 8) (ram, 0xda0230, 8), (const, 0x108, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76b07c | 231 |
| expr_463 | ExprNode | (ram, 0xda0248, 8) (ram, 0xda0248, 8), (const, 0x108, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76b07c | 232 |
| expr_465 | ExprNode | (ram, 0xda0278, 8) (ram, 0xda0278, 8), (const, 0x108, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x76b07c | 233 |
| expr_467 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x108, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x76b07c | 234 |
| expr_469 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x108, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x76b07c | 235 |
| expr_471 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x108, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x76b07c | 236 |
| expr_473 | ExprNode | (ram, 0xda0308, 8) (ram, 0xda0308, 8), (const, 0x108, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x76b07c | 237 |
| expr_475 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x108, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x76b07c | 238 |
| expr_477 | ExprNode | (ram, 0xda0350, 8) (ram, 0xda0350, 8), (const, 0x108, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x76b07c | 239 |
| expr_479 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x108, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x76b07c | 240 |
| expr_481 | ExprNode | (ram, 0xda0398, 8) (ram, 0xda0398, 8), (const, 0x108, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x76b07c | 241 |
| expr_483 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x108, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x76b07c | 242 |
| expr_485 | ExprNode | (ram, 0xda03e0, 8) (ram, 0xda03e0, 8), (const, 0x108, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x76b07c | 243 |
| expr_487 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x108, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x76b07c | 244 |
| expr_489 | ExprNode | (ram, 0xda0428, 8) (ram, 0xda0428, 8), (const, 0x108, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x76b07c | 245 |
| expr_491 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x108, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x76b07c | 246 |
| expr_493 | ExprNode | (ram, 0xda0470, 8) (ram, 0xda0470, 8), (const, 0x108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76af10 | (unique, 0x100000f1, 1) = copy((ram, 0xd9b316, 1)) | (unique, 0x100000f1, 1) | (ram, 0xd9b316, 1) | inferred |
| 1 | 0x76af20 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x76af24 | (ram, 0xd9f990, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f990, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x76af28 | (ram, 0xd9f9c0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f9c0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x76af2c | (ram, 0xd9f9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f9d8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x76af30 | (ram, 0xd9fa08, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa08, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x76af34 | (ram, 0xd9fa20, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa20, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x76af38 | (ram, 0xd9fa50, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa50, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x76af3c | (ram, 0xd9fa68, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa68, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x76af40 | (ram, 0xd9fa98, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fa98, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x76af44 | (ram, 0xd9fab0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fab0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x76af48 | (ram, 0xd9fae0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fae0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x76af4c | (ram, 0xd9faf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9faf8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x76af50 | (ram, 0xd9fb28, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb28, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x76af54 | (ram, 0xd9fb40, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb40, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x76af58 | (ram, 0xd9fb70, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb70, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x76af5c | (ram, 0xd9fb88, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fb88, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x76af60 | (ram, 0xd9fbb8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fbb8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x76af64 | (ram, 0xd9fbd0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fbd0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x76af68 | (ram, 0xd9fc00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc00, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x76af6c | (ram, 0xd9fc18, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc18, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x76af70 | (ram, 0xd9fc48, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc48, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x76af74 | (ram, 0xd9fc60, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc60, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x76af78 | (ram, 0xd9fc90, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fc90, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x76af7c | (ram, 0xd9fca8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fca8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x76af80 | (ram, 0xd9fcd8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fcd8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x76af84 | (ram, 0xd9fcf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fcf0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x76af88 | (ram, 0xd9fd20, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd20, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x76af8c | (ram, 0xd9fd38, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd38, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x76af90 | (ram, 0xd9fd68, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd68, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x76af94 | (ram, 0xd9fd80, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fd80, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x76af98 | (ram, 0xd9fdb0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdb0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x76af9c | (ram, 0xd9fdc8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdc8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x76afa0 | (ram, 0xd9fdf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fdf8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x76afa4 | (ram, 0xd9fe10, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe10, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x76afa8 | (ram, 0xd9fe40, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe40, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x76afac | (ram, 0xd9fe58, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe58, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x76afb0 | (ram, 0xd9fe88, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fe88, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x76afb4 | (ram, 0xd9fea0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fea0, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x76afb8 | (ram, 0xd9fed0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fed0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x76afbc | (ram, 0xd9fee8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fee8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x76afc0 | (ram, 0xd9ff18, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff18, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x76afc4 | (ram, 0xd9ff30, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff30, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x76afc8 | (ram, 0xd9ff60, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff60, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x76afcc | (ram, 0xd9ff78, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ff78, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x76afd0 | (ram, 0xd9ffa8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ffa8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x76afd4 | (ram, 0xd9ffc0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ffc0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x76afd8 | (ram, 0xd9fff0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9fff0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x76afdc | (ram, 0xda0008, 8) = copy((const, 0x0, 8)) | (ram, 0xda0008, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x76afe0 | (ram, 0xda0038, 8) = copy((const, 0x0, 8)) | (ram, 0xda0038, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x76afe4 | (ram, 0xda0050, 8) = copy((const, 0x0, 8)) | (ram, 0xda0050, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x76afe8 | (ram, 0xda0080, 8) = copy((const, 0x0, 8)) | (ram, 0xda0080, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x76afec | (ram, 0xda0098, 8) = copy((const, 0x0, 8)) | (ram, 0xda0098, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x76aff0 | (ram, 0xda00c8, 8) = copy((const, 0x0, 8)) | (ram, 0xda00c8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x76aff4 | (ram, 0xda00e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda00e0, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x76aff8 | (ram, 0xda0110, 8) = copy((const, 0x0, 8)) | (ram, 0xda0110, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x76affc | (ram, 0xda0128, 8) = copy((const, 0x0, 8)) | (ram, 0xda0128, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x76b000 | (ram, 0xda0158, 8) = copy((const, 0x0, 8)) | (ram, 0xda0158, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x76b004 | (ram, 0xda0170, 8) = copy((const, 0x0, 8)) | (ram, 0xda0170, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x76b008 | (ram, 0xda01a0, 8) = copy((const, 0x0, 8)) | (ram, 0xda01a0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x76b00c | (ram, 0xda01b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda01b8, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x76b010 | (ram, 0xda01e8, 8) = copy((const, 0x0, 8)) | (ram, 0xda01e8, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x76b014 | (ram, 0xda0200, 8) = copy((const, 0x0, 8)) | (ram, 0xda0200, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x76b018 | (ram, 0xda0230, 8) = copy((const, 0x0, 8)) | (ram, 0xda0230, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x76b01c | (ram, 0xda0248, 8) = copy((const, 0x0, 8)) | (ram, 0xda0248, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x76b020 | (ram, 0xda0278, 8) = copy((const, 0x0, 8)) | (ram, 0xda0278, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x76b02c | (ram, 0xda0290, 8) = copy((const, 0x0, 8)) | (ram, 0xda0290, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x76b030 | (ram, 0xda02c0, 8) = copy((const, 0x0, 8)) | (ram, 0xda02c0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x76b034 | (ram, 0xda02d8, 8) = copy((const, 0x0, 8)) | (ram, 0xda02d8, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x76b038 | (ram, 0xda0308, 8) = copy((const, 0x0, 8)) | (ram, 0xda0308, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x76b03c | (ram, 0xda0320, 8) = copy((const, 0x0, 8)) | (ram, 0xda0320, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x76b040 | (ram, 0xda0350, 8) = copy((const, 0x0, 8)) | (ram, 0xda0350, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x76b044 | (ram, 0xda0368, 8) = copy((const, 0x0, 8)) | (ram, 0xda0368, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x76b048 | (ram, 0xda0398, 8) = copy((const, 0x0, 8)) | (ram, 0xda0398, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x76b04c | (ram, 0xda03b0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03b0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x76b050 | (ram, 0xda03e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda03e0, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x76b054 | (ram, 0xda03f8, 8) = copy((const, 0x0, 8)) | (ram, 0xda03f8, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x76b058 | (ram, 0xda0428, 8) = copy((const, 0x0, 8)) | (ram, 0xda0428, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x76b05c | (ram, 0xda0440, 8) = copy((const, 0x0, 8)) | (ram, 0xda0440, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x76b060 | (ram, 0xda0470, 8) = copy((const, 0x0, 8)) | (ram, 0xda0470, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x76b064 | (ram, 0xda0488, 8) = copy((const, 0x0, 8)) | (ram, 0xda0488, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x76b068 | (ram, 0xda04b8, 8) = copy((const, 0x0, 8)) | (ram, 0xda04b8, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x76b074 | (unique, 0x100000f2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x76b078 | (unique, 0x31300, 1) = bool_negate((unique, 0x100000f1, 1)) | (unique, 0x31300, 1) | (unique, 0x100000f1, 1) | inferred |
| 84 | 0x76b078 | if ((unique, 0x31300, 1)) goto (ram, 0x76b080, 1) |  | (ram, 0x76b080, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x76b078 | (register, 0x4040, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4040, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 86 | 0x76b078 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 87 | 0x76b078 | (ram, 0xd9f990, 8) = phi((ram, 0xd9f990, 8), (ram, 0xd9f990, 8)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8), (ram, 0xd9f990, 8) | inferred |
| 88 | 0x76b078 | (ram, 0xd9f9c0, 8) = phi((ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8) | inferred |
| 89 | 0x76b078 | (ram, 0xd9f9d8, 8) = phi((ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8) | inferred |
| 90 | 0x76b078 | (ram, 0xd9fa08, 8) = phi((ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8) | inferred |
| 91 | 0x76b078 | (ram, 0xd9fa20, 8) = phi((ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8) | inferred |
| 92 | 0x76b078 | (ram, 0xd9fa50, 8) = phi((ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8) | inferred |
| 93 | 0x76b078 | (ram, 0xd9fa68, 8) = phi((ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8) | inferred |
| 94 | 0x76b078 | (ram, 0xd9fa98, 8) = phi((ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8) | inferred |
| 95 | 0x76b078 | (ram, 0xd9fab0, 8) = phi((ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8) | inferred |
| 96 | 0x76b078 | (ram, 0xd9fae0, 8) = phi((ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8) | inferred |
| 97 | 0x76b078 | (ram, 0xd9faf8, 8) = phi((ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8) | inferred |
| 98 | 0x76b078 | (ram, 0xd9fb28, 8) = phi((ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8) | inferred |
| 99 | 0x76b078 | (ram, 0xd9fb40, 8) = phi((ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8) | inferred |
| 100 | 0x76b078 | (ram, 0xd9fb70, 8) = phi((ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8) | inferred |
| 101 | 0x76b078 | (ram, 0xd9fb88, 8) = phi((ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8) | inferred |
| 102 | 0x76b078 | (ram, 0xd9fbb8, 8) = phi((ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8) | inferred |
| 103 | 0x76b078 | (ram, 0xd9fbd0, 8) = phi((ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8) | inferred |
| 104 | 0x76b078 | (ram, 0xd9fc00, 8) = phi((ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8) | inferred |
| 105 | 0x76b078 | (ram, 0xd9fc18, 8) = phi((ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8) | inferred |
| 106 | 0x76b078 | (ram, 0xd9fc48, 8) = phi((ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8) | inferred |
| 107 | 0x76b078 | (ram, 0xd9fc60, 8) = phi((ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8) | inferred |
| 108 | 0x76b078 | (ram, 0xd9fc90, 8) = phi((ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8) | inferred |
| 109 | 0x76b078 | (ram, 0xd9fca8, 8) = phi((ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8) | inferred |
| 110 | 0x76b078 | (ram, 0xd9fcd8, 8) = phi((ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8) | inferred |
| 111 | 0x76b078 | (ram, 0xd9fcf0, 8) = phi((ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8) | inferred |
| 112 | 0x76b078 | (ram, 0xd9fd20, 8) = phi((ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8) | inferred |
| 113 | 0x76b078 | (ram, 0xd9fd38, 8) = phi((ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8) | inferred |
| 114 | 0x76b078 | (ram, 0xd9fd68, 8) = phi((ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8) | inferred |
| 115 | 0x76b078 | (ram, 0xd9fd80, 8) = phi((ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8) | inferred |
| 116 | 0x76b078 | (ram, 0xd9fdb0, 8) = phi((ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8) | inferred |
| 117 | 0x76b078 | (ram, 0xd9fdc8, 8) = phi((ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8) | inferred |
| 118 | 0x76b078 | (ram, 0xd9fdf8, 8) = phi((ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8) | inferred |
| 119 | 0x76b078 | (ram, 0xd9fe10, 8) = phi((ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8) | inferred |
| 120 | 0x76b078 | (ram, 0xd9fe40, 8) = phi((ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8) | inferred |
| 121 | 0x76b078 | (ram, 0xd9fe58, 8) = phi((ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8) | inferred |
| 122 | 0x76b078 | (ram, 0xd9fe88, 8) = phi((ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8) | inferred |
| 123 | 0x76b078 | (ram, 0xd9fea0, 8) = phi((ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8) | inferred |
| 124 | 0x76b078 | (ram, 0xd9fed0, 8) = phi((ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8) | inferred |
| 125 | 0x76b078 | (ram, 0xd9fee8, 8) = phi((ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8) | inferred |
| 126 | 0x76b078 | (ram, 0xd9ff18, 8) = phi((ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8) | inferred |
| 127 | 0x76b078 | (ram, 0xd9ff30, 8) = phi((ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8) | inferred |
| 128 | 0x76b078 | (ram, 0xd9ff60, 8) = phi((ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8) | inferred |
| 129 | 0x76b078 | (ram, 0xd9ff78, 8) = phi((ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8) | inferred |
| 130 | 0x76b078 | (ram, 0xd9ffa8, 8) = phi((ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8) | inferred |
| 131 | 0x76b078 | (ram, 0xd9ffc0, 8) = phi((ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8) | inferred |
| 132 | 0x76b078 | (ram, 0xd9fff0, 8) = phi((ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8) | inferred |
| 133 | 0x76b078 | (ram, 0xda0008, 8) = phi((ram, 0xda0008, 8), (ram, 0xda0008, 8)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8), (ram, 0xda0008, 8) | inferred |
| 134 | 0x76b078 | (ram, 0xda0038, 8) = phi((ram, 0xda0038, 8), (ram, 0xda0038, 8)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8), (ram, 0xda0038, 8) | inferred |
| 135 | 0x76b078 | (ram, 0xda0050, 8) = phi((ram, 0xda0050, 8), (ram, 0xda0050, 8)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8), (ram, 0xda0050, 8) | inferred |
| 136 | 0x76b078 | (ram, 0xda0080, 8) = phi((ram, 0xda0080, 8), (ram, 0xda0080, 8)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8), (ram, 0xda0080, 8) | inferred |
| 137 | 0x76b078 | (ram, 0xda0098, 8) = phi((ram, 0xda0098, 8), (ram, 0xda0098, 8)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8), (ram, 0xda0098, 8) | inferred |
| 138 | 0x76b078 | (ram, 0xda00c8, 8) = phi((ram, 0xda00c8, 8), (ram, 0xda00c8, 8)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8), (ram, 0xda00c8, 8) | inferred |
| 139 | 0x76b078 | (ram, 0xda00e0, 8) = phi((ram, 0xda00e0, 8), (ram, 0xda00e0, 8)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8), (ram, 0xda00e0, 8) | inferred |
| 140 | 0x76b078 | (ram, 0xda0110, 8) = phi((ram, 0xda0110, 8), (ram, 0xda0110, 8)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8), (ram, 0xda0110, 8) | inferred |
| 141 | 0x76b078 | (ram, 0xda0128, 8) = phi((ram, 0xda0128, 8), (ram, 0xda0128, 8)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8), (ram, 0xda0128, 8) | inferred |
| 142 | 0x76b078 | (ram, 0xda0158, 8) = phi((ram, 0xda0158, 8), (ram, 0xda0158, 8)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8), (ram, 0xda0158, 8) | inferred |
| 143 | 0x76b078 | (ram, 0xda0170, 8) = phi((ram, 0xda0170, 8), (ram, 0xda0170, 8)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8), (ram, 0xda0170, 8) | inferred |
| 144 | 0x76b078 | (ram, 0xda01a0, 8) = phi((ram, 0xda01a0, 8), (ram, 0xda01a0, 8)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8), (ram, 0xda01a0, 8) | inferred |
| 145 | 0x76b078 | (ram, 0xda01b8, 8) = phi((ram, 0xda01b8, 8), (ram, 0xda01b8, 8)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8), (ram, 0xda01b8, 8) | inferred |
| 146 | 0x76b078 | (ram, 0xda01e8, 8) = phi((ram, 0xda01e8, 8), (ram, 0xda01e8, 8)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8), (ram, 0xda01e8, 8) | inferred |
| 147 | 0x76b078 | (ram, 0xda0200, 8) = phi((ram, 0xda0200, 8), (ram, 0xda0200, 8)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8), (ram, 0xda0200, 8) | inferred |
| 148 | 0x76b078 | (ram, 0xda0230, 8) = phi((ram, 0xda0230, 8), (ram, 0xda0230, 8)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8), (ram, 0xda0230, 8) | inferred |
| 149 | 0x76b078 | (ram, 0xda0248, 8) = phi((ram, 0xda0248, 8), (ram, 0xda0248, 8)) | (ram, 0xda0248, 8) | (ram, 0xda0248, 8), (ram, 0xda0248, 8) | inferred |
| 150 | 0x76b078 | (ram, 0xda0278, 8) = phi((ram, 0xda0278, 8), (ram, 0xda0278, 8)) | (ram, 0xda0278, 8) | (ram, 0xda0278, 8), (ram, 0xda0278, 8) | inferred |
| 151 | 0x76b078 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 152 | 0x76b078 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 153 | 0x76b078 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 154 | 0x76b078 | (ram, 0xda0308, 8) = phi((ram, 0xda0308, 8), (ram, 0xda0308, 8)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8), (ram, 0xda0308, 8) | inferred |
| 155 | 0x76b078 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 156 | 0x76b078 | (ram, 0xda0350, 8) = phi((ram, 0xda0350, 8), (ram, 0xda0350, 8)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8), (ram, 0xda0350, 8) | inferred |
| 157 | 0x76b078 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 158 | 0x76b078 | (ram, 0xda0398, 8) = phi((ram, 0xda0398, 8), (ram, 0xda0398, 8)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8), (ram, 0xda0398, 8) | inferred |
| 159 | 0x76b078 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 160 | 0x76b078 | (ram, 0xda03e0, 8) = phi((ram, 0xda03e0, 8), (ram, 0xda03e0, 8)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8), (ram, 0xda03e0, 8) | inferred |
| 161 | 0x76b078 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 162 | 0x76b078 | (ram, 0xda0428, 8) = phi((ram, 0xda0428, 8), (ram, 0xda0428, 8)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8), (ram, 0xda0428, 8) | inferred |
| 163 | 0x76b078 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 164 | 0x76b078 | (ram, 0xda0470, 8) = phi((ram, 0xda0470, 8), (ram, 0xda0470, 8)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8), (ram, 0xda0470, 8) | inferred |
| 165 | 0x76b078 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 166 | 0x76b078 | (ram, 0xda04b8, 8) = phi((ram, 0xda04b8, 8), (ram, 0xda04b8, 8)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8), (ram, 0xda04b8, 8) | inferred |
| 167 | 0x76b07c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 168 | 0x76b07c | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x108, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x108, 4) | inferred |
| 169 | 0x76b07c | (ram, 0xd9f990, 8) = indirect((ram, 0xd9f990, 8), (const, 0x108, 4)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8), (const, 0x108, 4) | inferred |
| 170 | 0x76b07c | (ram, 0xd9f9c0, 8) = indirect((ram, 0xd9f9c0, 8), (const, 0x108, 4)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8), (const, 0x108, 4) | inferred |
| 171 | 0x76b07c | (ram, 0xd9f9d8, 8) = indirect((ram, 0xd9f9d8, 8), (const, 0x108, 4)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8), (const, 0x108, 4) | inferred |
| 172 | 0x76b07c | (ram, 0xd9fa08, 8) = indirect((ram, 0xd9fa08, 8), (const, 0x108, 4)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8), (const, 0x108, 4) | inferred |
| 173 | 0x76b07c | (ram, 0xd9fa20, 8) = indirect((ram, 0xd9fa20, 8), (const, 0x108, 4)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8), (const, 0x108, 4) | inferred |
| 174 | 0x76b07c | (ram, 0xd9fa50, 8) = indirect((ram, 0xd9fa50, 8), (const, 0x108, 4)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8), (const, 0x108, 4) | inferred |
| 175 | 0x76b07c | (ram, 0xd9fa68, 8) = indirect((ram, 0xd9fa68, 8), (const, 0x108, 4)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8), (const, 0x108, 4) | inferred |
| 176 | 0x76b07c | (ram, 0xd9fa98, 8) = indirect((ram, 0xd9fa98, 8), (const, 0x108, 4)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8), (const, 0x108, 4) | inferred |
| 177 | 0x76b07c | (ram, 0xd9fab0, 8) = indirect((ram, 0xd9fab0, 8), (const, 0x108, 4)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (const, 0x108, 4) | inferred |
| 178 | 0x76b07c | (ram, 0xd9fae0, 8) = indirect((ram, 0xd9fae0, 8), (const, 0x108, 4)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (const, 0x108, 4) | inferred |
| 179 | 0x76b07c | (ram, 0xd9faf8, 8) = indirect((ram, 0xd9faf8, 8), (const, 0x108, 4)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (const, 0x108, 4) | inferred |
| 180 | 0x76b07c | (ram, 0xd9fb28, 8) = indirect((ram, 0xd9fb28, 8), (const, 0x108, 4)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (const, 0x108, 4) | inferred |
| 181 | 0x76b07c | (ram, 0xd9fb40, 8) = indirect((ram, 0xd9fb40, 8), (const, 0x108, 4)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (const, 0x108, 4) | inferred |
| 182 | 0x76b07c | (ram, 0xd9fb70, 8) = indirect((ram, 0xd9fb70, 8), (const, 0x108, 4)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (const, 0x108, 4) | inferred |
| 183 | 0x76b07c | (ram, 0xd9fb88, 8) = indirect((ram, 0xd9fb88, 8), (const, 0x108, 4)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (const, 0x108, 4) | inferred |
| 184 | 0x76b07c | (ram, 0xd9fbb8, 8) = indirect((ram, 0xd9fbb8, 8), (const, 0x108, 4)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (const, 0x108, 4) | inferred |
| 185 | 0x76b07c | (ram, 0xd9fbd0, 8) = indirect((ram, 0xd9fbd0, 8), (const, 0x108, 4)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8), (const, 0x108, 4) | inferred |
| 186 | 0x76b07c | (ram, 0xd9fc00, 8) = indirect((ram, 0xd9fc00, 8), (const, 0x108, 4)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8), (const, 0x108, 4) | inferred |
| 187 | 0x76b07c | (ram, 0xd9fc18, 8) = indirect((ram, 0xd9fc18, 8), (const, 0x108, 4)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8), (const, 0x108, 4) | inferred |
| 188 | 0x76b07c | (ram, 0xd9fc48, 8) = indirect((ram, 0xd9fc48, 8), (const, 0x108, 4)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8), (const, 0x108, 4) | inferred |
| 189 | 0x76b07c | (ram, 0xd9fc60, 8) = indirect((ram, 0xd9fc60, 8), (const, 0x108, 4)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8), (const, 0x108, 4) | inferred |
| 190 | 0x76b07c | (ram, 0xd9fc90, 8) = indirect((ram, 0xd9fc90, 8), (const, 0x108, 4)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8), (const, 0x108, 4) | inferred |
| 191 | 0x76b07c | (ram, 0xd9fca8, 8) = indirect((ram, 0xd9fca8, 8), (const, 0x108, 4)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8), (const, 0x108, 4) | inferred |
| 192 | 0x76b07c | (ram, 0xd9fcd8, 8) = indirect((ram, 0xd9fcd8, 8), (const, 0x108, 4)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8), (const, 0x108, 4) | inferred |
| 193 | 0x76b07c | (ram, 0xd9fcf0, 8) = indirect((ram, 0xd9fcf0, 8), (const, 0x108, 4)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8), (const, 0x108, 4) | inferred |
| 194 | 0x76b07c | (ram, 0xd9fd20, 8) = indirect((ram, 0xd9fd20, 8), (const, 0x108, 4)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8), (const, 0x108, 4) | inferred |
| 195 | 0x76b07c | (ram, 0xd9fd38, 8) = indirect((ram, 0xd9fd38, 8), (const, 0x108, 4)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8), (const, 0x108, 4) | inferred |
| 196 | 0x76b07c | (ram, 0xd9fd68, 8) = indirect((ram, 0xd9fd68, 8), (const, 0x108, 4)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8), (const, 0x108, 4) | inferred |
| 197 | 0x76b07c | (ram, 0xd9fd80, 8) = indirect((ram, 0xd9fd80, 8), (const, 0x108, 4)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8), (const, 0x108, 4) | inferred |
| 198 | 0x76b07c | (ram, 0xd9fdb0, 8) = indirect((ram, 0xd9fdb0, 8), (const, 0x108, 4)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8), (const, 0x108, 4) | inferred |
| 199 | 0x76b07c | (ram, 0xd9fdc8, 8) = indirect((ram, 0xd9fdc8, 8), (const, 0x108, 4)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8), (const, 0x108, 4) | inferred |
| 200 | 0x76b07c | (ram, 0xd9fdf8, 8) = indirect((ram, 0xd9fdf8, 8), (const, 0x108, 4)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8), (const, 0x108, 4) | inferred |
| 201 | 0x76b07c | (ram, 0xd9fe10, 8) = indirect((ram, 0xd9fe10, 8), (const, 0x108, 4)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (const, 0x108, 4) | inferred |
| 202 | 0x76b07c | (ram, 0xd9fe40, 8) = indirect((ram, 0xd9fe40, 8), (const, 0x108, 4)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (const, 0x108, 4) | inferred |
| 203 | 0x76b07c | (ram, 0xd9fe58, 8) = indirect((ram, 0xd9fe58, 8), (const, 0x108, 4)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (const, 0x108, 4) | inferred |
| 204 | 0x76b07c | (ram, 0xd9fe88, 8) = indirect((ram, 0xd9fe88, 8), (const, 0x108, 4)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (const, 0x108, 4) | inferred |
| 205 | 0x76b07c | (ram, 0xd9fea0, 8) = indirect((ram, 0xd9fea0, 8), (const, 0x108, 4)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (const, 0x108, 4) | inferred |
| 206 | 0x76b07c | (ram, 0xd9fed0, 8) = indirect((ram, 0xd9fed0, 8), (const, 0x108, 4)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (const, 0x108, 4) | inferred |
| 207 | 0x76b07c | (ram, 0xd9fee8, 8) = indirect((ram, 0xd9fee8, 8), (const, 0x108, 4)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (const, 0x108, 4) | inferred |
| 208 | 0x76b07c | (ram, 0xd9ff18, 8) = indirect((ram, 0xd9ff18, 8), (const, 0x108, 4)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (const, 0x108, 4) | inferred |
| 209 | 0x76b07c | (ram, 0xd9ff30, 8) = indirect((ram, 0xd9ff30, 8), (const, 0x108, 4)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8), (const, 0x108, 4) | inferred |
| 210 | 0x76b07c | (ram, 0xd9ff60, 8) = indirect((ram, 0xd9ff60, 8), (const, 0x108, 4)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8), (const, 0x108, 4) | inferred |
| 211 | 0x76b07c | (ram, 0xd9ff78, 8) = indirect((ram, 0xd9ff78, 8), (const, 0x108, 4)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8), (const, 0x108, 4) | inferred |
| 212 | 0x76b07c | (ram, 0xd9ffa8, 8) = indirect((ram, 0xd9ffa8, 8), (const, 0x108, 4)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8), (const, 0x108, 4) | inferred |
| 213 | 0x76b07c | (ram, 0xd9ffc0, 8) = indirect((ram, 0xd9ffc0, 8), (const, 0x108, 4)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8), (const, 0x108, 4) | inferred |
| 214 | 0x76b07c | (ram, 0xd9fff0, 8) = indirect((ram, 0xd9fff0, 8), (const, 0x108, 4)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8), (const, 0x108, 4) | inferred |
| 215 | 0x76b07c | (ram, 0xda0008, 8) = indirect((ram, 0xda0008, 8), (const, 0x108, 4)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8), (const, 0x108, 4) | inferred |
| 216 | 0x76b07c | (ram, 0xda0038, 8) = indirect((ram, 0xda0038, 8), (const, 0x108, 4)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8), (const, 0x108, 4) | inferred |
| 217 | 0x76b07c | (ram, 0xda0050, 8) = indirect((ram, 0xda0050, 8), (const, 0x108, 4)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8), (const, 0x108, 4) | inferred |
| 218 | 0x76b07c | (ram, 0xda0080, 8) = indirect((ram, 0xda0080, 8), (const, 0x108, 4)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8), (const, 0x108, 4) | inferred |
| 219 | 0x76b07c | (ram, 0xda0098, 8) = indirect((ram, 0xda0098, 8), (const, 0x108, 4)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8), (const, 0x108, 4) | inferred |
| 220 | 0x76b07c | (ram, 0xda00c8, 8) = indirect((ram, 0xda00c8, 8), (const, 0x108, 4)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8), (const, 0x108, 4) | inferred |
| 221 | 0x76b07c | (ram, 0xda00e0, 8) = indirect((ram, 0xda00e0, 8), (const, 0x108, 4)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8), (const, 0x108, 4) | inferred |
| 222 | 0x76b07c | (ram, 0xda0110, 8) = indirect((ram, 0xda0110, 8), (const, 0x108, 4)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8), (const, 0x108, 4) | inferred |
| 223 | 0x76b07c | (ram, 0xda0128, 8) = indirect((ram, 0xda0128, 8), (const, 0x108, 4)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8), (const, 0x108, 4) | inferred |
| 224 | 0x76b07c | (ram, 0xda0158, 8) = indirect((ram, 0xda0158, 8), (const, 0x108, 4)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8), (const, 0x108, 4) | inferred |
| 225 | 0x76b07c | (ram, 0xda0170, 8) = indirect((ram, 0xda0170, 8), (const, 0x108, 4)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8), (const, 0x108, 4) | inferred |
| 226 | 0x76b07c | (ram, 0xda01a0, 8) = indirect((ram, 0xda01a0, 8), (const, 0x108, 4)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8), (const, 0x108, 4) | inferred |
| 227 | 0x76b07c | (ram, 0xda01b8, 8) = indirect((ram, 0xda01b8, 8), (const, 0x108, 4)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8), (const, 0x108, 4) | inferred |
| 228 | 0x76b07c | (ram, 0xda01e8, 8) = indirect((ram, 0xda01e8, 8), (const, 0x108, 4)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8), (const, 0x108, 4) | inferred |
| 229 | 0x76b07c | (ram, 0xda0200, 8) = indirect((ram, 0xda0200, 8), (const, 0x108, 4)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8), (const, 0x108, 4) | inferred |
| 230 | 0x76b07c | (ram, 0xda0230, 8) = indirect((ram, 0xda0230, 8), (const, 0x108, 4)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8), (const, 0x108, 4) | inferred |
| 231 | 0x76b07c | (ram, 0xda0248, 8) = indirect((ram, 0xda0248, 8), (const, 0x108, 4)) | (ram, 0xda0248, 8) | (ram, 0xda0248, 8), (const, 0x108, 4) | inferred |
| 232 | 0x76b07c | (ram, 0xda0278, 8) = indirect((ram, 0xda0278, 8), (const, 0x108, 4)) | (ram, 0xda0278, 8) | (ram, 0xda0278, 8), (const, 0x108, 4) | inferred |
| 233 | 0x76b07c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x108, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x108, 4) | inferred |
| 234 | 0x76b07c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x108, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x108, 4) | inferred |
| 235 | 0x76b07c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x108, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x108, 4) | inferred |
| 236 | 0x76b07c | (ram, 0xda0308, 8) = indirect((ram, 0xda0308, 8), (const, 0x108, 4)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8), (const, 0x108, 4) | inferred |
| 237 | 0x76b07c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x108, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x108, 4) | inferred |
| 238 | 0x76b07c | (ram, 0xda0350, 8) = indirect((ram, 0xda0350, 8), (const, 0x108, 4)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8), (const, 0x108, 4) | inferred |
| 239 | 0x76b07c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x108, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x108, 4) | inferred |
| 240 | 0x76b07c | (ram, 0xda0398, 8) = indirect((ram, 0xda0398, 8), (const, 0x108, 4)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8), (const, 0x108, 4) | inferred |
| 241 | 0x76b07c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x108, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x108, 4) | inferred |
| 242 | 0x76b07c | (ram, 0xda03e0, 8) = indirect((ram, 0xda03e0, 8), (const, 0x108, 4)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8), (const, 0x108, 4) | inferred |
| 243 | 0x76b07c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x108, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x108, 4) | inferred |
| 244 | 0x76b07c | (ram, 0xda0428, 8) = indirect((ram, 0xda0428, 8), (const, 0x108, 4)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8), (const, 0x108, 4) | inferred |
| 245 | 0x76b07c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x108, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x108, 4) | inferred |
| 246 | 0x76b07c | (ram, 0xda0470, 8) = indirect((ram, 0xda0470, 8), (const, 0x108, 4)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8), (const, 0x108, 4) | inferred |
| 247 | 0x76b07c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x108, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x108, 4) | inferred |
| 248 | 0x76b07c | (ram, 0xda04b8, 8) = indirect((ram, 0xda04b8, 8), (const, 0x108, 4)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8), (const, 0x108, 4) | inferred |
| 249 | 0x76b07c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 250 | 0x76b07c | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 251 | 0x76b07c | (unique, 0xe300, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 252 | 0x76b080 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 253 | 0x76b080 | (ram, 0xd9f990, 8) = phi((ram, 0xd9f990, 8), (ram, 0xd9f990, 8)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8), (ram, 0xd9f990, 8) | inferred |
| 254 | 0x76b080 | (ram, 0xd9f9c0, 8) = phi((ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8), (ram, 0xd9f9c0, 8) | inferred |
| 255 | 0x76b080 | (ram, 0xd9f9d8, 8) = phi((ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8), (ram, 0xd9f9d8, 8) | inferred |
| 256 | 0x76b080 | (ram, 0xd9fa08, 8) = phi((ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8), (ram, 0xd9fa08, 8) | inferred |
| 257 | 0x76b080 | (ram, 0xd9fa20, 8) = phi((ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8), (ram, 0xd9fa20, 8) | inferred |
| 258 | 0x76b080 | (ram, 0xd9fa50, 8) = phi((ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8), (ram, 0xd9fa50, 8) | inferred |
| 259 | 0x76b080 | (ram, 0xd9fa68, 8) = phi((ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8), (ram, 0xd9fa68, 8) | inferred |
| 260 | 0x76b080 | (ram, 0xd9fa98, 8) = phi((ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8), (ram, 0xd9fa98, 8) | inferred |
| 261 | 0x76b080 | (ram, 0xd9fab0, 8) = phi((ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (ram, 0xd9fab0, 8) | inferred |
| 262 | 0x76b080 | (ram, 0xd9fae0, 8) = phi((ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (ram, 0xd9fae0, 8) | inferred |
| 263 | 0x76b080 | (ram, 0xd9faf8, 8) = phi((ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (ram, 0xd9faf8, 8) | inferred |
| 264 | 0x76b080 | (ram, 0xd9fb28, 8) = phi((ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (ram, 0xd9fb28, 8) | inferred |
| 265 | 0x76b080 | (ram, 0xd9fb40, 8) = phi((ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (ram, 0xd9fb40, 8) | inferred |
| 266 | 0x76b080 | (ram, 0xd9fb70, 8) = phi((ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (ram, 0xd9fb70, 8) | inferred |
| 267 | 0x76b080 | (ram, 0xd9fb88, 8) = phi((ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (ram, 0xd9fb88, 8) | inferred |
| 268 | 0x76b080 | (ram, 0xd9fbb8, 8) = phi((ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (ram, 0xd9fbb8, 8) | inferred |
| 269 | 0x76b080 | (ram, 0xd9fbd0, 8) = phi((ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8), (ram, 0xd9fbd0, 8) | inferred |
| 270 | 0x76b080 | (ram, 0xd9fc00, 8) = phi((ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8), (ram, 0xd9fc00, 8) | inferred |
| 271 | 0x76b080 | (ram, 0xd9fc18, 8) = phi((ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8), (ram, 0xd9fc18, 8) | inferred |
| 272 | 0x76b080 | (ram, 0xd9fc48, 8) = phi((ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8), (ram, 0xd9fc48, 8) | inferred |
| 273 | 0x76b080 | (ram, 0xd9fc60, 8) = phi((ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8), (ram, 0xd9fc60, 8) | inferred |
| 274 | 0x76b080 | (ram, 0xd9fc90, 8) = phi((ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8), (ram, 0xd9fc90, 8) | inferred |
| 275 | 0x76b080 | (ram, 0xd9fca8, 8) = phi((ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8), (ram, 0xd9fca8, 8) | inferred |
| 276 | 0x76b080 | (ram, 0xd9fcd8, 8) = phi((ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8), (ram, 0xd9fcd8, 8) | inferred |
| 277 | 0x76b080 | (ram, 0xd9fcf0, 8) = phi((ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8), (ram, 0xd9fcf0, 8) | inferred |
| 278 | 0x76b080 | (ram, 0xd9fd20, 8) = phi((ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8), (ram, 0xd9fd20, 8) | inferred |
| 279 | 0x76b080 | (ram, 0xd9fd38, 8) = phi((ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8), (ram, 0xd9fd38, 8) | inferred |
| 280 | 0x76b080 | (ram, 0xd9fd68, 8) = phi((ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8), (ram, 0xd9fd68, 8) | inferred |
| 281 | 0x76b080 | (ram, 0xd9fd80, 8) = phi((ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8), (ram, 0xd9fd80, 8) | inferred |
| 282 | 0x76b080 | (ram, 0xd9fdb0, 8) = phi((ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8), (ram, 0xd9fdb0, 8) | inferred |
| 283 | 0x76b080 | (ram, 0xd9fdc8, 8) = phi((ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8), (ram, 0xd9fdc8, 8) | inferred |
| 284 | 0x76b080 | (ram, 0xd9fdf8, 8) = phi((ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8), (ram, 0xd9fdf8, 8) | inferred |
| 285 | 0x76b080 | (ram, 0xd9fe10, 8) = phi((ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (ram, 0xd9fe10, 8) | inferred |
| 286 | 0x76b080 | (ram, 0xd9fe40, 8) = phi((ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (ram, 0xd9fe40, 8) | inferred |
| 287 | 0x76b080 | (ram, 0xd9fe58, 8) = phi((ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (ram, 0xd9fe58, 8) | inferred |
| 288 | 0x76b080 | (ram, 0xd9fe88, 8) = phi((ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (ram, 0xd9fe88, 8) | inferred |
| 289 | 0x76b080 | (ram, 0xd9fea0, 8) = phi((ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (ram, 0xd9fea0, 8) | inferred |
| 290 | 0x76b080 | (ram, 0xd9fed0, 8) = phi((ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (ram, 0xd9fed0, 8) | inferred |
| 291 | 0x76b080 | (ram, 0xd9fee8, 8) = phi((ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (ram, 0xd9fee8, 8) | inferred |
| 292 | 0x76b080 | (ram, 0xd9ff18, 8) = phi((ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (ram, 0xd9ff18, 8) | inferred |
| 293 | 0x76b080 | (ram, 0xd9ff30, 8) = phi((ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8), (ram, 0xd9ff30, 8) | inferred |
| 294 | 0x76b080 | (ram, 0xd9ff60, 8) = phi((ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8), (ram, 0xd9ff60, 8) | inferred |
| 295 | 0x76b080 | (ram, 0xd9ff78, 8) = phi((ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8), (ram, 0xd9ff78, 8) | inferred |
| 296 | 0x76b080 | (ram, 0xd9ffa8, 8) = phi((ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8), (ram, 0xd9ffa8, 8) | inferred |
| 297 | 0x76b080 | (ram, 0xd9ffc0, 8) = phi((ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8), (ram, 0xd9ffc0, 8) | inferred |
| 298 | 0x76b080 | (ram, 0xd9fff0, 8) = phi((ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8), (ram, 0xd9fff0, 8) | inferred |
| 299 | 0x76b080 | (ram, 0xda0008, 8) = phi((ram, 0xda0008, 8), (ram, 0xda0008, 8)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8), (ram, 0xda0008, 8) | inferred |
| 300 | 0x76b080 | (ram, 0xda0038, 8) = phi((ram, 0xda0038, 8), (ram, 0xda0038, 8)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8), (ram, 0xda0038, 8) | inferred |
| 301 | 0x76b080 | (ram, 0xda0050, 8) = phi((ram, 0xda0050, 8), (ram, 0xda0050, 8)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8), (ram, 0xda0050, 8) | inferred |
| 302 | 0x76b080 | (ram, 0xda0080, 8) = phi((ram, 0xda0080, 8), (ram, 0xda0080, 8)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8), (ram, 0xda0080, 8) | inferred |
| 303 | 0x76b080 | (ram, 0xda0098, 8) = phi((ram, 0xda0098, 8), (ram, 0xda0098, 8)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8), (ram, 0xda0098, 8) | inferred |
| 304 | 0x76b080 | (ram, 0xda00c8, 8) = phi((ram, 0xda00c8, 8), (ram, 0xda00c8, 8)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8), (ram, 0xda00c8, 8) | inferred |
| 305 | 0x76b080 | (ram, 0xda00e0, 8) = phi((ram, 0xda00e0, 8), (ram, 0xda00e0, 8)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8), (ram, 0xda00e0, 8) | inferred |
| 306 | 0x76b080 | (ram, 0xda0110, 8) = phi((ram, 0xda0110, 8), (ram, 0xda0110, 8)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8), (ram, 0xda0110, 8) | inferred |
| 307 | 0x76b080 | (ram, 0xda0128, 8) = phi((ram, 0xda0128, 8), (ram, 0xda0128, 8)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8), (ram, 0xda0128, 8) | inferred |
| 308 | 0x76b080 | (ram, 0xda0158, 8) = phi((ram, 0xda0158, 8), (ram, 0xda0158, 8)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8), (ram, 0xda0158, 8) | inferred |
| 309 | 0x76b080 | (ram, 0xda0170, 8) = phi((ram, 0xda0170, 8), (ram, 0xda0170, 8)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8), (ram, 0xda0170, 8) | inferred |
| 310 | 0x76b080 | (ram, 0xda01a0, 8) = phi((ram, 0xda01a0, 8), (ram, 0xda01a0, 8)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8), (ram, 0xda01a0, 8) | inferred |
| 311 | 0x76b080 | (ram, 0xda01b8, 8) = phi((ram, 0xda01b8, 8), (ram, 0xda01b8, 8)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8), (ram, 0xda01b8, 8) | inferred |
| 312 | 0x76b080 | (ram, 0xda01e8, 8) = phi((ram, 0xda01e8, 8), (ram, 0xda01e8, 8)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8), (ram, 0xda01e8, 8) | inferred |
| 313 | 0x76b080 | (ram, 0xda0200, 8) = phi((ram, 0xda0200, 8), (ram, 0xda0200, 8)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8), (ram, 0xda0200, 8) | inferred |
| 314 | 0x76b080 | (ram, 0xda0230, 8) = phi((ram, 0xda0230, 8), (ram, 0xda0230, 8)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8), (ram, 0xda0230, 8) | inferred |
| 315 | 0x76b080 | (ram, 0xda0248, 8) = phi((ram, 0xda0248, 8), (ram, 0xda0248, 8)) | (ram, 0xda0248, 8) | (ram, 0xda0248, 8), (ram, 0xda0248, 8) | inferred |
| 316 | 0x76b080 | (ram, 0xda0278, 8) = phi((ram, 0xda0278, 8), (ram, 0xda0278, 8)) | (ram, 0xda0278, 8) | (ram, 0xda0278, 8), (ram, 0xda0278, 8) | inferred |
| 317 | 0x76b080 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 318 | 0x76b080 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 319 | 0x76b080 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 320 | 0x76b080 | (ram, 0xda0308, 8) = phi((ram, 0xda0308, 8), (ram, 0xda0308, 8)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8), (ram, 0xda0308, 8) | inferred |
| 321 | 0x76b080 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 322 | 0x76b080 | (ram, 0xda0350, 8) = phi((ram, 0xda0350, 8), (ram, 0xda0350, 8)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8), (ram, 0xda0350, 8) | inferred |
| 323 | 0x76b080 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 324 | 0x76b080 | (ram, 0xda0398, 8) = phi((ram, 0xda0398, 8), (ram, 0xda0398, 8)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8), (ram, 0xda0398, 8) | inferred |
| 325 | 0x76b080 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 326 | 0x76b080 | (ram, 0xda03e0, 8) = phi((ram, 0xda03e0, 8), (ram, 0xda03e0, 8)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8), (ram, 0xda03e0, 8) | inferred |
| 327 | 0x76b080 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 328 | 0x76b080 | (ram, 0xda0428, 8) = phi((ram, 0xda0428, 8), (ram, 0xda0428, 8)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8), (ram, 0xda0428, 8) | inferred |
| 329 | 0x76b080 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 330 | 0x76b080 | (ram, 0xda0470, 8) = phi((ram, 0xda0470, 8), (ram, 0xda0470, 8)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8), (ram, 0xda0470, 8) | inferred |
| 331 | 0x76b080 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 332 | 0x76b080 | (ram, 0xda04b8, 8) = phi((ram, 0xda04b8, 8), (ram, 0xda04b8, 8)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8), (ram, 0xda04b8, 8) | inferred |
| 333 | 0x76b084 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 334 | 0x76b088 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 335 | 0x76b08c | *((unique, 0x10000071, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | exact |
| 336 | 0x76b08c | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x123, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x123, 4) | inferred |
| 337 | 0x76b08c | (ram, 0xd9f990, 8) = indirect((ram, 0xd9f990, 8), (const, 0x123, 4)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8), (const, 0x123, 4) | inferred |
| 338 | 0x76b08c | (ram, 0xd9f9c0, 8) = indirect((ram, 0xd9f9c0, 8), (const, 0x123, 4)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8), (const, 0x123, 4) | inferred |
| 339 | 0x76b08c | (ram, 0xd9f9d8, 8) = indirect((ram, 0xd9f9d8, 8), (const, 0x123, 4)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8), (const, 0x123, 4) | inferred |
| 340 | 0x76b08c | (ram, 0xd9fa08, 8) = indirect((ram, 0xd9fa08, 8), (const, 0x123, 4)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8), (const, 0x123, 4) | inferred |
| 341 | 0x76b08c | (ram, 0xd9fa20, 8) = indirect((ram, 0xd9fa20, 8), (const, 0x123, 4)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8), (const, 0x123, 4) | inferred |
| 342 | 0x76b08c | (ram, 0xd9fa50, 8) = indirect((ram, 0xd9fa50, 8), (const, 0x123, 4)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8), (const, 0x123, 4) | inferred |
| 343 | 0x76b08c | (ram, 0xd9fa68, 8) = indirect((ram, 0xd9fa68, 8), (const, 0x123, 4)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8), (const, 0x123, 4) | inferred |
| 344 | 0x76b08c | (ram, 0xd9fa98, 8) = indirect((ram, 0xd9fa98, 8), (const, 0x123, 4)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8), (const, 0x123, 4) | inferred |
| 345 | 0x76b08c | (ram, 0xd9fab0, 8) = indirect((ram, 0xd9fab0, 8), (const, 0x123, 4)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (const, 0x123, 4) | inferred |
| 346 | 0x76b08c | (ram, 0xd9fae0, 8) = indirect((ram, 0xd9fae0, 8), (const, 0x123, 4)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (const, 0x123, 4) | inferred |
| 347 | 0x76b08c | (ram, 0xd9faf8, 8) = indirect((ram, 0xd9faf8, 8), (const, 0x123, 4)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (const, 0x123, 4) | inferred |
| 348 | 0x76b08c | (ram, 0xd9fb28, 8) = indirect((ram, 0xd9fb28, 8), (const, 0x123, 4)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (const, 0x123, 4) | inferred |
| 349 | 0x76b08c | (ram, 0xd9fb40, 8) = indirect((ram, 0xd9fb40, 8), (const, 0x123, 4)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (const, 0x123, 4) | inferred |
| 350 | 0x76b08c | (ram, 0xd9fb70, 8) = indirect((ram, 0xd9fb70, 8), (const, 0x123, 4)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (const, 0x123, 4) | inferred |
| 351 | 0x76b08c | (ram, 0xd9fb88, 8) = indirect((ram, 0xd9fb88, 8), (const, 0x123, 4)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (const, 0x123, 4) | inferred |
| 352 | 0x76b08c | (ram, 0xd9fbb8, 8) = indirect((ram, 0xd9fbb8, 8), (const, 0x123, 4)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (const, 0x123, 4) | inferred |
| 353 | 0x76b08c | (ram, 0xd9fbd0, 8) = indirect((ram, 0xd9fbd0, 8), (const, 0x123, 4)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8), (const, 0x123, 4) | inferred |
| 354 | 0x76b08c | (ram, 0xd9fc00, 8) = indirect((ram, 0xd9fc00, 8), (const, 0x123, 4)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8), (const, 0x123, 4) | inferred |
| 355 | 0x76b08c | (ram, 0xd9fc18, 8) = indirect((ram, 0xd9fc18, 8), (const, 0x123, 4)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8), (const, 0x123, 4) | inferred |
| 356 | 0x76b08c | (ram, 0xd9fc48, 8) = indirect((ram, 0xd9fc48, 8), (const, 0x123, 4)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8), (const, 0x123, 4) | inferred |
| 357 | 0x76b08c | (ram, 0xd9fc60, 8) = indirect((ram, 0xd9fc60, 8), (const, 0x123, 4)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8), (const, 0x123, 4) | inferred |
| 358 | 0x76b08c | (ram, 0xd9fc90, 8) = indirect((ram, 0xd9fc90, 8), (const, 0x123, 4)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8), (const, 0x123, 4) | inferred |
| 359 | 0x76b08c | (ram, 0xd9fca8, 8) = indirect((ram, 0xd9fca8, 8), (const, 0x123, 4)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8), (const, 0x123, 4) | inferred |
| 360 | 0x76b08c | (ram, 0xd9fcd8, 8) = indirect((ram, 0xd9fcd8, 8), (const, 0x123, 4)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8), (const, 0x123, 4) | inferred |
| 361 | 0x76b08c | (ram, 0xd9fcf0, 8) = indirect((ram, 0xd9fcf0, 8), (const, 0x123, 4)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8), (const, 0x123, 4) | inferred |
| 362 | 0x76b08c | (ram, 0xd9fd20, 8) = indirect((ram, 0xd9fd20, 8), (const, 0x123, 4)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8), (const, 0x123, 4) | inferred |
| 363 | 0x76b08c | (ram, 0xd9fd38, 8) = indirect((ram, 0xd9fd38, 8), (const, 0x123, 4)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8), (const, 0x123, 4) | inferred |
| 364 | 0x76b08c | (ram, 0xd9fd68, 8) = indirect((ram, 0xd9fd68, 8), (const, 0x123, 4)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8), (const, 0x123, 4) | inferred |
| 365 | 0x76b08c | (ram, 0xd9fd80, 8) = indirect((ram, 0xd9fd80, 8), (const, 0x123, 4)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8), (const, 0x123, 4) | inferred |
| 366 | 0x76b08c | (ram, 0xd9fdb0, 8) = indirect((ram, 0xd9fdb0, 8), (const, 0x123, 4)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8), (const, 0x123, 4) | inferred |
| 367 | 0x76b08c | (ram, 0xd9fdc8, 8) = indirect((ram, 0xd9fdc8, 8), (const, 0x123, 4)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8), (const, 0x123, 4) | inferred |
| 368 | 0x76b08c | (ram, 0xd9fdf8, 8) = indirect((ram, 0xd9fdf8, 8), (const, 0x123, 4)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8), (const, 0x123, 4) | inferred |
| 369 | 0x76b08c | (ram, 0xd9fe10, 8) = indirect((ram, 0xd9fe10, 8), (const, 0x123, 4)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (const, 0x123, 4) | inferred |
| 370 | 0x76b08c | (ram, 0xd9fe40, 8) = indirect((ram, 0xd9fe40, 8), (const, 0x123, 4)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (const, 0x123, 4) | inferred |
| 371 | 0x76b08c | (ram, 0xd9fe58, 8) = indirect((ram, 0xd9fe58, 8), (const, 0x123, 4)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (const, 0x123, 4) | inferred |
| 372 | 0x76b08c | (ram, 0xd9fe88, 8) = indirect((ram, 0xd9fe88, 8), (const, 0x123, 4)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (const, 0x123, 4) | inferred |
| 373 | 0x76b08c | (ram, 0xd9fea0, 8) = indirect((ram, 0xd9fea0, 8), (const, 0x123, 4)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (const, 0x123, 4) | inferred |
| 374 | 0x76b08c | (ram, 0xd9fed0, 8) = indirect((ram, 0xd9fed0, 8), (const, 0x123, 4)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (const, 0x123, 4) | inferred |
| 375 | 0x76b08c | (ram, 0xd9fee8, 8) = indirect((ram, 0xd9fee8, 8), (const, 0x123, 4)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (const, 0x123, 4) | inferred |
| 376 | 0x76b08c | (ram, 0xd9ff18, 8) = indirect((ram, 0xd9ff18, 8), (const, 0x123, 4)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (const, 0x123, 4) | inferred |
| 377 | 0x76b08c | (ram, 0xd9ff30, 8) = indirect((ram, 0xd9ff30, 8), (const, 0x123, 4)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8), (const, 0x123, 4) | inferred |
| 378 | 0x76b08c | (ram, 0xd9ff60, 8) = indirect((ram, 0xd9ff60, 8), (const, 0x123, 4)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8), (const, 0x123, 4) | inferred |
| 379 | 0x76b08c | (ram, 0xd9ff78, 8) = indirect((ram, 0xd9ff78, 8), (const, 0x123, 4)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8), (const, 0x123, 4) | inferred |
| 380 | 0x76b08c | (ram, 0xd9ffa8, 8) = indirect((ram, 0xd9ffa8, 8), (const, 0x123, 4)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8), (const, 0x123, 4) | inferred |
| 381 | 0x76b08c | (ram, 0xd9ffc0, 8) = indirect((ram, 0xd9ffc0, 8), (const, 0x123, 4)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8), (const, 0x123, 4) | inferred |
| 382 | 0x76b08c | (ram, 0xd9fff0, 8) = indirect((ram, 0xd9fff0, 8), (const, 0x123, 4)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8), (const, 0x123, 4) | inferred |
| 383 | 0x76b08c | (ram, 0xda0008, 8) = indirect((ram, 0xda0008, 8), (const, 0x123, 4)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8), (const, 0x123, 4) | inferred |
| 384 | 0x76b08c | (ram, 0xda0038, 8) = indirect((ram, 0xda0038, 8), (const, 0x123, 4)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8), (const, 0x123, 4) | inferred |
| 385 | 0x76b08c | (ram, 0xda0050, 8) = indirect((ram, 0xda0050, 8), (const, 0x123, 4)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8), (const, 0x123, 4) | inferred |
| 386 | 0x76b08c | (ram, 0xda0080, 8) = indirect((ram, 0xda0080, 8), (const, 0x123, 4)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8), (const, 0x123, 4) | inferred |
| 387 | 0x76b08c | (ram, 0xda0098, 8) = indirect((ram, 0xda0098, 8), (const, 0x123, 4)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8), (const, 0x123, 4) | inferred |
| 388 | 0x76b08c | (ram, 0xda00c8, 8) = indirect((ram, 0xda00c8, 8), (const, 0x123, 4)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8), (const, 0x123, 4) | inferred |
| 389 | 0x76b08c | (ram, 0xda00e0, 8) = indirect((ram, 0xda00e0, 8), (const, 0x123, 4)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8), (const, 0x123, 4) | inferred |
| 390 | 0x76b08c | (ram, 0xda0110, 8) = indirect((ram, 0xda0110, 8), (const, 0x123, 4)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8), (const, 0x123, 4) | inferred |
| 391 | 0x76b08c | (ram, 0xda0128, 8) = indirect((ram, 0xda0128, 8), (const, 0x123, 4)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8), (const, 0x123, 4) | inferred |
| 392 | 0x76b08c | (ram, 0xda0158, 8) = indirect((ram, 0xda0158, 8), (const, 0x123, 4)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8), (const, 0x123, 4) | inferred |
| 393 | 0x76b08c | (ram, 0xda0170, 8) = indirect((ram, 0xda0170, 8), (const, 0x123, 4)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8), (const, 0x123, 4) | inferred |
| 394 | 0x76b08c | (ram, 0xda01a0, 8) = indirect((ram, 0xda01a0, 8), (const, 0x123, 4)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8), (const, 0x123, 4) | inferred |
| 395 | 0x76b08c | (ram, 0xda01b8, 8) = indirect((ram, 0xda01b8, 8), (const, 0x123, 4)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8), (const, 0x123, 4) | inferred |
| 396 | 0x76b08c | (ram, 0xda01e8, 8) = indirect((ram, 0xda01e8, 8), (const, 0x123, 4)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8), (const, 0x123, 4) | inferred |
| 397 | 0x76b08c | (ram, 0xda0200, 8) = indirect((ram, 0xda0200, 8), (const, 0x123, 4)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8), (const, 0x123, 4) | inferred |
| 398 | 0x76b08c | (ram, 0xda0230, 8) = indirect((ram, 0xda0230, 8), (const, 0x123, 4)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8), (const, 0x123, 4) | inferred |
| 399 | 0x76b08c | (ram, 0xda0248, 8) = indirect((ram, 0xda0248, 8), (const, 0x123, 4)) | (ram, 0xda0248, 8) | (ram, 0xda0248, 8), (const, 0x123, 4) | inferred |
| 400 | 0x76b08c | (ram, 0xda0278, 8) = indirect((ram, 0xda0278, 8), (const, 0x123, 4)) | (ram, 0xda0278, 8) | (ram, 0xda0278, 8), (const, 0x123, 4) | inferred |
| 401 | 0x76b08c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x123, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x123, 4) | inferred |
| 402 | 0x76b08c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x123, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x123, 4) | inferred |
| 403 | 0x76b08c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x123, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x123, 4) | inferred |
| 404 | 0x76b08c | (ram, 0xda0308, 8) = indirect((ram, 0xda0308, 8), (const, 0x123, 4)) | (ram, 0xda0308, 8) | (ram, 0xda0308, 8), (const, 0x123, 4) | inferred |
| 405 | 0x76b08c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x123, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x123, 4) | inferred |
| 406 | 0x76b08c | (ram, 0xda0350, 8) = indirect((ram, 0xda0350, 8), (const, 0x123, 4)) | (ram, 0xda0350, 8) | (ram, 0xda0350, 8), (const, 0x123, 4) | inferred |
| 407 | 0x76b08c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x123, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x123, 4) | inferred |
| 408 | 0x76b08c | (ram, 0xda0398, 8) = indirect((ram, 0xda0398, 8), (const, 0x123, 4)) | (ram, 0xda0398, 8) | (ram, 0xda0398, 8), (const, 0x123, 4) | inferred |
| 409 | 0x76b08c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x123, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x123, 4) | inferred |
| 410 | 0x76b08c | (ram, 0xda03e0, 8) = indirect((ram, 0xda03e0, 8), (const, 0x123, 4)) | (ram, 0xda03e0, 8) | (ram, 0xda03e0, 8), (const, 0x123, 4) | inferred |
| 411 | 0x76b08c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x123, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x123, 4) | inferred |
| 412 | 0x76b08c | (ram, 0xda0428, 8) = indirect((ram, 0xda0428, 8), (const, 0x123, 4)) | (ram, 0xda0428, 8) | (ram, 0xda0428, 8), (const, 0x123, 4) | inferred |
| 413 | 0x76b08c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x123, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x123, 4) | inferred |
| 414 | 0x76b08c | (ram, 0xda0470, 8) = indirect((ram, 0xda0470, 8), (const, 0x123, 4)) | (ram, 0xda0470, 8) | (ram, 0xda0470, 8), (const, 0x123, 4) | inferred |
| 415 | 0x76b08c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x123, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x123, 4) | inferred |
| 416 | 0x76b08c | (ram, 0xda04b8, 8) = indirect((ram, 0xda04b8, 8), (const, 0x123, 4)) | (ram, 0xda04b8, 8) | (ram, 0xda04b8, 8), (const, 0x123, 4) | inferred |
| 417 | 0x76b08c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 418 | 0x76b08c | (unique, 0x10000041, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 419 | 0x76b08c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 420 | 0x76b08c | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8) | inferred |
| 421 | 0x76b08c | (unique, 0x10000071, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000071, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 422 | 0x76b08c | (unique, 0x10000079, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000079, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 423 | 0x76b08c | (unique, 0x10000081, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 424 | 0x76b08c | (unique, 0x10000089, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000089, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 425 | 0x76b08c | (unique, 0x10000091, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 426 | 0x76b08c | (unique, 0x10000099, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000099, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 427 | 0x76b08c | (unique, 0x100000a1, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 428 | 0x76b08c | (unique, 0x100000a9, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 429 | 0x76b08c | *((unique, 0x10000079, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | exact |
| 430 | 0x76b08c | *((unique, 0x10000081, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | exact |
| 431 | 0x76b08c | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 432 | 0x76b08c | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 433 | 0x76b08c | *((unique, 0x10000099, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | exact |
| 434 | 0x76b08c | *((unique, 0x100000a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | exact |
| 435 | 0x76b08c | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 436 | 0x76b090 | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 437 | 0x76b090 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x126, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x126, 4) | inferred |
| 438 | 0x76b090 | (ram, 0xd9f990, 8) = indirect((ram, 0xd9f990, 8), (const, 0x126, 4)) | (ram, 0xd9f990, 8) | (ram, 0xd9f990, 8), (const, 0x126, 4) | inferred |
| 439 | 0x76b090 | (ram, 0xd9f9c0, 8) = indirect((ram, 0xd9f9c0, 8), (const, 0x126, 4)) | (ram, 0xd9f9c0, 8) | (ram, 0xd9f9c0, 8), (const, 0x126, 4) | inferred |
| 440 | 0x76b090 | (ram, 0xd9f9d8, 8) = indirect((ram, 0xd9f9d8, 8), (const, 0x126, 4)) | (ram, 0xd9f9d8, 8) | (ram, 0xd9f9d8, 8), (const, 0x126, 4) | inferred |
| 441 | 0x76b090 | (ram, 0xd9fa08, 8) = indirect((ram, 0xd9fa08, 8), (const, 0x126, 4)) | (ram, 0xd9fa08, 8) | (ram, 0xd9fa08, 8), (const, 0x126, 4) | inferred |
| 442 | 0x76b090 | (ram, 0xd9fa20, 8) = indirect((ram, 0xd9fa20, 8), (const, 0x126, 4)) | (ram, 0xd9fa20, 8) | (ram, 0xd9fa20, 8), (const, 0x126, 4) | inferred |
| 443 | 0x76b090 | (ram, 0xd9fa50, 8) = indirect((ram, 0xd9fa50, 8), (const, 0x126, 4)) | (ram, 0xd9fa50, 8) | (ram, 0xd9fa50, 8), (const, 0x126, 4) | inferred |
| 444 | 0x76b090 | (ram, 0xd9fa68, 8) = indirect((ram, 0xd9fa68, 8), (const, 0x126, 4)) | (ram, 0xd9fa68, 8) | (ram, 0xd9fa68, 8), (const, 0x126, 4) | inferred |
| 445 | 0x76b090 | (ram, 0xd9fa98, 8) = indirect((ram, 0xd9fa98, 8), (const, 0x126, 4)) | (ram, 0xd9fa98, 8) | (ram, 0xd9fa98, 8), (const, 0x126, 4) | inferred |
| 446 | 0x76b090 | (ram, 0xd9fab0, 8) = indirect((ram, 0xd9fab0, 8), (const, 0x126, 4)) | (ram, 0xd9fab0, 8) | (ram, 0xd9fab0, 8), (const, 0x126, 4) | inferred |
| 447 | 0x76b090 | (ram, 0xd9fae0, 8) = indirect((ram, 0xd9fae0, 8), (const, 0x126, 4)) | (ram, 0xd9fae0, 8) | (ram, 0xd9fae0, 8), (const, 0x126, 4) | inferred |
| 448 | 0x76b090 | (ram, 0xd9faf8, 8) = indirect((ram, 0xd9faf8, 8), (const, 0x126, 4)) | (ram, 0xd9faf8, 8) | (ram, 0xd9faf8, 8), (const, 0x126, 4) | inferred |
| 449 | 0x76b090 | (ram, 0xd9fb28, 8) = indirect((ram, 0xd9fb28, 8), (const, 0x126, 4)) | (ram, 0xd9fb28, 8) | (ram, 0xd9fb28, 8), (const, 0x126, 4) | inferred |
| 450 | 0x76b090 | (ram, 0xd9fb40, 8) = indirect((ram, 0xd9fb40, 8), (const, 0x126, 4)) | (ram, 0xd9fb40, 8) | (ram, 0xd9fb40, 8), (const, 0x126, 4) | inferred |
| 451 | 0x76b090 | (ram, 0xd9fb70, 8) = indirect((ram, 0xd9fb70, 8), (const, 0x126, 4)) | (ram, 0xd9fb70, 8) | (ram, 0xd9fb70, 8), (const, 0x126, 4) | inferred |
| 452 | 0x76b090 | (ram, 0xd9fb88, 8) = indirect((ram, 0xd9fb88, 8), (const, 0x126, 4)) | (ram, 0xd9fb88, 8) | (ram, 0xd9fb88, 8), (const, 0x126, 4) | inferred |
| 453 | 0x76b090 | (ram, 0xd9fbb8, 8) = indirect((ram, 0xd9fbb8, 8), (const, 0x126, 4)) | (ram, 0xd9fbb8, 8) | (ram, 0xd9fbb8, 8), (const, 0x126, 4) | inferred |
| 454 | 0x76b090 | (ram, 0xd9fbd0, 8) = indirect((ram, 0xd9fbd0, 8), (const, 0x126, 4)) | (ram, 0xd9fbd0, 8) | (ram, 0xd9fbd0, 8), (const, 0x126, 4) | inferred |
| 455 | 0x76b090 | (ram, 0xd9fc00, 8) = indirect((ram, 0xd9fc00, 8), (const, 0x126, 4)) | (ram, 0xd9fc00, 8) | (ram, 0xd9fc00, 8), (const, 0x126, 4) | inferred |
| 456 | 0x76b090 | (ram, 0xd9fc18, 8) = indirect((ram, 0xd9fc18, 8), (const, 0x126, 4)) | (ram, 0xd9fc18, 8) | (ram, 0xd9fc18, 8), (const, 0x126, 4) | inferred |
| 457 | 0x76b090 | (ram, 0xd9fc48, 8) = indirect((ram, 0xd9fc48, 8), (const, 0x126, 4)) | (ram, 0xd9fc48, 8) | (ram, 0xd9fc48, 8), (const, 0x126, 4) | inferred |
| 458 | 0x76b090 | (ram, 0xd9fc60, 8) = indirect((ram, 0xd9fc60, 8), (const, 0x126, 4)) | (ram, 0xd9fc60, 8) | (ram, 0xd9fc60, 8), (const, 0x126, 4) | inferred |
| 459 | 0x76b090 | (ram, 0xd9fc90, 8) = indirect((ram, 0xd9fc90, 8), (const, 0x126, 4)) | (ram, 0xd9fc90, 8) | (ram, 0xd9fc90, 8), (const, 0x126, 4) | inferred |
| 460 | 0x76b090 | (ram, 0xd9fca8, 8) = indirect((ram, 0xd9fca8, 8), (const, 0x126, 4)) | (ram, 0xd9fca8, 8) | (ram, 0xd9fca8, 8), (const, 0x126, 4) | inferred |
| 461 | 0x76b090 | (ram, 0xd9fcd8, 8) = indirect((ram, 0xd9fcd8, 8), (const, 0x126, 4)) | (ram, 0xd9fcd8, 8) | (ram, 0xd9fcd8, 8), (const, 0x126, 4) | inferred |
| 462 | 0x76b090 | (ram, 0xd9fcf0, 8) = indirect((ram, 0xd9fcf0, 8), (const, 0x126, 4)) | (ram, 0xd9fcf0, 8) | (ram, 0xd9fcf0, 8), (const, 0x126, 4) | inferred |
| 463 | 0x76b090 | (ram, 0xd9fd20, 8) = indirect((ram, 0xd9fd20, 8), (const, 0x126, 4)) | (ram, 0xd9fd20, 8) | (ram, 0xd9fd20, 8), (const, 0x126, 4) | inferred |
| 464 | 0x76b090 | (ram, 0xd9fd38, 8) = indirect((ram, 0xd9fd38, 8), (const, 0x126, 4)) | (ram, 0xd9fd38, 8) | (ram, 0xd9fd38, 8), (const, 0x126, 4) | inferred |
| 465 | 0x76b090 | (ram, 0xd9fd68, 8) = indirect((ram, 0xd9fd68, 8), (const, 0x126, 4)) | (ram, 0xd9fd68, 8) | (ram, 0xd9fd68, 8), (const, 0x126, 4) | inferred |
| 466 | 0x76b090 | (ram, 0xd9fd80, 8) = indirect((ram, 0xd9fd80, 8), (const, 0x126, 4)) | (ram, 0xd9fd80, 8) | (ram, 0xd9fd80, 8), (const, 0x126, 4) | inferred |
| 467 | 0x76b090 | (ram, 0xd9fdb0, 8) = indirect((ram, 0xd9fdb0, 8), (const, 0x126, 4)) | (ram, 0xd9fdb0, 8) | (ram, 0xd9fdb0, 8), (const, 0x126, 4) | inferred |
| 468 | 0x76b090 | (ram, 0xd9fdc8, 8) = indirect((ram, 0xd9fdc8, 8), (const, 0x126, 4)) | (ram, 0xd9fdc8, 8) | (ram, 0xd9fdc8, 8), (const, 0x126, 4) | inferred |
| 469 | 0x76b090 | (ram, 0xd9fdf8, 8) = indirect((ram, 0xd9fdf8, 8), (const, 0x126, 4)) | (ram, 0xd9fdf8, 8) | (ram, 0xd9fdf8, 8), (const, 0x126, 4) | inferred |
| 470 | 0x76b090 | (ram, 0xd9fe10, 8) = indirect((ram, 0xd9fe10, 8), (const, 0x126, 4)) | (ram, 0xd9fe10, 8) | (ram, 0xd9fe10, 8), (const, 0x126, 4) | inferred |
| 471 | 0x76b090 | (ram, 0xd9fe40, 8) = indirect((ram, 0xd9fe40, 8), (const, 0x126, 4)) | (ram, 0xd9fe40, 8) | (ram, 0xd9fe40, 8), (const, 0x126, 4) | inferred |
| 472 | 0x76b090 | (ram, 0xd9fe58, 8) = indirect((ram, 0xd9fe58, 8), (const, 0x126, 4)) | (ram, 0xd9fe58, 8) | (ram, 0xd9fe58, 8), (const, 0x126, 4) | inferred |
| 473 | 0x76b090 | (ram, 0xd9fe88, 8) = indirect((ram, 0xd9fe88, 8), (const, 0x126, 4)) | (ram, 0xd9fe88, 8) | (ram, 0xd9fe88, 8), (const, 0x126, 4) | inferred |
| 474 | 0x76b090 | (ram, 0xd9fea0, 8) = indirect((ram, 0xd9fea0, 8), (const, 0x126, 4)) | (ram, 0xd9fea0, 8) | (ram, 0xd9fea0, 8), (const, 0x126, 4) | inferred |
| 475 | 0x76b090 | (ram, 0xd9fed0, 8) = indirect((ram, 0xd9fed0, 8), (const, 0x126, 4)) | (ram, 0xd9fed0, 8) | (ram, 0xd9fed0, 8), (const, 0x126, 4) | inferred |
| 476 | 0x76b090 | (ram, 0xd9fee8, 8) = indirect((ram, 0xd9fee8, 8), (const, 0x126, 4)) | (ram, 0xd9fee8, 8) | (ram, 0xd9fee8, 8), (const, 0x126, 4) | inferred |
| 477 | 0x76b090 | (ram, 0xd9ff18, 8) = indirect((ram, 0xd9ff18, 8), (const, 0x126, 4)) | (ram, 0xd9ff18, 8) | (ram, 0xd9ff18, 8), (const, 0x126, 4) | inferred |
| 478 | 0x76b090 | (ram, 0xd9ff30, 8) = indirect((ram, 0xd9ff30, 8), (const, 0x126, 4)) | (ram, 0xd9ff30, 8) | (ram, 0xd9ff30, 8), (const, 0x126, 4) | inferred |
| 479 | 0x76b090 | (ram, 0xd9ff60, 8) = indirect((ram, 0xd9ff60, 8), (const, 0x126, 4)) | (ram, 0xd9ff60, 8) | (ram, 0xd9ff60, 8), (const, 0x126, 4) | inferred |
| 480 | 0x76b090 | (ram, 0xd9ff78, 8) = indirect((ram, 0xd9ff78, 8), (const, 0x126, 4)) | (ram, 0xd9ff78, 8) | (ram, 0xd9ff78, 8), (const, 0x126, 4) | inferred |
| 481 | 0x76b090 | (ram, 0xd9ffa8, 8) = indirect((ram, 0xd9ffa8, 8), (const, 0x126, 4)) | (ram, 0xd9ffa8, 8) | (ram, 0xd9ffa8, 8), (const, 0x126, 4) | inferred |
| 482 | 0x76b090 | (ram, 0xd9ffc0, 8) = indirect((ram, 0xd9ffc0, 8), (const, 0x126, 4)) | (ram, 0xd9ffc0, 8) | (ram, 0xd9ffc0, 8), (const, 0x126, 4) | inferred |
| 483 | 0x76b090 | (ram, 0xd9fff0, 8) = indirect((ram, 0xd9fff0, 8), (const, 0x126, 4)) | (ram, 0xd9fff0, 8) | (ram, 0xd9fff0, 8), (const, 0x126, 4) | inferred |
| 484 | 0x76b090 | (ram, 0xda0008, 8) = indirect((ram, 0xda0008, 8), (const, 0x126, 4)) | (ram, 0xda0008, 8) | (ram, 0xda0008, 8), (const, 0x126, 4) | inferred |
| 485 | 0x76b090 | (ram, 0xda0038, 8) = indirect((ram, 0xda0038, 8), (const, 0x126, 4)) | (ram, 0xda0038, 8) | (ram, 0xda0038, 8), (const, 0x126, 4) | inferred |
| 486 | 0x76b090 | (ram, 0xda0050, 8) = indirect((ram, 0xda0050, 8), (const, 0x126, 4)) | (ram, 0xda0050, 8) | (ram, 0xda0050, 8), (const, 0x126, 4) | inferred |
| 487 | 0x76b090 | (ram, 0xda0080, 8) = indirect((ram, 0xda0080, 8), (const, 0x126, 4)) | (ram, 0xda0080, 8) | (ram, 0xda0080, 8), (const, 0x126, 4) | inferred |
| 488 | 0x76b090 | (ram, 0xda0098, 8) = indirect((ram, 0xda0098, 8), (const, 0x126, 4)) | (ram, 0xda0098, 8) | (ram, 0xda0098, 8), (const, 0x126, 4) | inferred |
| 489 | 0x76b090 | (ram, 0xda00c8, 8) = indirect((ram, 0xda00c8, 8), (const, 0x126, 4)) | (ram, 0xda00c8, 8) | (ram, 0xda00c8, 8), (const, 0x126, 4) | inferred |
| 490 | 0x76b090 | (ram, 0xda00e0, 8) = indirect((ram, 0xda00e0, 8), (const, 0x126, 4)) | (ram, 0xda00e0, 8) | (ram, 0xda00e0, 8), (const, 0x126, 4) | inferred |
| 491 | 0x76b090 | (ram, 0xda0110, 8) = indirect((ram, 0xda0110, 8), (const, 0x126, 4)) | (ram, 0xda0110, 8) | (ram, 0xda0110, 8), (const, 0x126, 4) | inferred |
| 492 | 0x76b090 | (ram, 0xda0128, 8) = indirect((ram, 0xda0128, 8), (const, 0x126, 4)) | (ram, 0xda0128, 8) | (ram, 0xda0128, 8), (const, 0x126, 4) | inferred |
| 493 | 0x76b090 | (ram, 0xda0158, 8) = indirect((ram, 0xda0158, 8), (const, 0x126, 4)) | (ram, 0xda0158, 8) | (ram, 0xda0158, 8), (const, 0x126, 4) | inferred |
| 494 | 0x76b090 | (ram, 0xda0170, 8) = indirect((ram, 0xda0170, 8), (const, 0x126, 4)) | (ram, 0xda0170, 8) | (ram, 0xda0170, 8), (const, 0x126, 4) | inferred |
| 495 | 0x76b090 | (ram, 0xda01a0, 8) = indirect((ram, 0xda01a0, 8), (const, 0x126, 4)) | (ram, 0xda01a0, 8) | (ram, 0xda01a0, 8), (const, 0x126, 4) | inferred |
| 496 | 0x76b090 | (ram, 0xda01b8, 8) = indirect((ram, 0xda01b8, 8), (const, 0x126, 4)) | (ram, 0xda01b8, 8) | (ram, 0xda01b8, 8), (const, 0x126, 4) | inferred |
| 497 | 0x76b090 | (ram, 0xda01e8, 8) = indirect((ram, 0xda01e8, 8), (const, 0x126, 4)) | (ram, 0xda01e8, 8) | (ram, 0xda01e8, 8), (const, 0x126, 4) | inferred |
| 498 | 0x76b090 | (ram, 0xda0200, 8) = indirect((ram, 0xda0200, 8), (const, 0x126, 4)) | (ram, 0xda0200, 8) | (ram, 0xda0200, 8), (const, 0x126, 4) | inferred |
| 499 | 0x76b090 | (ram, 0xda0230, 8) = indirect((ram, 0xda0230, 8), (const, 0x126, 4)) | (ram, 0xda0230, 8) | (ram, 0xda0230, 8), (const, 0x126, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76af10\n0x76b074"]
    BB1["Block 1\n0x76b078\n0x76b078"]
    BB2["Block 2\n0x76b07c\n0x76b07c"]
    BB3["Block 3\n0x76b080\n0x76b094"]
    BB4["Block 4\n0x76b098\n0x76b098"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76af10 | 0x76b074 | 0 | 1 |
| 1 | 0x76b078 | 0x76b078 | 2 | 2 |
| 2 | 0x76b07c | 0x76b07c | 1 | 1 |
| 3 | 0x76b080 | 0x76b094 | 2 | 2 |
| 4 | 0x76b098 | 0x76b098 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76af10\n0x76b077"]
    BB1["Block 1\n0x76b078\n0x76b07b"]
    BB2["Block 2\n0x76b07c\n0x76b07f"]
    BB3["Block 3\n0x76b080\n0x76b097"]
    BB4["Block 4\n0x76b098\n0x76b09b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76af10 | 0x76b077 | 90 |
| 1 | 0x76b078 | 0x76b07b | 1 |
| 2 | 0x76b07c | 0x76b07f | 1 |
| 3 | 0x76b080 | 0x76b097 | 6 |
| 4 | 0x76b098 | 0x76b09b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CMessages` | `0x31c380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f270` | — | — | DATA | No | Yes |
| `0x31c38c` | CMessages::Init | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8846d8` | — | — | INDIRECTION | No | Yes |
| `0x901ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CMessages::Init | CMessages | DATA | Yes | Yes |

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

